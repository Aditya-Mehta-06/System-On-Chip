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

set sv_files [concat \
  [list \
    "$rtl/interface_pkg/cpu_pkg_riscv.sv" \
    "$rtl/interface_pkg/cpu_interface_riscv.sv" \
  ] \
  [lsort [glob "$rtl/instruction_fetch_stage/*.sv"]] \
  [lsort [glob "$rtl/instruction_decode_stage/*.sv"]] \
  [list \
    "$rtl/execution_stage/alu_decoder_riscv.sv" \
    "$rtl/execution_stage/alu_riscv.sv" \
    "$rtl/execution_stage/alusrc_mux_riscv.sv" \
    "$rtl/execution_stage/ex_mem_register_riscv.sv" \
    "$rtl/execution_stage/mdu_riscv.sv" \
    "$rtl/execution_stage/result_mux_riscv.sv" \
  ] \
  [lsort [glob "$rtl/memory_stage/*.sv"]] \
  [lsort [glob "$rtl/write_back_stage/*.sv"]] \
  [lsort [glob "$rtl/forwarding_hazard_unit/*.sv"]] \
  [list "$rtl/top_module/riscv_top.sv"] \
]

yosys "read_slang --top $design [join $sv_files { }]"

yosys "synth -top $design"
yosys "dfflibmap -liberty $lib"
yosys "abc -liberty $lib -D 20000 -dont_use *lpflow* -dont_use *probe*"
yosys "hilomap -hicell sky130_fd_sc_hd__conb_1 HI -locell sky130_fd_sc_hd__conb_1 LO"
yosys "opt_clean -purge"
yosys "check -mapped"

yosys "tee -o reports/0_synth_stat.rpt stat -liberty $lib"
yosys "write_verilog -noattr -noexpr results/0_synth.v"
