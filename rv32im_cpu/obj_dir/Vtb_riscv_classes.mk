# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_riscv.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 0
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 0
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vtb_riscv \
	Vtb_riscv___024root__DepSet_h0964a072__0 \
	Vtb_riscv___024root__DepSet_h85a3cfcd__0 \
	Vtb_riscv___024root__DepSet_h63d7f93e__0 \
	Vtb_riscv___024root__DepSet_h31a31dfa__0 \
	Vtb_riscv_pc_inf__DepSet_h0e4a4b25__0 \
	Vtb_riscv_pc_mux_inf__DepSet_h0aefbe57__0 \
	Vtb_riscv_if_id_inf__DepSet_h22bfd36f__0 \
	Vtb_riscv_instr_parser_inf__DepSet_hb4cd50b1__0 \
	Vtb_riscv_instruction_decoder_inf__DepSet_h08c42d01__0 \
	Vtb_riscv_reg_file_inf__DepSet_h39e1e377__0 \
	Vtb_riscv_immext_inf__DepSet_he4df1c2c__0 \
	Vtb_riscv_jump_branch_addr_inf__DepSet_h067bae11__0 \
	Vtb_riscv_id_ex_inf__DepSet_h8044b2a2__0 \
	Vtb_riscv_alu_ctrl_unit_inf__DepSet_hb9622c26__0 \
	Vtb_riscv_alu_inf__DepSet_h1679b078__0 \
	Vtb_riscv_mdu_inf__DepSet_hc6510eaf__0 \
	Vtb_riscv_alusrc_mux_inf__DepSet_ha6942ef6__0 \
	Vtb_riscv_result_mux_inf__DepSet_h82f01b3f__0 \
	Vtb_riscv_ex_mem_inf__DepSet_h32d07d58__0 \
	Vtb_riscv_load_ext_inf__DepSet_h8f4328a8__0 \
	Vtb_riscv_store_red_inf__DepSet_hf554c6f6__0 \
	Vtb_riscv_mem_wb_inf__DepSet_hedc5eb38__0 \
	Vtb_riscv_reg_store_mux_inf__DepSet_hf1f8dfe2__0 \
	Vtb_riscv_forwarding_unit_inf__DepSet_h7d666702__0 \
	Vtb_riscv_hazard_detection_unit_inf__DepSet_h71295875__0 \
	Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg__DepSet_hd2e89238__0 \
	Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg__DepSet_h474a9207__0 \
	Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg__DepSet_h5c174fc0__0 \
	Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg__DepSet_h4e684273__0 \
	Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg__DepSet_hf8967ff9__0 \
	Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg__DepSet_hda6c5a4b__0 \
	Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg__DepSet_h30f64996__0 \
	Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg__DepSet_h649a9831__0 \
	Vtb_riscv__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_riscv__ConstPool_0 \
	Vtb_riscv___024root__Slow \
	Vtb_riscv___024root__DepSet_h0964a072__0__Slow \
	Vtb_riscv___024root__DepSet_h31a31dfa__0__Slow \
	Vtb_riscv_rv_tests_pkg__Slow \
	Vtb_riscv_rv_tests_pkg__DepSet_hfe2a708f__0__Slow \
	Vtb_riscv_rv_tb_pkg__Slow \
	Vtb_riscv_rv_tb_pkg__DepSet_h416e305d__0__Slow \
	Vtb_riscv_pc_inf__Slow \
	Vtb_riscv_pc_inf__DepSet_h0e4a4b25__0__Slow \
	Vtb_riscv_pc_mux_inf__Slow \
	Vtb_riscv_pc_mux_inf__DepSet_h0aefbe57__0__Slow \
	Vtb_riscv_if_id_inf__Slow \
	Vtb_riscv_if_id_inf__DepSet_h22bfd36f__0__Slow \
	Vtb_riscv_instr_parser_inf__Slow \
	Vtb_riscv_instr_parser_inf__DepSet_hb4cd50b1__0__Slow \
	Vtb_riscv_instruction_decoder_inf__Slow \
	Vtb_riscv_instruction_decoder_inf__DepSet_h08c42d01__0__Slow \
	Vtb_riscv_reg_file_inf__Slow \
	Vtb_riscv_reg_file_inf__DepSet_h39e1e377__0__Slow \
	Vtb_riscv_immext_inf__Slow \
	Vtb_riscv_immext_inf__DepSet_he4df1c2c__0__Slow \
	Vtb_riscv_jump_branch_addr_inf__Slow \
	Vtb_riscv_jump_branch_addr_inf__DepSet_h067bae11__0__Slow \
	Vtb_riscv_id_ex_inf__Slow \
	Vtb_riscv_id_ex_inf__DepSet_h8044b2a2__0__Slow \
	Vtb_riscv_alu_ctrl_unit_inf__Slow \
	Vtb_riscv_alu_ctrl_unit_inf__DepSet_hb9622c26__0__Slow \
	Vtb_riscv_alu_inf__Slow \
	Vtb_riscv_alu_inf__DepSet_h1679b078__0__Slow \
	Vtb_riscv_mdu_inf__Slow \
	Vtb_riscv_mdu_inf__DepSet_hc6510eaf__0__Slow \
	Vtb_riscv_alusrc_mux_inf__Slow \
	Vtb_riscv_alusrc_mux_inf__DepSet_ha6942ef6__0__Slow \
	Vtb_riscv_result_mux_inf__Slow \
	Vtb_riscv_result_mux_inf__DepSet_h82f01b3f__0__Slow \
	Vtb_riscv_ex_mem_inf__Slow \
	Vtb_riscv_ex_mem_inf__DepSet_h32d07d58__0__Slow \
	Vtb_riscv_load_ext_inf__Slow \
	Vtb_riscv_load_ext_inf__DepSet_h8f4328a8__0__Slow \
	Vtb_riscv_store_red_inf__Slow \
	Vtb_riscv_store_red_inf__DepSet_hf554c6f6__0__Slow \
	Vtb_riscv_mem_wb_inf__Slow \
	Vtb_riscv_mem_wb_inf__DepSet_hedc5eb38__0__Slow \
	Vtb_riscv_reg_store_mux_inf__Slow \
	Vtb_riscv_reg_store_mux_inf__DepSet_hf1f8dfe2__0__Slow \
	Vtb_riscv_forwarding_unit_inf__Slow \
	Vtb_riscv_forwarding_unit_inf__DepSet_h7d666702__0__Slow \
	Vtb_riscv_hazard_detection_unit_inf__Slow \
	Vtb_riscv_hazard_detection_unit_inf__DepSet_h71295875__0__Slow \
	Vtb_riscv___024unit__Slow \
	Vtb_riscv___024unit__DepSet_h24947111__0__Slow \
	Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg__Slow \
	Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg__DepSet_h5c174fc0__0__Slow \
	Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg__Slow \
	Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg__DepSet_hf8967ff9__0__Slow \
	Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg__Slow \
	Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg__DepSet_h649a9831__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_riscv__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
