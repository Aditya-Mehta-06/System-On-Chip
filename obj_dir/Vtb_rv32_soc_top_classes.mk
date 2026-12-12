# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_rv32_soc_top.mk for the caller.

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
VM_TRACE = 1
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vtb_rv32_soc_top \
	Vtb_rv32_soc_top___024root__DepSet_h98829d41__0 \
	Vtb_rv32_soc_top___024root__DepSet_h98829d41__1 \
	Vtb_rv32_soc_top___024root__DepSet_h98829d41__2 \
	Vtb_rv32_soc_top___024root__DepSet_h98829d41__3 \
	Vtb_rv32_soc_top___024root__DepSet_haa850851__0 \
	Vtb_rv32_soc_top_axi_lite_interconnect_inf__DepSet_h1f8cd367__0 \
	Vtb_rv32_soc_top_boot_rom_inf__DepSet_h3a8eb26f__0 \
	Vtb_rv32_soc_top_sram_inf__DepSet_hc031850d__0 \
	Vtb_rv32_soc_top_err_slave_axi_inf__DepSet_h7bb67909__0 \
	Vtb_rv32_soc_top_axi_read_path_inf__DepSet_h034a01e2__0 \
	Vtb_rv32_soc_top_axi_write_path_inf__DepSet_hbd142503__0 \
	Vtb_rv32_soc_top_pc_inf__DepSet_he80a3a8d__0 \
	Vtb_rv32_soc_top_pc_mux_inf__DepSet_h4557f7b0__0 \
	Vtb_rv32_soc_top_if_id_inf__DepSet_h08bdd18b__0 \
	Vtb_rv32_soc_top_instr_parser_inf__DepSet_h9690ec9a__0 \
	Vtb_rv32_soc_top_instruction_decoder_inf__DepSet_he42db3db__0 \
	Vtb_rv32_soc_top_reg_file_inf__DepSet_heb7690d2__0 \
	Vtb_rv32_soc_top_immext_inf__DepSet_h231a8c6b__0 \
	Vtb_rv32_soc_top_jump_branch_addr_inf__DepSet_hc65099f0__0 \
	Vtb_rv32_soc_top_id_ex_inf__DepSet_hf700554a__0 \
	Vtb_rv32_soc_top_alu_ctrl_unit_inf__DepSet_h608f73b5__0 \
	Vtb_rv32_soc_top_alu_inf__DepSet_h147c054a__0 \
	Vtb_rv32_soc_top_mdu_inf__DepSet_hdca363c0__0 \
	Vtb_rv32_soc_top_alusrc_mux_inf__DepSet_h105b3dce__0 \
	Vtb_rv32_soc_top_result_mux_inf__DepSet_h4b2513b2__0 \
	Vtb_rv32_soc_top_ex_mem_inf__DepSet_h6fbddd44__0 \
	Vtb_rv32_soc_top_load_ext_inf__DepSet_h442ad0e3__0 \
	Vtb_rv32_soc_top_store_red_inf__DepSet_h2eb85ff0__0 \
	Vtb_rv32_soc_top_mem_wb_inf__DepSet_hb052e0a0__0 \
	Vtb_rv32_soc_top_reg_store_mux_inf__DepSet_h3f6a31a5__0 \
	Vtb_rv32_soc_top_csr_reg_inf__DepSet_h0684b888__0 \
	Vtb_rv32_soc_top_forwarding_unit_inf__DepSet_h2833c0a4__0 \
	Vtb_rv32_soc_top_hazard_detection_unit_inf__DepSet_heb4aafb0__0 \
	Vtb_rv32_soc_top_arbiter_axi_inf__DepSet_ha00a990d__0 \
	Vtb_rv32_soc_top_addr_decoder_axi_inf__DepSet_h9d1d0503__0 \
	Vtb_rv32_soc_top__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_rv32_soc_top__ConstPool_0 \
	Vtb_rv32_soc_top___024root__Slow \
	Vtb_rv32_soc_top___024root__DepSet_h98829d41__0__Slow \
	Vtb_rv32_soc_top___024root__DepSet_haa850851__0__Slow \
	Vtb_rv32_soc_top_axi_lite_interconnect_inf__Slow \
	Vtb_rv32_soc_top_axi_lite_interconnect_inf__DepSet_h1f8cd367__0__Slow \
	Vtb_rv32_soc_top_boot_rom_inf__Slow \
	Vtb_rv32_soc_top_boot_rom_inf__DepSet_h3a8eb26f__0__Slow \
	Vtb_rv32_soc_top_sram_inf__Slow \
	Vtb_rv32_soc_top_sram_inf__DepSet_hc031850d__0__Slow \
	Vtb_rv32_soc_top_err_slave_axi_inf__Slow \
	Vtb_rv32_soc_top_err_slave_axi_inf__DepSet_h7bb67909__0__Slow \
	Vtb_rv32_soc_top_axi_read_path_inf__Slow \
	Vtb_rv32_soc_top_axi_read_path_inf__DepSet_h034a01e2__0__Slow \
	Vtb_rv32_soc_top_axi_write_path_inf__Slow \
	Vtb_rv32_soc_top_axi_write_path_inf__DepSet_hbd142503__0__Slow \
	Vtb_rv32_soc_top_pc_inf__Slow \
	Vtb_rv32_soc_top_pc_inf__DepSet_he80a3a8d__0__Slow \
	Vtb_rv32_soc_top_pc_mux_inf__Slow \
	Vtb_rv32_soc_top_pc_mux_inf__DepSet_h4557f7b0__0__Slow \
	Vtb_rv32_soc_top_if_id_inf__Slow \
	Vtb_rv32_soc_top_if_id_inf__DepSet_h08bdd18b__0__Slow \
	Vtb_rv32_soc_top_instr_parser_inf__Slow \
	Vtb_rv32_soc_top_instr_parser_inf__DepSet_h9690ec9a__0__Slow \
	Vtb_rv32_soc_top_instruction_decoder_inf__Slow \
	Vtb_rv32_soc_top_instruction_decoder_inf__DepSet_he42db3db__0__Slow \
	Vtb_rv32_soc_top_reg_file_inf__Slow \
	Vtb_rv32_soc_top_reg_file_inf__DepSet_heb7690d2__0__Slow \
	Vtb_rv32_soc_top_immext_inf__Slow \
	Vtb_rv32_soc_top_immext_inf__DepSet_h231a8c6b__0__Slow \
	Vtb_rv32_soc_top_jump_branch_addr_inf__Slow \
	Vtb_rv32_soc_top_jump_branch_addr_inf__DepSet_hc65099f0__0__Slow \
	Vtb_rv32_soc_top_id_ex_inf__Slow \
	Vtb_rv32_soc_top_id_ex_inf__DepSet_hf700554a__0__Slow \
	Vtb_rv32_soc_top_alu_ctrl_unit_inf__Slow \
	Vtb_rv32_soc_top_alu_ctrl_unit_inf__DepSet_h608f73b5__0__Slow \
	Vtb_rv32_soc_top_alu_inf__Slow \
	Vtb_rv32_soc_top_alu_inf__DepSet_h147c054a__0__Slow \
	Vtb_rv32_soc_top_mdu_inf__Slow \
	Vtb_rv32_soc_top_mdu_inf__DepSet_hdca363c0__0__Slow \
	Vtb_rv32_soc_top_alusrc_mux_inf__Slow \
	Vtb_rv32_soc_top_alusrc_mux_inf__DepSet_h105b3dce__0__Slow \
	Vtb_rv32_soc_top_result_mux_inf__Slow \
	Vtb_rv32_soc_top_result_mux_inf__DepSet_h4b2513b2__0__Slow \
	Vtb_rv32_soc_top_ex_mem_inf__Slow \
	Vtb_rv32_soc_top_ex_mem_inf__DepSet_h6fbddd44__0__Slow \
	Vtb_rv32_soc_top_load_ext_inf__Slow \
	Vtb_rv32_soc_top_load_ext_inf__DepSet_h442ad0e3__0__Slow \
	Vtb_rv32_soc_top_store_red_inf__Slow \
	Vtb_rv32_soc_top_store_red_inf__DepSet_h2eb85ff0__0__Slow \
	Vtb_rv32_soc_top_mem_wb_inf__Slow \
	Vtb_rv32_soc_top_mem_wb_inf__DepSet_hb052e0a0__0__Slow \
	Vtb_rv32_soc_top_reg_store_mux_inf__Slow \
	Vtb_rv32_soc_top_reg_store_mux_inf__DepSet_h3f6a31a5__0__Slow \
	Vtb_rv32_soc_top_csr_reg_inf__Slow \
	Vtb_rv32_soc_top_csr_reg_inf__DepSet_h0684b888__0__Slow \
	Vtb_rv32_soc_top_forwarding_unit_inf__Slow \
	Vtb_rv32_soc_top_forwarding_unit_inf__DepSet_h2833c0a4__0__Slow \
	Vtb_rv32_soc_top_hazard_detection_unit_inf__Slow \
	Vtb_rv32_soc_top_hazard_detection_unit_inf__DepSet_heb4aafb0__0__Slow \
	Vtb_rv32_soc_top_arbiter_axi_inf__Slow \
	Vtb_rv32_soc_top_arbiter_axi_inf__DepSet_ha00a990d__0__Slow \
	Vtb_rv32_soc_top_addr_decoder_axi_inf__Slow \
	Vtb_rv32_soc_top_addr_decoder_axi_inf__DepSet_h9d1d0503__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vtb_rv32_soc_top__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_rv32_soc_top__Syms \
	Vtb_rv32_soc_top__Trace__0__Slow \
	Vtb_rv32_soc_top__TraceDecls__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_vcd_c \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
