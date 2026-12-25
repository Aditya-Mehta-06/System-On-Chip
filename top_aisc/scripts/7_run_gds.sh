#!/usr/bin/env bash
set -euo pipefail

pick_first() {
  for f in "$@"; do
    [[ -n "$f" && -f "$f" ]] && { echo "$f"; return 0; }
  done
  return 1
}

ORFS_SKY130="${ORFS_SKY130:-/home/aditya-mehta/Project/OpenROAD-flow-scripts/flow/platforms/sky130hd}"

export IN_TLEF=$(pick_first \
  "$SKY130_DIR/sky130hd.tlef" \
  "$SKY130_DIR/sky130_fd_sc_hd.tlef" \
  "$SKY130_FB/sky130_fd_sc_hd.tlef")

export IN_SCLEF=$(pick_first \
  "$SKY130_DIR/sky130hd_std_cell.lef" \
  "$SKY130_DIR/sky130_fd_sc_hd_merged.lef" \
  "$SKY130_FB/sky130_fd_sc_hd_merged.lef")

export IN_SCGDS=$(pick_first \
  "$SKY130_DIR/sky130_fd_sc_hd.gds" \
  "$ORFS_SKY130/gds/sky130_fd_sc_hd.gds" \
  "${PDK_ROOT:-}/sky130A/libs.ref/sky130_fd_sc_hd/gds/sky130_fd_sc_hd.gds")

export IN_DEF="$RES_DIR/${DESIGN}_routed.def"
export MAP_FILE="$PWD/scripts/sky130hd.map"
export OUT_GDS="$RES_DIR/${DESIGN}.gds"

echo "Merging stdcell GDS: $IN_SCGDS"
klayout -zz -r scripts/7_def2gds.py
ls -lh "$OUT_GDS"
