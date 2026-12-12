source scripts/common.tcl
read_db results/4_route.odb
setup_timing $LIB_TT
set_propagated_clock [all_clocks]
if {[file exists results/${DESIGN}.spef]} {
  read_spef results/${DESIGN}.spef
}
set_pdnsim_net_voltage -net VDD -voltage 1.8
set_pdnsim_net_voltage -net VSS -voltage 0.0
