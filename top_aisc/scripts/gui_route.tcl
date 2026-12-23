source scripts/common.tcl

read_db $RES_DIR/4_route.odb
setup_timing $LIB_TT
if {[llength [all_clocks]] > 0} {
  set_propagated_clock [all_clocks]
}
if {[file exists $RES_DIR/${DESIGN}.spef]} {
  read_spef $RES_DIR/${DESIGN}.spef
}
set_pdnsim_net_voltage -net VDD -voltage 1.8
set_pdnsim_net_voltage -net VSS -voltage 0.0
