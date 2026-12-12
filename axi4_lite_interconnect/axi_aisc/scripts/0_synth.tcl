set rtl        $::env(RTL_DIR)
set sky130_dir $::env(SKY130_DIR)
set sky130_fb  $::env(SKY130_FB)
set design     $::env(DESIGN)

set lib ""
foreach cand [list \
  "$sky130_dir/sky130hd_tt.lib" \
  "$sky130_dir/sky130_fd_sc_hd__tt_025C_1v80.lib" \
  "$sky130_fb/sky130_fd_sc_hd__tt_025C_1v80.lib" \
] {
  if {[file exists $cand]} { set lib $cand; break }
}
if {$lib eq ""} { puts "ERROR: Sky130HD TT liberty not found"; exit 1 }
puts "Using Liberty: $lib"

yosys "plugin -i slang"

set sv_files [list \
  "$rtl/axi_pkg_interface/axi_pkg.sv" \
  "$rtl/axi_pkg_interface/axi_interface.sv" \
  "$rtl/axi_modules/axi_arbiter.sv" \
  "$rtl/axi_modules/axi_addr_decoder.sv" \
  "$rtl/axi_modules/axi_error_slave.sv" \
  "$rtl/axi_modules/axi_read_path.sv" \
  "$rtl/axi_modules/axi_write_path.sv" \
  "$rtl/axi_top_tb/axi_lite_interconnect.sv" \
  "axi_lite_interconnect_wrap.sv" \
]

yosys "read_slang --top $design [join $sv_files { }]"

yosys "synth -nofsm -top $design"
yosys "dfflibmap -liberty $lib"
yosys "abc -liberty $lib -D 10000 -dont_use *lpflow* -dont_use *probe*"
yosys "hilomap -hicell sky130_fd_sc_hd__conb_1 HI -locell sky130_fd_sc_hd__conb_1 LO"
yosys "opt_clean -purge"
yosys "check -mapped"

yosys "tee -o reports/0_synth_stat.rpt stat -liberty $lib"
yosys "write_verilog -noattr -noexpr results/0_synth.v"
