import os
import pya

in_def   = os.environ["IN_DEF"]
tlef     = os.environ["IN_TLEF"]
sclef    = os.environ["IN_SCLEF"]
sc_gds   = os.environ["IN_SCGDS"]
map_file = os.environ["MAP_FILE"]
out_gds  = os.environ["OUT_GDS"]

layout = pya.Layout()
opt = pya.LoadLayoutOptions()
opt.lefdef_config.lef_files = [tlef, sclef]
opt.lefdef_config.map_file = map_file
opt.lefdef_config.produce_cell_outlines = False
opt.lefdef_config.produce_pins = True
opt.lefdef_config.produce_routing = True
opt.lefdef_config.produce_special_routing = True
opt.lefdef_config.produce_via_geometry = True
opt.lefdef_config.produce_obstructions = False
opt.lefdef_config.produce_placement_blockages = False
opt.lefdef_config.produce_regions = False
opt.lefdef_config.net_property_name = 1
opt.lefdef_config.pin_property_name = 2

layout.read(in_def, opt)
top_cell = layout.top_cell()

# Copy every top-level PIN shape (datatype 16) onto drawing metal (datatype 20)
# and place a port text label on datatype 5 (Magic 'port' layer in sky130A.tech).
seen_pins = set()
pin_shapes_found = 0

for layer_num in (67, 68, 69, 70, 71, 72):
    pin_li  = layout.find_layer(layer_num, 16)
    draw_li = layout.layer(layer_num, 20)
    lbl_li  = layout.layer(layer_num, 5)
    if pin_li < 0:
        continue
    for sh in list(top_cell.shapes(pin_li).each()):
        if sh.is_box():
            top_cell.shapes(draw_li).insert(sh.box)
        elif sh.is_polygon():
            top_cell.shapes(draw_li).insert(sh.polygon)
        elif sh.is_path():
            top_cell.shapes(draw_li).insert(sh.path)
        else:
            continue
        pin_shapes_found += 1
        pname = sh.property(2) or sh.property(1)
        if pname:
            clean = str(pname).replace("\\[", "[").replace("\\]", "]")
            if clean not in seen_pins:
                c = sh.bbox().center()
                top_cell.shapes(lbl_li).insert(pya.Text(clean, pya.Trans(c.x, c.y)))
                seen_pins.add(clean)

# Ensure VDD/VSS have a port label on met5 (72/5) if not already stamped from PINS
for pwr in ("VDD", "VSS"):
    if pwr not in seen_pins:
        m5_draw = layout.find_layer(72, 20)
        m5_lbl  = layout.layer(72, 5)
        if m5_draw >= 0:
            for sh in top_cell.shapes(m5_draw).each():
                if str(sh.property(1)) == pwr:
                    c = sh.bbox().center()
                    top_cell.shapes(m5_lbl).insert(pya.Text(pwr, pya.Trans(c.x, c.y)))
                    seen_pins.add(pwr)
                    break

print(f"Top-level PIN shapes: {pin_shapes_found}, port labels written on datatype 5: {len(seen_pins)}")

# Overwrite LEF stub standard cells with full GDSII transistor/metal layouts
gds_opt = pya.LoadLayoutOptions()
gds_opt.cell_conflict_resolution = pya.LoadLayoutOptions.CellConflictResolution.OverwriteCell
layout.read(sc_gds, gds_opt)

# Write only the design top cell and instantiated subcells
save_opt = pya.SaveLayoutOptions()
save_opt.set_format_from_filename(out_gds)
save_opt.add_cell(top_cell.cell_index())
layout.write(out_gds, save_opt)

print(f"Wrote merged GDSII successfully: {out_gds} (top={top_cell.name})")
