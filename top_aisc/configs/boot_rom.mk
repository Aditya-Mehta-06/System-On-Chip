CLOCK_PORT    := clk
CLK_PERIOD    := 10.0
TOP_FILE      := $(SOC_DIR)/slaves/boot_rom.sv
IO_DELAY      := 2.0
CORE_UTIL     := 35
PLACE_DENSITY := 0.50
HEX_FILES     := $(SOC_DIR)/boot_rom.hex $(SOC_DIR)/firmware.hex $(SOC_DIR)/slaves/boot_rom.hex 
