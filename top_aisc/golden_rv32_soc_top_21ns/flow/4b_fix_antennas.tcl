source scripts/common.tcl
set_thread_count 8
read_db $RES_DIR/4_route.odb

remove_fillers
set_routing_layers -signal met1-met5 -clock met3-met5

repair_antennas sky130_fd_sc_hd__diode_2 -iterations 1 -ratio_margin 0
detailed_route -output_drc $RPT_DIR/4_route.drc -droute_end_iter 64
check_antennas -report_file $RPT_DIR/4_antenna.rpt

filler_placement "sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1"
global_connect

write_verilog \
  -remove_cells "sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1 sky130_fd_sc_hd__tapvpwrvgnd_1 sky130_fd_sc_hd__diode_2 sky130_fd_sc_hd__decap_4" \
  $RES_DIR/${DESIGN}_routed.v
write_verilog -include_pwr_gnd \
  -remove_cells "sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1" \
  $RES_DIR/${DESIGN}_lvs.v
write_def $RES_DIR/${DESIGN}_routed.def
write_db  $RES_DIR/4_route.odb
