set_thread_count [exec nproc]
source scripts/common.tcl

read_db results/4_route.odb
setup_timing
set_propagated_clock [all_clocks]

remove_fillers
repair_antennas -iterations 5
detailed_placement
detailed_route -output_drc reports/4_route.drc -droute_end_iter 64
check_antennas -report_file reports/4_antenna.rpt

filler_placement "sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1"
global_connect

write_def results/${DESIGN}_routed.def
write_verilog \
  -remove_cells "sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1 sky130_fd_sc_hd__tapvpwrvgnd_1 sky130_fd_sc_hd__diode_2 sky130_fd_sc_hd__decap_4" \
  results/${DESIGN}_routed.v
write_verilog -include_pwr_gnd results/${DESIGN}_lvs.v
write_db results/4_route.odb
exit
