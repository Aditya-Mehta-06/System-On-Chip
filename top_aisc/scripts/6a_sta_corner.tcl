source scripts/common.tcl

set tag $::env(CORNER_TAG)
set orfs_lib [env_or_default ORFS_SKY130 "/home/aditya-mehta/Project/OpenROAD-flow-scripts/flow/platforms/sky130hd"]/lib
set pdk_root [env_or_default PDK_ROOT "$::env(HOME)/.volare"]

set search_dirs [list \
  $SKY130_DIR \
  $SKY130_FB \
  $orfs_lib \
  "$pdk_root/sky130A/libs.ref/sky130_fd_sc_hd/lib" \
  "$::env(HOME)/.volare/sky130A/libs.ref/sky130_fd_sc_hd/lib" \
]

if {$tag eq "ss"} {
  set pref_names {
    sky130_fd_sc_hd__ss_100C_1v60.lib
    sky130_fd_sc_hd__ss_100C_1v60.lib.gz
    sky130_fd_sc_hd__ss_n40C_1v60.lib
    sky130_fd_sc_hd__ss_n40C_1v60.lib.gz
  }
} elseif {$tag eq "ff"} {
  set pref_names {
    sky130_fd_sc_hd__ff_n40C_1v95.lib
    sky130_fd_sc_hd__ff_n40C_1v95.lib.gz
    sky130_fd_sc_hd__ff_100C_1v95.lib
    sky130_fd_sc_hd__ff_100C_1v95.lib.gz
  }
} else {
  set pref_names {}
}

set cands {}
foreach name $pref_names {
  foreach d $search_dirs {
    lappend cands "$d/$name"
  }
}

set corner_lib [find_first $cands]
if {$corner_lib eq ""} {
  puts "ERROR: Standard 1.8V [string toupper $tag] corner .lib not found."
  puts "       Searched dirs: $search_dirs"
  exit 1
}

puts "Running [string toupper $tag] corner STA for $DESIGN using: $corner_lib"

read_db $RES_DIR/4_route.odb
setup_timing $corner_lib
if {[llength [all_clocks]] > 0} {
  set_propagated_clock [all_clocks]
}
read_spef $RES_DIR/${DESIGN}.spef

report_checks -path_delay max -group_path_count 5 -fields {slew cap input_pins nets} > $RPT_DIR/6_sta_${tag}_setup.rpt
report_checks -path_delay min -group_path_count 5 -fields {slew cap input_pins}      > $RPT_DIR/6_sta_${tag}_hold.rpt
report_check_types -max_slew -max_capacitance -max_fanout -violators                 > $RPT_DIR/6_sta_${tag}_drv.rpt
if {[llength [all_clocks]] > 0} {
  report_clock_skew > $RPT_DIR/6_clock_skew_${tag}.rpt
}

puts "================ CORNER SIGNOFF ($DESIGN): [string toupper $tag] ================"
report_worst_slack -max
report_worst_slack -min
report_wns
report_tns
exit
