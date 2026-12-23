source scripts/common.tcl

puts "DESIGN: $DESIGN"
puts "TLEF:   $TLEF"
puts "SCLEF:  $SCLEF"
puts "LIB_TT: $LIB_TT"

read_lef     $TLEF
read_lef     $SCLEF
read_liberty $LIB_TT
read_verilog $RES_DIR/0_synth.v
link_design  $DESIGN
read_sdc     constraints.sdc

if {$DIE_AREA ne "" && $CORE_AREA ne ""} {
  initialize_floorplan -die_area $DIE_AREA -core_area $CORE_AREA -site unithd
} else {
  initialize_floorplan -utilization $CORE_UTIL -aspect_ratio $ASPECT_RATIO -core_space $CORE_SPACE -site unithd
}

if {$TRACKS_FILE ne ""} {
  source $TRACKS_FILE
} else {
  make_tracks
}

place_pins -hor_layers met3 -ver_layers met2

tapcell \
  -distance 14 \
  -tapcell_master sky130_fd_sc_hd__tapvpwrvgnd_1 \
  -endcap_master  sky130_fd_sc_hd__decap_4

# Power Distribution Network (Sky130HD standard rail connections)
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^VDD$}  -power
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^VPWR$} -power
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^VPB$}  -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^VSS$}  -ground
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^VGND$} -ground
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^VNB$}  -ground
global_connect

set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name core_grid -voltage_domains CORE -pins {met5}
add_pdn_stripe -grid core_grid -layer met1 -width 0.48 -pitch 5.44          -offset 0              -followpins
add_pdn_stripe -grid core_grid -layer met4 -width 1.60 -pitch $PDN_PITCH_M4 -offset $PDN_OFFSET_M4
add_pdn_stripe -grid core_grid -layer met5 -width 1.60 -pitch $PDN_PITCH_M5 -offset $PDN_OFFSET_M5
add_pdn_connect -grid core_grid -layers {met1 met4}
add_pdn_connect -grid core_grid -layers {met4 met5}
pdngen

report_design_area > $RPT_DIR/1_floorplan_area.rpt
report_design_area
write_db $RES_DIR/1_floorplan.odb
exit
