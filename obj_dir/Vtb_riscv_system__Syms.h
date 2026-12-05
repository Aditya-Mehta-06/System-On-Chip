// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_RISCV_SYSTEM__SYMS_H_
#define VERILATED_VTB_RISCV_SYSTEM__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_riscv_system.h"

// INCLUDE MODULE CLASSES
#include "Vtb_riscv_system___024root.h"
#include "Vtb_riscv_system_pc_inf.h"
#include "Vtb_riscv_system_pc_mux_inf.h"
#include "Vtb_riscv_system_if_id_inf.h"
#include "Vtb_riscv_system_instr_parser_inf.h"
#include "Vtb_riscv_system_instruction_decoder_inf.h"
#include "Vtb_riscv_system_reg_file_inf.h"
#include "Vtb_riscv_system_immext_inf.h"
#include "Vtb_riscv_system_jump_branch_addr_inf.h"
#include "Vtb_riscv_system_id_ex_inf.h"
#include "Vtb_riscv_system_alu_ctrl_unit_inf.h"
#include "Vtb_riscv_system_alu_inf.h"
#include "Vtb_riscv_system_mdu_inf.h"
#include "Vtb_riscv_system_alusrc_mux_inf.h"
#include "Vtb_riscv_system_result_mux_inf.h"
#include "Vtb_riscv_system_ex_mem_inf.h"
#include "Vtb_riscv_system_load_ext_inf.h"
#include "Vtb_riscv_system_store_red_inf.h"
#include "Vtb_riscv_system_mem_wb_inf.h"
#include "Vtb_riscv_system_reg_store_mux_inf.h"
#include "Vtb_riscv_system_forwarding_unit_inf.h"
#include "Vtb_riscv_system_hazard_detection_unit_inf.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_riscv_system__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_riscv_system* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_riscv_system___024root     TOP;
    Vtb_riscv_system_alu_ctrl_unit_inf TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if;
    Vtb_riscv_system_alu_inf       TOP__tb_riscv_system__DOT__dut__DOT__alu_if;
    Vtb_riscv_system_alusrc_mux_inf TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if;
    Vtb_riscv_system_ex_mem_inf    TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if;
    Vtb_riscv_system_forwarding_unit_inf TOP__tb_riscv_system__DOT__dut__DOT__fwd_if;
    Vtb_riscv_system_hazard_detection_unit_inf TOP__tb_riscv_system__DOT__dut__DOT__hazard_if;
    Vtb_riscv_system_id_ex_inf     TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if;
    Vtb_riscv_system_if_id_inf     TOP__tb_riscv_system__DOT__dut__DOT__if_id_if;
    Vtb_riscv_system_immext_inf    TOP__tb_riscv_system__DOT__dut__DOT__immext_if;
    Vtb_riscv_system_instruction_decoder_inf TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if;
    Vtb_riscv_system_instr_parser_inf TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if;
    Vtb_riscv_system_jump_branch_addr_inf TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if;
    Vtb_riscv_system_load_ext_inf  TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if;
    Vtb_riscv_system_mdu_inf       TOP__tb_riscv_system__DOT__dut__DOT__mdu_if;
    Vtb_riscv_system_reg_store_mux_inf TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if;
    Vtb_riscv_system_mem_wb_inf    TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if;
    Vtb_riscv_system_pc_inf        TOP__tb_riscv_system__DOT__dut__DOT__pc_if;
    Vtb_riscv_system_pc_mux_inf    TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if;
    Vtb_riscv_system_reg_file_inf  TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if;
    Vtb_riscv_system_reg_store_mux_inf TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if;
    Vtb_riscv_system_result_mux_inf TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if;
    Vtb_riscv_system_store_red_inf TOP__tb_riscv_system__DOT__dut__DOT__store_red_if;

    // CONSTRUCTORS
    Vtb_riscv_system__Syms(VerilatedContext* contextp, const char* namep, Vtb_riscv_system* modelp);
    ~Vtb_riscv_system__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
