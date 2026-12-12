#!/usr/bin/env bash
set -euo pipefail

pick_first() {
  for f in "$@"; do
    [[ -f "$f" ]] && { echo "$f"; return 0; }
  done
  return 1
}

export IN_TLEF=$(pick_first "$SKY130_DIR/sky130hd.tlef" "$SKY130_DIR/sky130_fd_sc_hd.tlef" "$SKY130_FB/sky130_fd_sc_hd.tlef")
export IN_SCLEF=$(pick_first "$SKY130_DIR/sky130hd_std_cell.lef" "$SKY130_DIR/sky130_fd_sc_hd_merged.lef" "$SKY130_FB/sky130_fd_sc_hd_merged.lef")
export IN_DEF="$PWD/results/axi_lite_interconnect_routed.def"
export MAP_FILE="$PWD/scripts/sky130hd.map"
export OUT_GDS="$PWD/results/axi_lite_interconnect.gds"

klayout -zz -r scripts/7_def2gds.py
ls -lh "$OUT_GDS"
