set clk_port   [expr {[info exists ::env(CLOCK_PORT)] ? $::env(CLOCK_PORT) : ""}]
set clk_period [expr {[info exists ::env(CLK_PERIOD)] && $::env(CLK_PERIOD) ne "" ? double($::env(CLK_PERIOD)) : 20.0}]
set io_delay   [expr {[info exists ::env(IO_DELAY)]   && $::env(IO_DELAY)   ne "" ? double($::env(IO_DELAY))   : ($clk_period * 0.10)}]
set clk_unc    [expr {[info exists ::env(CLK_UNC)]    && $::env(CLK_UNC)    ne "" ? double($::env(CLK_UNC))    : 0.25}]

if {$clk_port ne ""} {
  set clk_objs [get_ports -quiet $clk_port]
} else {
  set clk_objs {}
}

if {[llength $clk_objs] > 0} {
  create_clock -name core_clock -period $clk_period $clk_objs
  set_clock_uncertainty $clk_unc [get_clocks core_clock]

  set non_clk_inputs [lsearch -inline -all -not -exact [all_inputs] [lindex $clk_objs 0]]
  if {[llength $non_clk_inputs] > 0} {
    set_input_delay $io_delay -clock core_clock $non_clk_inputs
    set_driving_cell -lib_cell sky130_fd_sc_hd__buf_2 -pin X $non_clk_inputs
  }

  set all_outs [all_outputs]
  if {[llength $all_outs] > 0} {
    set_output_delay $io_delay -clock core_clock $all_outs
    set_load 0.05 $all_outs
  }
} else {
  puts "INFO: Clock port '$clk_port' not found — applying combinational max_delay=${clk_period} ns"
  set all_ins  [all_inputs]
  set all_outs [all_outputs]
  if {[llength $all_ins] > 0 && [llength $all_outs] > 0} {
    set_max_delay $clk_period -from $all_ins -to $all_outs
  }
  if {[llength $all_ins] > 0} {
    set_driving_cell -lib_cell sky130_fd_sc_hd__buf_2 -pin X $all_ins
  }
  if {[llength $all_outs] > 0} {
    set_load 0.05 $all_outs
  }
}
