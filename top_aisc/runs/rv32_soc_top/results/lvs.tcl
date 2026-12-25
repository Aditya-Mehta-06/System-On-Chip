set c1 [readnet spice /home/aditya-mehta/System_on_Chip_SoC/top_aisc/runs/rv32_soc_top/results/rv32_soc_top_extracted.spice]
set c2 [readnet spice /home/aditya-mehta/.volare/sky130A/libs.ref/sky130_fd_sc_hd/spice/sky130_fd_sc_hd.spice]
readnet verilog /home/aditya-mehta/System_on_Chip_SoC/top_aisc/runs/rv32_soc_top/results/rv32_soc_top_lvs_fixed.v $c2
lvs "$c1 rv32_soc_top" "$c2 rv32_soc_top" /home/aditya-mehta/.volare/sky130A/libs.tech/netgen/sky130A_setup.tcl /home/aditya-mehta/System_on_Chip_SoC/top_aisc/runs/rv32_soc_top/reports/8_lvs.rpt
quit
