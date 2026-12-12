# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_axi_lite_interconnect.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 0
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vtb_axi_lite_interconnect \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__0 \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__1 \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__2 \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__3 \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__4 \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__5 \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__6 \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__7 \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__8 \
	Vtb_axi_lite_interconnect___024root__DepSet_hb1cb5226__0 \
	Vtb_axi_lite_interconnect_axi_lite_interconnect_inf__DepSet_h09a4f54e__0 \
	Vtb_axi_lite_interconnect_err_slave_axi_inf__DepSet_h53c7726d__0 \
	Vtb_axi_lite_interconnect_axi_read_path_inf__DepSet_h90a29f3d__0 \
	Vtb_axi_lite_interconnect_axi_write_path_inf__DepSet_h5a4d4d86__0 \
	Vtb_axi_lite_interconnect_arbiter_axi_inf__DepSet_hdf170932__0 \
	Vtb_axi_lite_interconnect_addr_decoder_axi_inf__DepSet_hdd76e1d1__0 \
	Vtb_axi_lite_interconnect__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_axi_lite_interconnect__ConstPool_0 \
	Vtb_axi_lite_interconnect___024root__Slow \
	Vtb_axi_lite_interconnect___024root__DepSet_ha40fbc5c__0__Slow \
	Vtb_axi_lite_interconnect___024root__DepSet_hb1cb5226__0__Slow \
	Vtb_axi_lite_interconnect_axi_lite_interconnect_inf__Slow \
	Vtb_axi_lite_interconnect_axi_lite_interconnect_inf__DepSet_h09a4f54e__0__Slow \
	Vtb_axi_lite_interconnect_err_slave_axi_inf__Slow \
	Vtb_axi_lite_interconnect_err_slave_axi_inf__DepSet_h53c7726d__0__Slow \
	Vtb_axi_lite_interconnect_axi_read_path_inf__Slow \
	Vtb_axi_lite_interconnect_axi_read_path_inf__DepSet_h90a29f3d__0__Slow \
	Vtb_axi_lite_interconnect_axi_write_path_inf__Slow \
	Vtb_axi_lite_interconnect_axi_write_path_inf__DepSet_h5a4d4d86__0__Slow \
	Vtb_axi_lite_interconnect_arbiter_axi_inf__Slow \
	Vtb_axi_lite_interconnect_arbiter_axi_inf__DepSet_hdf170932__0__Slow \
	Vtb_axi_lite_interconnect_addr_decoder_axi_inf__Slow \
	Vtb_axi_lite_interconnect_addr_decoder_axi_inf__DepSet_hdd76e1d1__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_axi_lite_interconnect__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
