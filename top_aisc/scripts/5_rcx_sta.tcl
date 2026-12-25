source scripts/common.tcl

read_db $RES_DIR/4_route.odb
setup_timing $LIB_TT
if {[llength [all_clocks]] > 0} {
  set_propagated_clock [all_clocks]
}

if {$RCX_RULES eq ""} {
  puts "ERROR: sky130hd.rcx_rules not found in $SKY130_DIR"
  exit 1
}
puts "Using RCX Rules: $RCX_RULES"

define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file $RCX_RULES -corner_cnt 1
write_spef $RES_DIR/${DESIGN}.spef

read_spef $RES_DIR/${DESIGN}.spef
write_sdf $RES_DIR/${DESIGN}.sdf

check_setup -verbose > $RPT_DIR/5_check_timing.rpt
report_checks -path_delay max -group_path_count 10 -fields {slew cap input_pins nets} > $RPT_DIR/5_sta_tt_setup.rpt
report_checks -path_delay min -group_path_count 10 -fields {slew cap input_pins}      > $RPT_DIR/5_sta_tt_hold.rpt
report_check_types -max_slew -max_capacitance -max_fanout -violators                  > $RPT_DIR/5_sta_tt_drv.rpt
report_power       > $RPT_DIR/5_power_tt.rpt
report_design_area > $RPT_DIR/5_final_area.rpt
if {[llength [all_clocks]] > 0} {
  report_clock_skew > $RPT_DIR/5_clock_skew_tt.rpt
}

puts "================ POST-ROUTE TT SIGNOFF SUMMARY ($DESIGN) ================"
report_worst_slack -max
report_worst_slack -min
report_wns
report_tns
if {[llength [all_clocks]] > 0} {
  report_clock_skew
}
report_design_area
report_power
exit
