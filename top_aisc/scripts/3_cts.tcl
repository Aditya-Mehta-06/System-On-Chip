source scripts/common.tcl

read_db $RES_DIR/2_place.odb
setup_timing_mcmm

if {[llength [all_clocks]] > 0} {
  repair_clock_inverters

  clock_tree_synthesis -dont_use_dummy_load \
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

  report_clock_skew > $RPT_DIR/3_clock_skew.rpt
  report_clock_skew
} else {
  puts "INFO: No clocks defined in $DESIGN — skipping CTS."
  estimate_parasitics -placement
}

report_wns
report_tns

write_db $RES_DIR/3_cts.odb
exit
