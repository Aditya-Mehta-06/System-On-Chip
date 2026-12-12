source scripts/common.tcl

read_db results/4_route.odb
setup_timing $LIB_TT
set_propagated_clock [all_clocks]

if {$RCX_RULES eq ""} {
  puts "ERROR: sky130hd.rcx_rules not found in $SKY130_DIR"
  exit 1
}
puts "Using RCX Rules: $RCX_RULES"

define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file $RCX_RULES -corner_cnt 1
write_spef results/axi_lite_interconnect.spef

read_spef results/axi_lite_interconnect.spef
write_sdf results/axi_lite_interconnect.sdf

report_checks -path_delay max -group_path_count 10 -fields {slew cap input_pins} > reports/5_sta_tt_setup.rpt
report_checks -path_delay min -group_path_count 10 -fields {slew cap input_pins} > reports/5_sta_tt_hold.rpt
report_check_types -max_slew -max_capacitance -max_fanout -violators > reports/5_sta_tt_drv.rpt
report_power > reports/5_power_tt.rpt
report_design_area > reports/5_final_area.rpt

puts "================ POST-ROUTE TT SIGNOFF SUMMARY ================"
report_worst_slack -max
report_worst_slack -min
report_wns
report_tns
report_clock_skew
report_design_area
report_power
exit
