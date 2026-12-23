source scripts/common.tcl

read_db $RES_DIR/4_route.odb
setup_timing $LIB_TT
if {[llength [all_clocks]] > 0} {
  set_propagated_clock [all_clocks]
}
read_spef $RES_DIR/${DESIGN}.spef

set_pdnsim_net_voltage -net VDD -voltage 1.8
set_pdnsim_net_voltage -net VSS -voltage 0.0

puts "=== Checking VDD Power Grid ($DESIGN) ==="
check_power_grid -net VDD
analyze_power_grid -net VDD -error_file $RPT_DIR/6_ir_drop_vdd.rpt

puts "=== Checking VSS Ground Grid ($DESIGN) ==="
check_power_grid -net VSS
analyze_power_grid -net VSS -error_file $RPT_DIR/6_ir_drop_vss.rpt
exit
