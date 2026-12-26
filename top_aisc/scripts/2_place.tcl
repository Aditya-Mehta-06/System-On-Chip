source scripts/common.tcl

read_db $RES_DIR/1_floorplan.odb
setup_timing_mcmm

set_max_fanout $MAX_FANOUT [current_design]

global_placement -routability_driven -timing_driven -density $PLACE_DENSITY
estimate_parasitics -placement

repair_design
repair_timing -setup

detailed_placement
check_placement -verbose

report_wns
report_tns
report_design_area > $RPT_DIR/2_place_area.rpt
write_db $RES_DIR/2_place.odb
exit
