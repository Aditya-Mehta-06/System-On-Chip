source scripts/common.tcl

read_db results/4_route.odb
setup_timing $LIB_TT
set_propagated_clock [all_clocks]
read_spef results/axi_lite_interconnect.spef

set_pdnsim_net_voltage -net VDD -voltage 1.8
set_pdnsim_net_voltage -net VSS -voltage 0.0

puts "=== Checking VDD Power Grid ==="
check_power_grid -net VDD
analyze_power_grid -net VDD -error_file reports/6_ir_drop_vdd.rpt

puts "=== Checking VSS Ground Grid ==="
check_power_grid -net VSS
analyze_power_grid -net VSS -error_file reports/6_ir_drop_vss.rpt
exit
