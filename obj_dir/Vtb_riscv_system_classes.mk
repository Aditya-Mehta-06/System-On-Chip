# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_riscv_system.mk for the caller.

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
	Vtb_riscv_system \
	Vtb_riscv_system___024root__DepSet_hb8d98d21__0 \
	Vtb_riscv_system___024root__DepSet_hb8d98d21__1 \
	Vtb_riscv_system___024root__DepSet_hb8d98d21__2 \
	Vtb_riscv_system___024root__DepSet_hb8d98d21__3 \
	Vtb_riscv_system___024root__DepSet_hb8d98d21__4 \
	Vtb_riscv_system___024root__DepSet_h320522b9__0 \
	Vtb_riscv_system_pc_inf__DepSet_h3f28a06e__0 \
	Vtb_riscv_system_pc_mux_inf__DepSet_h7d95da85__0 \
	Vtb_riscv_system_if_id_inf__DepSet_h19b2e37f__0 \
	Vtb_riscv_system_instr_parser_inf__DepSet_h77fb6d82__0 \
	Vtb_riscv_system_instruction_decoder_inf__DepSet_h42b18217__0 \
	Vtb_riscv_system_reg_file_inf__DepSet_h483f8da8__0 \
	Vtb_riscv_system_immext_inf__DepSet_h2a071da9__0 \
	Vtb_riscv_system_jump_branch_addr_inf__DepSet_h783fccb0__0 \
	Vtb_riscv_system_id_ex_inf__DepSet_h8f55b370__0 \
	Vtb_riscv_system_alu_ctrl_unit_inf__DepSet_hc20a47b7__0 \
	Vtb_riscv_system_alu_inf__DepSet_hde513eea__0 \
	Vtb_riscv_system_mdu_inf__DepSet_h66c31adf__0 \
	Vtb_riscv_system_alusrc_mux_inf__DepSet_h9673f54f__0 \
	Vtb_riscv_system_result_mux_inf__DepSet_hf5fcd674__0 \
	Vtb_riscv_system_ex_mem_inf__DepSet_hbf625d2c__0 \
	Vtb_riscv_system_load_ext_inf__DepSet_h1e7ee362__0 \
	Vtb_riscv_system_store_red_inf__DepSet_h8fc23fa9__0 \
	Vtb_riscv_system_mem_wb_inf__DepSet_h25f9466f__0 \
	Vtb_riscv_system_reg_store_mux_inf__DepSet_h792fa5ed__0 \
	Vtb_riscv_system_forwarding_unit_inf__DepSet_heee2a1a8__0 \
	Vtb_riscv_system_hazard_detection_unit_inf__DepSet_h1361c7f5__0 \
	Vtb_riscv_system__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_riscv_system__ConstPool_0 \
	Vtb_riscv_system___024root__Slow \
	Vtb_riscv_system___024root__DepSet_hb8d98d21__0__Slow \
	Vtb_riscv_system___024root__DepSet_h320522b9__0__Slow \
	Vtb_riscv_system_pc_inf__Slow \
	Vtb_riscv_system_pc_inf__DepSet_h3f28a06e__0__Slow \
	Vtb_riscv_system_pc_mux_inf__Slow \
	Vtb_riscv_system_pc_mux_inf__DepSet_h7d95da85__0__Slow \
	Vtb_riscv_system_if_id_inf__Slow \
	Vtb_riscv_system_if_id_inf__DepSet_h19b2e37f__0__Slow \
	Vtb_riscv_system_instr_parser_inf__Slow \
	Vtb_riscv_system_instr_parser_inf__DepSet_h77fb6d82__0__Slow \
	Vtb_riscv_system_instruction_decoder_inf__Slow \
	Vtb_riscv_system_instruction_decoder_inf__DepSet_h42b18217__0__Slow \
	Vtb_riscv_system_reg_file_inf__Slow \
	Vtb_riscv_system_reg_file_inf__DepSet_h483f8da8__0__Slow \
	Vtb_riscv_system_immext_inf__Slow \
	Vtb_riscv_system_immext_inf__DepSet_h2a071da9__0__Slow \
	Vtb_riscv_system_jump_branch_addr_inf__Slow \
	Vtb_riscv_system_jump_branch_addr_inf__DepSet_h783fccb0__0__Slow \
	Vtb_riscv_system_id_ex_inf__Slow \
	Vtb_riscv_system_id_ex_inf__DepSet_h8f55b370__0__Slow \
	Vtb_riscv_system_alu_ctrl_unit_inf__Slow \
	Vtb_riscv_system_alu_ctrl_unit_inf__DepSet_hc20a47b7__0__Slow \
	Vtb_riscv_system_alu_inf__Slow \
	Vtb_riscv_system_alu_inf__DepSet_hde513eea__0__Slow \
	Vtb_riscv_system_mdu_inf__Slow \
	Vtb_riscv_system_mdu_inf__DepSet_h66c31adf__0__Slow \
	Vtb_riscv_system_alusrc_mux_inf__Slow \
	Vtb_riscv_system_alusrc_mux_inf__DepSet_h9673f54f__0__Slow \
	Vtb_riscv_system_result_mux_inf__Slow \
	Vtb_riscv_system_result_mux_inf__DepSet_hf5fcd674__0__Slow \
	Vtb_riscv_system_ex_mem_inf__Slow \
	Vtb_riscv_system_ex_mem_inf__DepSet_hbf625d2c__0__Slow \
	Vtb_riscv_system_load_ext_inf__Slow \
	Vtb_riscv_system_load_ext_inf__DepSet_h1e7ee362__0__Slow \
	Vtb_riscv_system_store_red_inf__Slow \
	Vtb_riscv_system_store_red_inf__DepSet_h8fc23fa9__0__Slow \
	Vtb_riscv_system_mem_wb_inf__Slow \
	Vtb_riscv_system_mem_wb_inf__DepSet_h25f9466f__0__Slow \
	Vtb_riscv_system_reg_store_mux_inf__Slow \
	Vtb_riscv_system_reg_store_mux_inf__DepSet_h792fa5ed__0__Slow \
	Vtb_riscv_system_forwarding_unit_inf__Slow \
	Vtb_riscv_system_forwarding_unit_inf__DepSet_heee2a1a8__0__Slow \
	Vtb_riscv_system_hazard_detection_unit_inf__Slow \
	Vtb_riscv_system_hazard_detection_unit_inf__DepSet_h1361c7f5__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_riscv_system__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
