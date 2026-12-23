# SHELL := /bin/bash
# .SHELLFLAGS := -o pipefail -c

# # Parameters
# TOP      ?= tb_rv32_soc_top
# FILELIST ?= filelist.f
# FW_DIR   := firmware
# OBJ_BIN  := obj_dir/V$(TOP)

# # Tools & Flags
# VERILATOR := verilator
# VFLAGS    := --binary --timing --trace --top-module $(TOP) \
#              -Wno-DECLFILENAME -Wno-TIMESCALEMOD -Wno-UNOPTFLAT \
#              -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM -Wno-WIDTHEXPAND \
#              -Wno-BLKSEQ -Wno-SYNCASYNCNET
# RV_GCC    := riscv64-unknown-elf-gcc
# CFLAGS    := -march=rv32im_zicsr -mabi=ilp32 -O2 -nostdlib -nostartfiles -ffreestanding

# RTL_SRCS  := $(shell cat $(FILELIST))
# FW_SRCS   := $(FW_DIR)/crt0.S $(FW_DIR)/main.c $(FW_DIR)/link.ld

# .PHONY: all fw build sim wave clean

# all: sim

# # Real file target: only rebuilds firmware.hex if C/asm/linker script changed
# firmware.hex: $(FW_SRCS)
# 	$(RV_GCC) $(CFLAGS) -T $(FW_DIR)/link.ld $(FW_DIR)/crt0.S $(FW_DIR)/main.c -o $(FW_DIR)/firmware.elf
# 	riscv64-unknown-elf-objdump -d $(FW_DIR)/firmware.elf > $(FW_DIR)/firmware.dis
# 	riscv64-unknown-elf-objcopy -O binary $(FW_DIR)/firmware.elf $(FW_DIR)/firmware.bin
# 	python3 -c 'data=open("$(FW_DIR)/firmware.bin","rb").read(); data+=b"\x00"*((4-len(data)%4)%4); open("$@","w").write("\n".join("{:08X}".format(int.from_bytes(data[i:i+4],"little")) for i in range(0,len(data),4))+"\n")'

# fw: firmware.hex

# # Real file target: only re-Verilates if RTL or filelist changed
# $(OBJ_BIN): $(FILELIST) $(RTL_SRCS)
# 	$(VERILATOR) $(VFLAGS) -f $(FILELIST)

# build: $(OBJ_BIN)

# sim: firmware.hex $(OBJ_BIN)
# 	./$(OBJ_BIN)

# wave:
# 	gtkwave $(TOP).vcd soc_debug.gtkw &

# clean:
# 	rm -rf obj_dir $(TOP).vcd firmware.hex $(FW_DIR)/firmware.elf $(FW_DIR)/firmware.bin $(FW_DIR)/firmware.dis


# SHELL := /bin/bash
# .SHELLFLAGS := -o pipefail -c

# #Parameters for the address
# TOP_MODULE ?= tb_rv32_soc_top
# FILELIST ?= filelist.f
# FW_DIR := firmware
# OBJ_BIN := obj_dir/V$(TOP_MODULE)

# #TOOLS AND FLAGS AND VERILATOR
# VERILATOR := verilator
# VFLAGS := --binary --timing --trace --top-module $(TOP_MODULE) \
# 		  -Wno-DECLFILENAME -Wno-TIMESCALEMOD -Wno-UNOPTFLAT \
# 		  -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM -Wno-WIDTHEXPAND \
# 		  -Wno-BLKSEQ -Wno-SYNCASYNCNET
# RV_GCC := riscv64-unknown-elf-gcc
# CFLAGS := -march=rv32im_zicsr -mabi=ilp32 -O2 -nostdlib -nostartfiles -ffreestanding

# RTL_SRCS := $(shell cat $(FILELIST))
# FW_SRCS := $(FW_DIR)/crt0.S $(FW_DIR)/main.c $(FW_DIR)/link.ld

# .PHONY: all fw build sim wave clean

# all: sim

# firmware.hex: $(FW_SRCS)
# 	$(RV_GCC) $(CFLAGS) -T $(FW_DIR)/link.ld $(FW_DIR)/crt0.S $(FW_DIR)/main.c -o $(FW_DIR)/firmware.elf
# 	riscv64-unknown-elf-objdump -d $(FW_DIR)/firmware.elf > $(FW_DIR)/firmware.dis
# 	riscv64-unknown-elf-objcopy -O binary $(FW_DIR)/firmware.elf $(FW_DIR)/firmware.bin
# 	python3 -c 'data=open("$(FW_DIR)/firmware.bin","rb").read(); data+=b"\x00"*((4-len(data)%4)%4); open("$@","w").write("\n".join("{:08X}".format(int.from_bytes(data[i:i+4],"little")) for i in range(0,len(data),4))+"\n")'


SHELL := /bin/bash
.SHELLFLAGS := -o pipefail -c

TOP ?= tb_rv32_soc_top
FILELIST ?= filelist.f

VFLAGS := --binary --timing --trace --top-module $(TOP) -f $(FILELIST) \
		  -Wno-DECLFILENAME -Wno-TIMESCALEMOD -Wno-UNOPTFLAT \
		  -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM -Wno-WIDTHEXPAND \
		  -Wno-BLKSEQ -Wno-SYNCASYNCNET

RTL_SRCS := $(shell cat $(FILELIST))

.PHONY: all build sim wave clean

all: sim

obj_dir/V$(TOP): $(FILELIST) $(RTL_SRCS)
				 verilator $(VFLAGS) -f $(FILELIST)


build: obj_dir/V$(TOP)

sim: obj_dir/V$(TOP)
	./obj_dir/V$(TOP)

wave:
	 gtkwave $(TOP).vcd &

clean:
	  rm -rf obj_dir $(TOP).vcd




SHELL := /bin/bash
.SHELLFLAGS := -o pipefail -c

TOP ?= tb_rv32_soc_top
FILELIST ?= filelist.f

VFLAGS := --binary --timing --trace --top-module $(TOP) \
		  -Wno-UNOPTFLAT -Wno-UNUSEDPARAM -Wno-UNUSEDSIGNAL \
		  -Wno-BLKSEQ -Wno-SYNCASYNCNET -Wno-WIDTHEXPAND \
		  -Wno-TIMESCALEMOD -Wno-DECLFILENAME

RTL_SRCS := $(shell cat $(FILELIST))

.PHONY: all build sim wave clean

all: sim

obj_dir/V$(TOP): $(FILELIST) $(RTL_SRCS)
				 verilator $(VFLAGS) -f $(FILELIST)

build: obj_dir/V$(TOP)

sim: build
	 ./obj_dir/V$(TOP)

wave:
	  gtkwave $(TOP).vcd &

clean:
	   rm -rf obj_dir $(TOP).vcd

