read_lef /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd.tlef
read_lef /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd_merged.lef
read_liberty /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd__tt_025C_1v80.lib

read_verilog riscv_top_synth.v
link_design riscv_top
read_sdc constraints.sdc

# Set Sky130 metal layer RC parasitics for timing optimization
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met5

set_max_fanout 16 [current_design]
repair_design
repair_timing

report_checks -path_delay max -group_path_count 3 -fields {slew cap input_pins}
report_checks -path_delay min -group_path_count 3 -fields {slew cap input_pins}
report_wns
report_tns
exit
