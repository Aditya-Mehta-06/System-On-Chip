set DESIGN     $::env(DESIGN)
set SKY130_DIR $::env(SKY130_DIR)
set SKY130_FB  $::env(SKY130_FB)

proc find_first {candidates} {
  foreach f $candidates {
    if {[file exists $f]} { return $f }
  }
  return ""
}

set TLEF [find_first [list \
  "$SKY130_DIR/sky130hd.tlef" \
  "$SKY130_DIR/sky130_fd_sc_hd.tlef" \
  "$SKY130_FB/sky130_fd_sc_hd.tlef" \
]]

set SCLEF [find_first [list \
  "$SKY130_DIR/sky130hd_std_cell.lef" \
  "$SKY130_DIR/sky130_fd_sc_hd_merged.lef" \
  "$SKY130_FB/sky130_fd_sc_hd_merged.lef" \
]]

set LIB_TT [find_first [list \
  "$SKY130_DIR/sky130hd_tt.lib" \
  "$SKY130_DIR/sky130_fd_sc_hd__tt_025C_1v80.lib" \
  "$SKY130_FB/sky130_fd_sc_hd__tt_025C_1v80.lib" \
]]

set TRACKS_FILE [find_first [list \
  "$SKY130_DIR/sky130hd.tracks" \
  "$SKY130_DIR/make_tracks.tcl" \
]]

set RC_FILE [find_first [list \
  "$SKY130_DIR/sky130hd.rc" \
  "$SKY130_DIR/setRC.tcl" \
]]

set RCX_RULES [find_first [list \
  "$SKY130_DIR/sky130hd.rcx_rules" \
  "$SKY130_DIR/rcx_patterns.rules" \
]]

foreach req {TLEF SCLEF LIB_TT} {
  if {[set $req] eq ""} {
    puts "ERROR: Required Sky130HD file ($req) not found under $SKY130_DIR or $SKY130_FB"
    exit 1
  }
}

proc load_sky130_rc {} {
  global RC_FILE
  if {$RC_FILE ne ""} {
    source $RC_FILE
  } else {
    set_layer_rc -layer li1  -capacitance 1.499e-04   -resistance 7.176e-02
    set_layer_rc -layer met1 -capacitance 1.72375E-04 -resistance 1.20565E-03
    set_layer_rc -layer met2 -capacitance 1.36233E-04 -resistance 1.22132E-03
    set_layer_rc -layer met3 -capacitance 2.14962E-04 -resistance 1.66281E-04
    set_layer_rc -layer met4 -capacitance 1.48128E-04 -resistance 1.68093E-04
    set_layer_rc -layer met5 -capacitance 1.54087E-04 -resistance 1.83558E-05
    set_layer_rc -via mcon   -resistance 9.249146E-3
    set_layer_rc -via via    -resistance 4.5E-3
    set_layer_rc -via via2   -resistance 3.368786E-3
    set_layer_rc -via via3   -resistance 0.376635E-3
    set_layer_rc -via via4   -resistance 0.00580E-3
  }
  set_wire_rc -signal -layer met2
  set_wire_rc -clock  -layer met5
}

proc apply_dont_use {} {
  set_dont_use [get_lib_cells {*lpflow* *probe* sky130_fd_sc_hd__xor2_1 sky130_fd_sc_hd__xnor2_1}]
}

proc setup_timing {{lib_file ""}} {
  global LIB_TT
  if {$lib_file eq ""} { set lib_file $LIB_TT }
  read_liberty $lib_file
  read_sdc constraints.sdc
  load_sky130_rc
  apply_dont_use
}
