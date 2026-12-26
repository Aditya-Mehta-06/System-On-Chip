set soc_dir    $::env(SOC_DIR)
set sky130_dir $::env(SKY130_DIR)
set sky130_fb  $::env(SKY130_FB)
set design     $::env(DESIGN)
set filelist   $::env(FILELIST)
set res_dir    $::env(RES_DIR)
set rpt_dir    $::env(RPT_DIR)
set clk_period [expr {[info exists ::env(CLK_PERIOD)] && $::env(CLK_PERIOD) ne "" ? double($::env(CLK_PERIOD)) : 20.0}]
set clk_ps     [expr {int($clk_period * 1000)}]

set lib ""
set pdk_root [expr {[info exists ::env(PDK_ROOT)] && $::env(PDK_ROOT) ne "" ? $::env(PDK_ROOT) : "$::env(HOME)/.volare"}]
foreach cand [list \
  "$pdk_root/sky130A/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__ss_100C_1v60.lib" \
  "$sky130_dir/sky130_fd_sc_hd__ss_100C_1v60.lib" \
  "$sky130_dir/sky130hd_tt.lib" \
  "$sky130_dir/sky130_fd_sc_hd__tt_025C_1v80.lib" \
  "$sky130_fb/sky130_fd_sc_hd__tt_025C_1v80.lib" \
] {
  if {[file exists $cand]} { set lib $cand; break }
}
if {$lib eq ""} { puts "ERROR: Sky130HD TT liberty not found"; exit 1 }
puts "Using Liberty: $lib (target ${clk_period} ns / ${clk_ps} ps)"

if {![file exists $filelist]} {
  puts "ERROR: Filelist not found: $filelist"
  exit 1
}

set sv_files {}
set fp [open $filelist r]
while {[gets $fp line] >= 0} {
  set line [string trim $line]
  if {$line eq "" || [string match "#*" $line]} { continue }
  set line [string map [list "\$SOC_DIR" $soc_dir "\${SOC_DIR}" $soc_dir] $line]
  if {[string first "*" $line] >= 0} {
    set expanded [lsort [glob -nocomplain $line]]
    if {[llength $expanded] == 0} {
      puts "ERROR: Glob matched no files: $line"
      exit 1
    }
    set sv_files [concat $sv_files $expanded]
  } else {
    if {![file exists $line]} {
      puts "ERROR: Missing RTL file: $line"
      exit 1
    }
    lappend sv_files $line
  }
}
close $fp

if {[llength $sv_files] == 0} {
  puts "ERROR: No RTL files listed in $filelist"
  exit 1
}

yosys "plugin -i slang"
yosys "read_slang --top $design [join $sv_files { }]"

yosys "synth -top $design -nofsm"
yosys "dfflibmap -liberty $lib"
yosys "abc -liberty $lib -D $clk_ps -dont_use *lpflow* -dont_use *probe* -dont_use *xor2_1 -dont_use *xnor2_1 -dont_use *_0"
yosys "hilomap -hicell sky130_fd_sc_hd__conb_1 HI -locell sky130_fd_sc_hd__conb_1 LO"
yosys "opt_clean -purge"
yosys "read_liberty -lib $lib"
yosys "check -mapped"

yosys "tee -o $rpt_dir/0_synth_stat.rpt stat -liberty $lib"
yosys "write_verilog -noattr -noexpr $res_dir/0_synth.v"
