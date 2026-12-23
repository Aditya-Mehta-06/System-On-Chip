#!/usr/bin/env bash
set -euo pipefail

SOC_DIR="${SOC_DIR:-/home/aditya-mehta/System_on_Chip_SoC}"
SOC_DIR="${SOC_DIR%/}"
CFG_DIR="$PWD/configs"
mkdir -p "$CFG_DIR"

collect_dir_rtl() {
  local dir="$1"
  [[ -d "$dir" ]] || return 0
  find "$dir" \( -name "*.sv" -o -name "*.v" \) \
    -not -ipath '*/runs/*' -not -ipath '*/obj_dir/*' -not -ipath '*/results/*' \
    -not -ipath '*/firmware/*' -not -ipath '*aisc*' \
    -not -ipath '*uart*' -not -ipath '*spi*' -not -ipath '*fifo*' \
    -not -name 'tb_*' -not -name '*_tb.*' -not -name '*_synth.v' -not -name '*_synth.sv' -not -name '*_routed.v' -not -name '*_lvs.v' -not -name '*_netlist.v' -not -name '*_gl.v' 2>/dev/null | sort || true
}

find_mod_file() {
  local mod="$1"
  local skip_aisc=(-not -ipath '*aisc*')
  if [[ "$mod" == *_wrap ]]; then
    skip_aisc=()
  fi
  find "$SOC_DIR" \( -name "*.sv" -o -name "*.v" \) \
    -not -ipath '*/runs/*' -not -ipath '*/obj_dir/*' -not -ipath '*/results/*' \
    -not -ipath '*/firmware/*' "${skip_aisc[@]}" \
    -not -ipath '*uart*' -not -ipath '*spi*' -not -ipath '*fifo*' \
    -not -name 'tb_*' -not -name '*_tb.*' -not -name '*_synth.v' -not -name '*_synth.sv' -not -name '*_routed.v' -not -name '*_lvs.v' -not -name '*_netlist.v' -not -name '*_gl.v' \
    -exec grep -lE "^[[:space:]]*module[[:space:]]+${mod}([[:space:]]|#|\(|;|$)" {} + 2>/dev/null \
    | sort | head -n 1 || true
}

pick_mod() {
  local mod f
  for mod in "$@"; do
    f="$(find_mod_file "$mod")"
    if [[ -n "$f" ]]; then
      echo "${mod}|${f}"
      return 0
    fi
  done
  return 1
}

detect_clk() {
  local f="$1"
  local clk
  clk="$(awk '/^[[:space:]]*module[[:space:]]/{flag=1} flag{print} flag && /\);/{exit}' "$f" \
    | grep -oE 'input[[:space:]]+((wire|logic|reg)[[:space:]]+)?(clk_i|clk|clk_[A-Za-z0-9_]*|clock)\b' \
    | head -n 1 | awk '{print $NF}' || true)"
  echo "${clk:-clk}"
}

collect_sub_shared() {
  local file="$1"
  if [[ "$file" == "$SOC_DIR/rv32im_cpu/"* ]]; then
    find "$SOC_DIR/rv32im_cpu" \( -name "*_pkg*.sv" -o -name "*_inf*.sv" -o -name "*interface*.sv" \) \
      -not -ipath '*/runs/*' -not -ipath '*/obj_dir/*' -not -ipath '*/results/*' \
      -not -ipath '*/firmware/*' -not -ipath '*aisc*' \
      -not -ipath '*uart*' -not -ipath '*spi*' -not -ipath '*fifo*' \
      -not -name 'tb_*' -not -name '*_tb.*' -not -name '*_synth.v' -not -name '*_synth.sv' -not -name '*_routed.v' -not -name '*_lvs.v' -not -name '*_netlist.v' -not -name '*_gl.v' 2>/dev/null | sort || true
  else
    find "$SOC_DIR" \( -name "*_pkg*.sv" -o -name "*_inf*.sv" -o -name "*interface*.sv" \) \
      -not -ipath "$SOC_DIR/rv32im_cpu/*" \
      -not -ipath '*/runs/*' -not -ipath '*/obj_dir/*' -not -ipath '*/results/*' \
      -not -ipath '*/firmware/*' -not -ipath '*aisc*' \
      -not -ipath '*uart*' -not -ipath '*spi*' -not -ipath '*fifo*' \
      -not -name 'tb_*' -not -name '*_tb.*' -not -name '*_synth.v' -not -name '*_synth.sv' -not -name '*_routed.v' -not -name '*_lvs.v' -not -name '*_netlist.v' -not -name '*_gl.v' 2>/dev/null | sort || true
  fi
}

collect_local_rtl() {
  local dir="$1"
  local parent
  if [[ "$dir" == "$SOC_DIR" || "$dir" == "$SOC_DIR/soc" || "$dir" == "$SOC_DIR/rv32im_cpu" ]]; then
    return 0
  fi
  parent="$(dirname "$dir")"
  if [[ "$parent" != "$SOC_DIR" && "$parent" != "$SOC_DIR/soc" && "$parent" != "$SOC_DIR/rv32im_cpu" && "$parent" != "/" ]]; then
    collect_dir_rtl "$parent"
  else
    collect_dir_rtl "$dir"
  fi
}

write_ordered_f() {
  local out_f="$1"
  local top_file="$2"
  local tmp
  tmp="$(mktemp)"
  awk 'NF && !seen[$0]++' > "$tmp"
  {
    grep -iE 'pkg[^/]*\.sv$' "$tmp" || true
    grep -iE '(_inf|interface)[^/]*\.sv$' "$tmp" | grep -viE 'pkg[^/]*\.sv$' || true
    grep -viE '(pkg|_inf|interface)[^/]*\.sv$' "$tmp" | grep -vxF "$top_file" || true
    echo "$top_file"
  } | awk 'NF && !seen[$0]++' | sed "s|^${SOC_DIR}|\$SOC_DIR|" > "$out_f"
  rm -f "$tmp"
}

warn_checks() {
  local mod="$1"
  local file="$2"
  local header
  header="$(awk '/^[[:space:]]*module[[:space:]]/{flag=1} flag{print} flag && /\);/{exit}' "$file" || true)"
  if echo "$header" | grep -qE '_inf\b|interface\b|\.[a-zA-Z_]+_mp\b'; then
    echo "  WARN [$mod]: header uses SV interface/modport ports; OpenROAD usually expects a flat-port wrapper at --top."
  fi
  if grep -qE '\[[[:space:]]*0[[:space:]]*:[[:space:]]*[0-9]{4,}[[:space:]]*\]|\[[[:space:]]*[0-9]{4,}[[:space:]]*:[[:space:]]*0[[:space:]]*\]' "$file"; then
    echo "  WARN [$mod]: large memory array (>1,000 entries) detected; shrink depth or use a hard SRAM macro before full OpenROAD."
  fi
  if [[ "$mod" == "rv32_soc_top" ]] && grep -qiE '\b(uart|spi|fifo)[a-zA-Z0-9_]*\b' "$file"; then
    echo "  WARN [$mod]: references to uart/spi/fifo spotted in top file; verify they are excluded for this pass."
  fi
}

FOUND_DESIGNS=()

gen_module() {
  local label="$1"
  local clk_period="$2"
  local extra_mk="$3"
  local mode="$4"
  shift 4

  local picked mod file clk hex_line dir
  if ! picked="$(pick_mod "$@")"; then
    echo "SKIP [$label]: could not find any of [$*] under $SOC_DIR"
    return 0
  fi

  mod="${picked%%|*}"
  file="${picked#*|}"
  dir="$(dirname "$file")"
  clk="$(detect_clk "$file")"

  case "$mode" in
    cpu)
      collect_dir_rtl "$SOC_DIR/rv32im_cpu" | write_ordered_f "$CFG_DIR/${mod}.f" "$file"
      ;;
    bridges)
      {
        if grep -q "import cpu_pkg_riscv" "$file"; then
          find "$SOC_DIR/rv32im_cpu" -name "cpu_pkg_riscv.sv" | head -n 1 || true
        fi
        if grep -q "import axi_pkg" "$file"; then
          find "$SOC_DIR" -name "axi_pkg*.sv" -not -ipath '*aisc*' | head -n 1 || true
        fi
        echo "$file"
      } | write_ordered_f "$CFG_DIR/${mod}.f" "$file"
      ;;
    local)
      {
        collect_sub_shared "$file"
        collect_local_rtl "$dir"
        echo "$file"
      } | write_ordered_f "$CFG_DIR/${mod}.f" "$file"
      ;;
    soc)
      collect_dir_rtl "$SOC_DIR" | write_ordered_f "$CFG_DIR/${mod}.f" "$file"
      ;;
  esac

  hex_line=""
  if [[ "$label" == "boot_rom" || "$label" == "rv32_soc_top" ]]; then
    local hexes
    hexes="$(find "$SOC_DIR" -name "*.hex" \
      -not -ipath '*/runs/*' -not -ipath '*/obj_dir/*' -not -ipath '*aisc*' \
      -not -ipath '*uart*' -not -ipath '*spi*' -not -ipath '*fifo*' 2>/dev/null \
      | sort | sed "s|^${SOC_DIR}|\$(SOC_DIR)|" | tr '\n' ' ' || true)"
    [[ -n "$hexes" ]] && hex_line="HEX_FILES     := ${hexes}"
  fi

  cat << MK > "$CFG_DIR/${mod}.mk"
CLOCK_PORT    := ${clk}
CLK_PERIOD    := ${clk_period}
TOP_FILE      := $(echo "$file" | sed "s|^${SOC_DIR}|\$(SOC_DIR)|")
${extra_mk}
${hex_line}
MK

  echo "OK   [$mod] <- ${file#$SOC_DIR/}  (clk=${clk}, period=${clk_period} ns, $(wc -l < "$CFG_DIR/${mod}.f") files)"
  warn_checks "$mod" "$file"
  FOUND_DESIGNS+=("$mod")
}

echo "=== Generating configs in $CFG_DIR (excluding uart, spi, fifo) ==="

gen_module "riscv_top" "20.0" \
"CORE_UTIL     := 45
PLACE_DENSITY := 0.60" \
  "cpu" riscv_top

gen_module "dbus_to_axi" "10.0" \
"IO_DELAY      := 2.0
DIE_AREA      := 0 0 120 120
CORE_AREA     := 10 10 110 110
PLACE_DENSITY := 0.40" \
  "bridges" dbus_to_axi_wrap dbus_to_axi

gen_module "ibus_to_axi" "10.0" \
"IO_DELAY      := 2.0
DIE_AREA      := 0 0 100 100
CORE_AREA     := 10 10 90 90
PLACE_DENSITY := 0.40" \
  "bridges" ibus_to_axi_wrap ibus_to_axi

gen_module "axi" "10.0" \
"IO_DELAY      := 2.0
CORE_UTIL     := 40
PLACE_DENSITY := 0.55" \
  "local" axi_lite_interconnect_wrap axi_lite_interconnect

gen_module "boot_rom" "10.0" \
"IO_DELAY      := 2.0
CORE_UTIL     := 35
PLACE_DENSITY := 0.50" \
  "local" boot_rom_wrap boot_rom

gen_module "sram" "10.0" \
"IO_DELAY      := 2.0
CORE_UTIL     := 35
PLACE_DENSITY := 0.50" \
  "local" sram_wrap sram

gen_module "rv32_soc_top" "20.0" \
"CORE_UTIL     := 40
PLACE_DENSITY := 0.55" \
  "soc" rv32_soc_top

printf "ALL_DESIGNS ?= %s\n" "${FOUND_DESIGNS[*]}" > "$CFG_DIR/designs.mk"
echo "=== Wrote $CFG_DIR/designs.mk: ${FOUND_DESIGNS[*]} ==="
