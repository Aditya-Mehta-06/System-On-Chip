#!/usr/bin/env bash
set -euo pipefail

DESIGN="${DESIGN:-rv32_soc_top}"
RUN_DIR="${RUN_DIR:-runs/$DESIGN}"
RES_DIR="$RUN_DIR/results"
LOG_DIR="$RUN_DIR/logs"
PDK_ROOT="${PDK_ROOT:-$HOME/.volare}"
YOSYS="${YOSYS:-yosys}"

LIB_FUNC=""
for f in \
  "$PDK_ROOT/sky130A/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" \
  "$HOME/eda/OpenROAD/test/sky130hd/sky130hd_tt.lib"; do
  if [ -f "$f" ]; then LIB_FUNC="$f"; break; fi
done
[ -n "$LIB_FUNC" ] || { echo "ERROR: Sky130HD TT liberty not found"; exit 1; }

GOLD_JSON="$RES_DIR/lec_gold_raw.json"
GATE_JSON="$RES_DIR/lec_gate_raw.json"
GOLD_COMB="$RES_DIR/lec_gold_comb.json"
GATE_COMB="$RES_DIR/lec_gate_comb.json"
GOLD_BLIF="$RES_DIR/lec_gold.blif"
GATE_BLIF="$RES_DIR/lec_gate.blif"
PREP_LOG="$LOG_DIR/8_lec_prep.log"
LEC_LOG="$LOG_DIR/8_lec.log"

: > "$PREP_LOG"

echo "1/4 Reading netlists into Yosys JSON..."
for pair in "$RES_DIR/0_synth.v:$GOLD_JSON" "$RES_DIR/${DESIGN}_routed.v:$GATE_JSON"; do
  in_v="${pair%%:*}"
  out_j="${pair##*:}"
  "$YOSYS" -p "
    read_liberty -lib $LIB_FUNC;
    read_verilog $in_v;
    hierarchy -check -top $DESIGN;
    delete t:*diode* t:*tap* t:*fill* t:*decap*;
    flatten;
    write_json $out_j
  " >> "$PREP_LOG" 2>&1 || { tail -n 25 "$PREP_LOG"; exit 1; }
done

echo "2/4 Matching flip-flops by instance name and creating combinational cutpoints..."
python3 - "$GOLD_JSON" "$GATE_JSON" "$GOLD_COMB" "$GATE_COMB" "$DESIGN" << 'PYEOF'
import json, re, sys

gold_in, gate_in, gold_out, gate_out, top = sys.argv[1:6]
FF_RE = re.compile(r"sky130_fd_sc_hd__(?:df|edf|sdf)")

def load_mod(path):
    with open(path) as f:
        data = json.load(f)
    return data, data["modules"][top]

def max_bit(mod):
    m = 1
    for p in mod["ports"].values():
        for b in p["bits"]:
            if isinstance(b, int) and b > m: m = b
    for c in mod["cells"].values():
        for bits in c["connections"].values():
            for b in bits:
                if isinstance(b, int) and b > m: m = b
    for n in mod.get("netnames", {}).values():
        for b in n["bits"]:
            if isinstance(b, int) and b > m: m = b
    return m

g_data, g_mod = load_mod(gold_in)
t_data, t_mod = load_mod(gate_in)

g_ffs = {k: v for k, v in g_mod["cells"].items() if FF_RE.search(v["type"])}
t_ffs = {k: v for k, v in t_mod["cells"].items() if FF_RE.search(v["type"])}

if set(g_ffs) != set(t_ffs):
    only_g = sorted(set(g_ffs) - set(t_ffs))
    only_t = sorted(set(t_ffs) - set(g_ffs))
    print(f"ERROR: Flip-flop mismatch! gold={len(g_ffs)} gate={len(t_ffs)}")
    if only_g: print("  Only in gold (first 10):", only_g[:10])
    if only_t: print("  Only in gate (first 10):", only_t[:10])
    sys.exit(1)

ff_names = sorted(g_ffs.keys())
print(f"    Matched {len(ff_names)} flip-flops 1-to-1 by instance name.")

def cut_mod(mod):
    nb = max_bit(mod)
    # Replace tie cells (conb_1) with explicit 1/0 buffers
    for cname in list(mod["cells"].keys()):
        cell = mod["cells"][cname]
        if "conb_1" in cell["type"]:
            mod["cells"].pop(cname)
            for pin, const in (("HI", "1"), ("LO", "0")):
                bits = cell["connections"].get(pin, [])
                if len(bits) == 1 and isinstance(bits[0], int):
                    mod["cells"][f"__tie_{cname}_{pin}"] = {
                        "hide_name": 1, "type": "$_BUF_",
                        "parameters": {}, "attributes": {},
                        "port_directions": {"A": "input", "Y": "output"},
                        "connections": {"A": [const], "Y": [bits[0]]},
                    }
    # Cut every flip-flop into deterministic PI (Q) and POs (D, CLK, RESET_B, SET_B, ...)
    for idx, name in enumerate(ff_names):
        cell = mod["cells"].pop(name)
        conns = cell["connections"]
        dirs = cell.get("port_directions", {})
        q_bits = conns.get("Q", [])
        if len(q_bits) == 1 and isinstance(q_bits[0], int):
            q_bit = q_bits[0]
        else:
            nb += 1
            q_bit = nb
        mod["ports"][f"__ff_{idx:05d}_Q"] = {"direction": "input", "bits": [q_bit]}

        qn_bits = conns.get("Q_N", [])
        if len(qn_bits) == 1 and isinstance(qn_bits[0], int):
            mod["cells"][f"__ff_{idx:05d}_qn_inv"] = {
                "hide_name": 1, "type": "$_NOT_",
                "parameters": {}, "attributes": {},
                "port_directions": {"A": "input", "Y": "output"},
                "connections": {"A": [q_bit], "Y": [qn_bits[0]]},
            }

        for pin in sorted(conns.keys()):
            if pin in ("Q", "Q_N", "VPWR", "VGND", "VPB", "VNB"):
                continue
            if dirs.get(pin, "input") != "input":
                continue
            bits = conns[pin]
            if len(bits) == 1:
                mod["ports"][f"__ff_{idx:05d}_{pin}"] = {"direction": "output", "bits": bits}

cut_mod(g_mod)
cut_mod(t_mod)

if set(g_mod["ports"]) != set(t_mod["ports"]):
    print("ERROR: Port mismatch after flip-flop cut!")
    print("  Only in gold:", sorted(set(g_mod["ports"]) - set(t_mod["ports"]))[:10])
    print("  Only in gate:", sorted(set(t_mod["ports"]) - set(g_mod["ports"]))[:10])
    sys.exit(1)

g_data["modules"] = {top: g_mod}
t_data["modules"] = {top: t_mod}
with open(gold_out, "w") as f: json.dump(g_data, f)
with open(gate_out, "w") as f: json.dump(t_data, f)
PYEOF

echo "3/4 Flattening combinational cones to BLIF..."
for pair in "$GOLD_COMB:$GOLD_BLIF" "$GATE_COMB:$GATE_BLIF"; do
  in_j="${pair%%:*}"
  out_b="${pair##*:}"
  "$YOSYS" -p "
    read_liberty -ignore_miss_func $LIB_FUNC;
    read_liberty -lib -nooverwrite $LIB_FUNC;
    read_json $in_j;
    hierarchy -check -top $DESIGN;
    flatten;
    techmap;
    opt -fast;
    aigmap;
    opt_clean;
    setundef -zero;
    write_blif $out_b
  " >> "$PREP_LOG" 2>&1 || { tail -n 25 "$PREP_LOG"; exit 1; }
  if grep -q '^\.subckt ' "$out_b"; then
    echo "ERROR: Unexpanded cells remain in $out_b:"
    grep '^\.subckt ' "$out_b" | head -n 5
    exit 1
  fi
done

echo "4/4 Running yosys-abc combinational equivalence check..."
yosys-abc -c "cec $GOLD_BLIF $GATE_BLIF" 2>&1 | tee "$LEC_LOG"

grep -q "Networks are equivalent" "$LEC_LOG"
