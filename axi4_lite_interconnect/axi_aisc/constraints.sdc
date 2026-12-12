set clk_port $::env(CLOCK_PORT)

create_clock -name core_clock -period 10.0 [get_ports $clk_port]
set_clock_uncertainty 0.25 [get_clocks core_clock]

set non_clk_inputs [get_ports -filter "direction == in && name != $clk_port"]
set_input_delay  1.5 -clock core_clock $non_clk_inputs
set_output_delay 1.5 -clock core_clock [all_outputs]

set_driving_cell -lib_cell sky130_fd_sc_hd__buf_2 -pin X $non_clk_inputs
set_load 0.05 [all_outputs]

foreach rst_cand {rst_ni rst_n aresetn rst} {
  if {[llength [get_ports -quiet $rst_cand]] > 0} {
    set_false_path -from [get_ports $rst_cand]
  }
}
