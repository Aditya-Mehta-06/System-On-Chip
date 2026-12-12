source scripts/common.tcl

read_db results/2_place.odb
setup_timing

repair_clock_inverters

clock_tree_synthesis \
  -buf_list "sky130_fd_sc_hd__clkbuf_1 sky130_fd_sc_hd__clkbuf_2 sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8" \
  -root_buf sky130_fd_sc_hd__clkbuf_8 \
  -sink_clustering_enable

set_propagated_clock [all_clocks]
detailed_placement
estimate_parasitics -placement

repair_timing -hold
repair_timing -setup

detailed_placement
check_placement -verbose

report_clock_skew > reports/3_clock_skew.rpt
report_clock_skew
report_wns
report_tns

write_db results/3_cts.odb
exit
