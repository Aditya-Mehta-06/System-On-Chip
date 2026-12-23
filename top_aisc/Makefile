SHELL := /bin/bash
.SHELLFLAGS := -o pipefail -c

# ==================== SHARED TOOL & REPO PATHS ================
export SOC_DIR       ?= /home/aditya-mehta/System_on_Chip_SoC
export OR_ROOT       ?= /home/aditya-mehta/eda/OpenROAD
export SKY130_DIR    ?= $(OR_ROOT)/test/sky130hd
export SKY130_FB     ?= $(OR_ROOT)/src/upf/test/data/sky130hd
export YOSYS         ?= /home/aditya-mehta/Downloads/oss-cad-suite/bin/yosys
# ==============================================================

# ==================== SELECT DESIGN ===========================
DESIGN ?= rv32_soc_top

# Reset per-design defaults BEFORE include so recursive $(MAKE) never leaks parent env
CLOCK_PORT    := clk
CLK_PERIOD    := 20.0
IO_DELAY      :=
CLK_UNC       := 0.25
FILELIST      := $(CURDIR)/configs/$(DESIGN).f
TOP_FILE      :=
HEX_FILES     :=

CORE_UTIL     := 45
ASPECT_RATIO  := 1.0
CORE_SPACE    := 10
DIE_AREA      :=
CORE_AREA     :=
PLACE_DENSITY := 0.60
MAX_FANOUT    := 16
PDN_PITCH_M4  := 27.14
PDN_OFFSET_M4 := 13.57
PDN_PITCH_M5  := 27.20
PDN_OFFSET_M5 := 13.60

-include configs/designs.mk
-include configs/$(DESIGN).mk

export DESIGN CLOCK_PORT CLK_PERIOD IO_DELAY CLK_UNC FILELIST TOP_FILE HEX_FILES
export CORE_UTIL ASPECT_RATIO CORE_SPACE DIE_AREA CORE_AREA PLACE_DENSITY MAX_FANOUT
export PDN_PITCH_M4 PDN_OFFSET_M4 PDN_PITCH_M5 PDN_OFFSET_M5

export RUN_DIR := $(CURDIR)/runs/$(DESIGN)
export RES_DIR := $(RUN_DIR)/results
export RPT_DIR := $(RUN_DIR)/reports
export LOG_DIR := $(RUN_DIR)/logs
# ==============================================================


.PHONY: all all_synth all_blocks list_configs dirs check synth verify_map floorplan place cts route fix_antennas sta mcmm ir_drop gds gui_route gui_gds clean

all: dirs check synth verify_map floorplan place cts route sta mcmm ir_drop gds

list_configs:
	@echo "ALL_DESIGNS = $(ALL_DESIGNS)"

all_synth:
	@test -n "$(ALL_DESIGNS)" || (echo "ERROR: ALL_DESIGNS is empty. Run ./setup_configs.sh first." && exit 1)
	@for d in $(ALL_DESIGNS); do \
	  echo "=== SYNTH: $$d ==="; \
	  $(MAKE) DESIGN=$$d dirs check synth verify_map || exit 1; \
	done

all_blocks:
	@test -n "$(ALL_DESIGNS)" || (echo "ERROR: ALL_DESIGNS is empty. Run ./setup_configs.sh first." && exit 1)
	@for d in $(ALL_DESIGNS); do \
	  echo "=== FULL FLOW: $$d ==="; \
	  $(MAKE) DESIGN=$$d all || exit 1; \
	done

dirs:
	@mkdir -p $(RES_DIR) $(RPT_DIR) $(LOG_DIR)

check:
	@echo "=== Checking paths & tools for DESIGN=$(DESIGN) ==="
	@test -f "configs/$(DESIGN).mk" && echo "OK CFG:  configs/$(DESIGN).mk" || (echo "MISSING CFG: configs/$(DESIGN).mk (run ./setup_configs.sh)" && exit 1)
	@test -f "$(FILELIST)" && echo "OK LIST: $(FILELIST)" || (echo "MISSING LIST: $(FILELIST)" && exit 1)
	@if [ -n "$(TOP_FILE)" ]; then test -f "$(TOP_FILE)" && echo "OK TOP:  $(TOP_FILE)" || (echo "MISSING TOP: $(TOP_FILE)" && exit 1); fi
	@test -x "$(YOSYS)" && echo "OK TOOL: yosys ($(YOSYS))" || (echo "MISSING TOOL: $(YOSYS)" && exit 1)
	@for cmd in openroad klayout; do command -v $$cmd >/dev/null && echo "OK TOOL: $$cmd" || echo "MISSING TOOL: $$cmd"; done

synth: dirs
	@for f in $(HEX_FILES); do if [ -f "$$f" ]; then ln -sf "$$f" .; fi; done
	stdbuf -oL $(YOSYS) -c scripts/0_synth.tcl 2>&1 | tee $(LOG_DIR)/0_synth.log

verify_map:
	@echo "=== Verifying Sky130 Standard-Cell & Flip-Flop Mapping ($(DESIGN)) ==="
	@echo -n "Unmapped generic cells (\$$_*): " && (grep -c '\$$_' $(RES_DIR)/0_synth.v || true)
	@echo -n "Inferred latches (__dl*):       " && (grep -c 'sky130_fd_sc_hd__dl' $(RES_DIR)/0_synth.v || true)
	@echo -n "Mapped flip-flops (__df*):      " && (grep -cE 'sky130_fd_sc_hd__e?df' $(RES_DIR)/0_synth.v || true)

floorplan: dirs
	openroad -exit scripts/1_floorplan.tcl 2>&1 | tee $(LOG_DIR)/1_floorplan.log

place: dirs
	openroad -exit scripts/2_place.tcl 2>&1 | tee $(LOG_DIR)/2_place.log

cts: dirs
	openroad -exit scripts/3_cts.tcl 2>&1 | tee $(LOG_DIR)/3_cts.log

route: dirs
	openroad -exit scripts/4_route.tcl 2>&1 | tee $(LOG_DIR)/4_route.log

fix_antennas: dirs
	openroad -exit scripts/4b_fix_antennas.tcl 2>&1 | tee $(LOG_DIR)/4b_fix_antennas.log

sta: dirs
	openroad -exit scripts/5_rcx_sta.tcl 2>&1 | tee $(LOG_DIR)/5_rcx_sta.log

mcmm: dirs
	CORNER_TAG=ss openroad -exit scripts/6a_sta_corner.tcl 2>&1 | tee $(LOG_DIR)/6a_sta_ss.log
	CORNER_TAG=ff openroad -exit scripts/6a_sta_corner.tcl 2>&1 | tee $(LOG_DIR)/6a_sta_ff.log

ir_drop: dirs
	openroad -exit scripts/6b_ir_drop.tcl 2>&1 | tee $(LOG_DIR)/6b_ir_drop.log

gds: dirs
	bash scripts/7_run_gds.sh 2>&1 | tee $(LOG_DIR)/7_gds.log

gui_route:
	openroad -gui scripts/gui_route.tcl

gui_gds:
	LYP=/home/aditya-mehta/Project/OpenROAD-flow-scripts/flow/platforms/sky130hd/sky130hd.lyp; if [ -f "$$LYP" ]; then klayout -l "$$LYP" $(RES_DIR)/$(DESIGN).gds; else klayout $(RES_DIR)/$(DESIGN).gds; fi

clean:
	rm -rf $(RUN_DIR)
