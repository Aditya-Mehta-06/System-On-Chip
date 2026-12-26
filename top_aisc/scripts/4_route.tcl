set_thread_count [exec nproc]
source scripts/common.tcl

read_db $RES_DIR/3_cts.odb
setup_timing_mcmm
if {[llength [all_clocks]] > 0} {
  set_propagated_clock [all_clocks]
}

# Reserve met1 primarily for pin access and spread signal traffic across met2-met4
set_routing_layers -signal met1-met5 -clock met3-met5
set_global_routing_layer_adjustment met1 0.60
set_global_routing_layer_adjustment met2-met5 0.20

global_route -congestion_iterations 50 -verbose

estimate_parasitics -global_routing
repair_design -slew_margin 15 -cap_margin 15
repair_timing -setup -setup_margin 0.2
repair_timing -hold -hold_margin 0.15
detailed_placement

global_route -start_incremental
global_route -end_incremental

repair_antennas -iterations 5
detailed_placement

# Detailed routing runs BEFORE filler insertion to avoid met1/li1 obstructions
detailed_route -output_drc $RPT_DIR/4_route.drc -droute_end_iter 64
check_antennas -report_file $RPT_DIR/4_antenna.rpt

# Insert pure Sky130HD fillers after routing and reconnect power rails
filler_placement "sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1"
global_connect

write_def $RES_DIR/${DESIGN}_routed.def
write_verilog \
  -remove_cells "sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1 sky130_fd_sc_hd__tapvpwrvgnd_1 sky130_fd_sc_hd__diode_2 sky130_fd_sc_hd__decap_4" \
  $RES_DIR/${DESIGN}_routed.v
write_verilog -include_pwr_gnd \
  -remove_cells "sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1" \
  $RES_DIR/${DESIGN}_lvs.v
write_db $RES_DIR/4_route.odb
exit
