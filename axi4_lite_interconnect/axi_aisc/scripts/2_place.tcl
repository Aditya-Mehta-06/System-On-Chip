source scripts/common.tcl

read_db results/1_floorplan.odb
setup_timing

set_max_fanout 16 [current_design]

global_placement -routability_driven -timing_driven -density 0.60
estimate_parasitics -placement

repair_design
repair_timing -setup

detailed_placement
check_placement -verbose

report_wns
report_tns
report_design_area > reports/2_place_area.rpt
write_db results/2_place.odb
exit
