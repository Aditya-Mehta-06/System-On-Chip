CLOCK_PORT    := clk_i
CLK_PERIOD    := 20.0
TOP_FILE      := $(SOC_DIR)/rv32_soc_top.sv
CORE_UTIL     := 40
PLACE_DENSITY := 0.55
HEX_FILES     := $(SOC_DIR)/boot_rom.hex $(SOC_DIR)/firmware.hex $(SOC_DIR)/slaves/boot_rom.hex 
