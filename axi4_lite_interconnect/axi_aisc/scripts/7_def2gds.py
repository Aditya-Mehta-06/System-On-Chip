import os
import pya

in_def   = os.environ["IN_DEF"]
tlef     = os.environ["IN_TLEF"]
sclef    = os.environ["IN_SCLEF"]
map_file = os.environ["MAP_FILE"]
out_gds  = os.environ["OUT_GDS"]

layout = pya.Layout()
opt = pya.LoadLayoutOptions()
opt.lefdef_config.lef_files = [tlef, sclef]
opt.lefdef_config.map_file = map_file
opt.lefdef_config.produce_cell_outlines = True
opt.lefdef_config.produce_pins = True
opt.lefdef_config.produce_routing = True
opt.lefdef_config.produce_special_routing = True
opt.lefdef_config.produce_via_geometry = True
opt.lefdef_config.produce_obstructions = False
opt.lefdef_config.produce_placement_blockages = False
opt.lefdef_config.produce_regions = False

layout.read(in_def, opt)
layout.write(out_gds)
print(f"Wrote GDSII successfully: {out_gds}")
