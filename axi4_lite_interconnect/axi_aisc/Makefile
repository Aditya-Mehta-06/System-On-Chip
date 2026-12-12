SHELL := /bin/bash
.SHELLFLAGS := -o pipefail -c
# ==================== RESOLVED LOCAL PATHS ====================
export RTL_DIR    := /home/aditya-mehta/System_on_Chip_SoC/axi4_lite_interconnect
export OR_ROOT    := /home/aditya-mehta/eda/OpenROAD
export SKY130_DIR := $(OR_ROOT)/test/sky130hd
export SKY130_FB  := $(OR_ROOT)/src/upf/test/data/sky130hd
export CLOCK_PORT := clk_i
export DESIGN     := axi_lite_interconnect_wrap
export YOSYS      := /home/aditya-mehta/Downloads/oss-cad-suite/bin/yosys
# ==============================================================

.PHONY: all dirs check synth verify_map floorplan place cts route sta mcmm ir_drop gds gui_route gui_gds clean

all: dirs check synth verify_map floorplan place cts route sta mcmm ir_drop gds

dirs:
	@mkdir -p results reports logs

check:
	@echo "=== Checking resolved local paths & tools ==="
	@test -f "$(RTL_DIR)/axi_top_tb/axi_lite_interconnect.sv" && echo "OK RTL:  $(RTL_DIR)" || (echo "MISSING RTL: $(RTL_DIR)" && exit 1)
	@ls -1 "$(SKY130_DIR)" | head -n 20
	@for cmd in yosys openroad klayout; do command -v $$cmd >/dev/null && echo "OK TOOL: $$cmd" || echo "MISSING TOOL: $$cmd"; done

synth: dirs
	$(YOSYS) -c scripts/0_synth.tcl 2>&1 | tee logs/0_synth.log

verify_map:
	@echo "=== Verifying Sky130 Standard-Cell & Flip-Flop Mapping ==="
	@echo -n "Unmapped generic cells (\$$_*): " && (grep -c '\$$_' results/0_synth.v || true)
	@echo -n "Inferred latches (__dl*):       " && (grep -c 'sky130_fd_sc_hd__dl' results/0_synth.v || true)
	@echo -n "Mapped flip-flops (__e?df*):    " && (grep -Ec 'sky130_fd_sc_hd__e?df' results/0_synth.v || true)

floorplan: dirs
	openroad -exit scripts/1_floorplan.tcl 2>&1 | tee logs/1_floorplan.log

place: dirs
	openroad -exit scripts/2_place.tcl 2>&1 | tee logs/2_place.log

cts: dirs
	openroad -exit scripts/3_cts.tcl 2>&1 | tee logs/3_cts.log

route: dirs
	openroad -exit scripts/4_route.tcl 2>&1 | tee logs/4_route.log

sta: dirs
	openroad -exit scripts/5_rcx_sta.tcl 2>&1 | tee logs/5_rcx_sta.log

mcmm: dirs
	CORNER_TAG=ss openroad -exit scripts/6a_sta_corner.tcl 2>&1 | tee logs/6a_sta_ss.log
	CORNER_TAG=ff openroad -exit scripts/6a_sta_corner.tcl 2>&1 | tee logs/6a_sta_ff.log

ir_drop: dirs
	openroad -exit scripts/6b_ir_drop.tcl 2>&1 | tee logs/6b_ir_drop.log

gds: dirs
	bash scripts/7_run_gds.sh 2>&1 | tee logs/7_gds.log

gui_route:
	openroad -gui scripts/gui_route.tcl

gui_gds:
	LYP=/home/aditya-mehta/Project/OpenROAD-flow-scripts/flow/platforms/sky130hd/sky130hd.lyp; if [ -f "$$LYP" ]; then klayout -l "$$LYP" results/$(DESIGN).gds; else klayout results/$(DESIGN).gds; fi

clean:
	rm -rf results/* reports/* logs/*

fix_antennas: dirs
	openroad -exit scripts/4b_fix_antennas.tcl 2>&1 | tee logs/4b_fix_antennas.log
