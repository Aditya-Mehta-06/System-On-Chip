source scripts/common.tcl

set tag $::env(CORNER_TAG)
set matches [concat \
  [glob -nocomplain "$SKY130_DIR/*_${tag}_*.lib"] \
  [glob -nocomplain "$SKY130_DIR/*_${tag}.lib"] \
  [glob -nocomplain "$SKY130_FB/*_${tag}_*.lib"] \
]

if {[llength $matches] == 0} {
  puts "INFO: No [string toupper $tag] corner .lib found in $SKY130_DIR — skipping [string toupper $tag] corner."
  exit 0
}

set corner_lib [lindex $matches 0]
puts "Running [string toupper $tag] corner STA using: $corner_lib"

read_db results/4_route.odb
setup_timing $corner_lib
set_propagated_clock [all_clocks]
read_spef results/axi_lite_interconnect.spef

report_checks -path_delay max -group_path_count 5 -fields {slew cap input_pins} > reports/6_sta_${tag}_setup.rpt
report_checks -path_delay min -group_path_count 5 -fields {slew cap input_pins} > reports/6_sta_${tag}_hold.rpt

puts "================ CORNER SIGNOFF: [string toupper $tag] ================"
report_worst_slack -max
report_worst_slack -min
report_wns
report_tns
exit
