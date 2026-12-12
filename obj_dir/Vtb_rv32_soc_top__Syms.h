// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_RV32_SOC_TOP__SYMS_H_
#define VERILATED_VTB_RV32_SOC_TOP__SYMS_H_  // guard

#include "verilated.h"
#include "verilated_vcd_c.h"

// INCLUDE MODEL CLASS

#include "Vtb_rv32_soc_top.h"

// INCLUDE MODULE CLASSES
#include "Vtb_rv32_soc_top___024root.h"
#include "Vtb_rv32_soc_top_axi_lite_interconnect_inf.h"
#include "Vtb_rv32_soc_top_boot_rom_inf.h"
#include "Vtb_rv32_soc_top_sram_inf.h"
#include "Vtb_rv32_soc_top_err_slave_axi_inf.h"
#include "Vtb_rv32_soc_top_axi_read_path_inf.h"
#include "Vtb_rv32_soc_top_axi_write_path_inf.h"
#include "Vtb_rv32_soc_top_pc_inf.h"
#include "Vtb_rv32_soc_top_pc_mux_inf.h"
#include "Vtb_rv32_soc_top_if_id_inf.h"
#include "Vtb_rv32_soc_top_instr_parser_inf.h"
#include "Vtb_rv32_soc_top_instruction_decoder_inf.h"
#include "Vtb_rv32_soc_top_reg_file_inf.h"
#include "Vtb_rv32_soc_top_immext_inf.h"
#include "Vtb_rv32_soc_top_jump_branch_addr_inf.h"
#include "Vtb_rv32_soc_top_id_ex_inf.h"
#include "Vtb_rv32_soc_top_alu_ctrl_unit_inf.h"
#include "Vtb_rv32_soc_top_alu_inf.h"
#include "Vtb_rv32_soc_top_mdu_inf.h"
#include "Vtb_rv32_soc_top_alusrc_mux_inf.h"
#include "Vtb_rv32_soc_top_result_mux_inf.h"
#include "Vtb_rv32_soc_top_ex_mem_inf.h"
#include "Vtb_rv32_soc_top_load_ext_inf.h"
#include "Vtb_rv32_soc_top_store_red_inf.h"
#include "Vtb_rv32_soc_top_mem_wb_inf.h"
#include "Vtb_rv32_soc_top_reg_store_mux_inf.h"
#include "Vtb_rv32_soc_top_csr_reg_inf.h"
#include "Vtb_rv32_soc_top_forwarding_unit_inf.h"
#include "Vtb_rv32_soc_top_hazard_detection_unit_inf.h"
#include "Vtb_rv32_soc_top_arbiter_axi_inf.h"
#include "Vtb_rv32_soc_top_addr_decoder_axi_inf.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_rv32_soc_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_rv32_soc_top* const __Vm_modelp;
    bool __Vm_dumping = false;  // Dumping is active
    VerilatedMutex __Vm_dumperMutex;  // Protect __Vm_dumperp
    VerilatedVcdC* __Vm_dumperp VL_GUARDED_BY(__Vm_dumperMutex) = nullptr;  /// Trace class for $dump*
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_rv32_soc_top___024root     TOP;
    Vtb_rv32_soc_top_axi_lite_interconnect_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if;
    Vtb_rv32_soc_top_boot_rom_inf  TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if;
    Vtb_rv32_soc_top_sram_inf      TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if;
    Vtb_rv32_soc_top_err_slave_axi_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if;
    Vtb_rv32_soc_top_axi_read_path_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if;
    Vtb_rv32_soc_top_addr_decoder_axi_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if;
    Vtb_rv32_soc_top_arbiter_axi_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if;
    Vtb_rv32_soc_top_addr_decoder_axi_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if;
    Vtb_rv32_soc_top_arbiter_axi_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if;
    Vtb_rv32_soc_top_axi_write_path_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if;
    Vtb_rv32_soc_top_alu_ctrl_unit_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if;
    Vtb_rv32_soc_top_alu_inf       TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if;
    Vtb_rv32_soc_top_alusrc_mux_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if;
    Vtb_rv32_soc_top_csr_reg_inf   TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if;
    Vtb_rv32_soc_top_ex_mem_inf    TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if;
    Vtb_rv32_soc_top_forwarding_unit_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if;
    Vtb_rv32_soc_top_hazard_detection_unit_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if;
    Vtb_rv32_soc_top_id_ex_inf     TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if;
    Vtb_rv32_soc_top_if_id_inf     TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if;
    Vtb_rv32_soc_top_immext_inf    TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if;
    Vtb_rv32_soc_top_instruction_decoder_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if;
    Vtb_rv32_soc_top_instr_parser_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if;
    Vtb_rv32_soc_top_jump_branch_addr_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if;
    Vtb_rv32_soc_top_load_ext_inf  TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if;
    Vtb_rv32_soc_top_mdu_inf       TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if;
    Vtb_rv32_soc_top_reg_store_mux_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if;
    Vtb_rv32_soc_top_mem_wb_inf    TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if;
    Vtb_rv32_soc_top_pc_inf        TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if;
    Vtb_rv32_soc_top_pc_mux_inf    TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if;
    Vtb_rv32_soc_top_reg_file_inf  TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if;
    Vtb_rv32_soc_top_reg_store_mux_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if;
    Vtb_rv32_soc_top_result_mux_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if;
    Vtb_rv32_soc_top_store_red_inf TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if;

    // CONSTRUCTORS
    Vtb_rv32_soc_top__Syms(VerilatedContext* contextp, const char* namep, Vtb_rv32_soc_top* modelp);
    ~Vtb_rv32_soc_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
    void _traceDump();
    void _traceDumpOpen();
    void _traceDumpClose();
};

#endif  // guard
