// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_RISCV__SYMS_H_
#define VERILATED_VTB_RISCV__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_riscv.h"

// INCLUDE MODULE CLASSES
#include "Vtb_riscv___024root.h"
#include "Vtb_riscv_rv_tests_pkg.h"
#include "Vtb_riscv_rv_tb_pkg.h"
#include "Vtb_riscv_pc_inf.h"
#include "Vtb_riscv_pc_mux_inf.h"
#include "Vtb_riscv_if_id_inf.h"
#include "Vtb_riscv_instr_parser_inf.h"
#include "Vtb_riscv_instruction_decoder_inf.h"
#include "Vtb_riscv_reg_file_inf.h"
#include "Vtb_riscv_immext_inf.h"
#include "Vtb_riscv_jump_branch_addr_inf.h"
#include "Vtb_riscv_id_ex_inf.h"
#include "Vtb_riscv_alu_ctrl_unit_inf.h"
#include "Vtb_riscv_alu_inf.h"
#include "Vtb_riscv_mdu_inf.h"
#include "Vtb_riscv_alusrc_mux_inf.h"
#include "Vtb_riscv_result_mux_inf.h"
#include "Vtb_riscv_ex_mem_inf.h"
#include "Vtb_riscv_load_ext_inf.h"
#include "Vtb_riscv_store_red_inf.h"
#include "Vtb_riscv_mem_wb_inf.h"
#include "Vtb_riscv_reg_store_mux_inf.h"
#include "Vtb_riscv_forwarding_unit_inf.h"
#include "Vtb_riscv_hazard_detection_unit_inf.h"
#include "Vtb_riscv___024unit.h"
#include "Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_riscv__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_riscv* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_riscv___024root            TOP;
    Vtb_riscv___024unit            TOP____024unit;
    Vtb_riscv_rv_tb_pkg            TOP__rv_tb_pkg;
    Vtb_riscv_rv_tests_pkg         TOP__rv_tests_pkg;
    Vtb_riscv_alu_ctrl_unit_inf    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_ctrl_if;
    Vtb_riscv_alu_inf              TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_if;
    Vtb_riscv_alusrc_mux_inf       TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alusrc_mux_if;
    Vtb_riscv_ex_mem_inf           TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__ex_mem_if;
    Vtb_riscv_forwarding_unit_inf  TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__fwd_if;
    Vtb_riscv_hazard_detection_unit_inf TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__hazard_if;
    Vtb_riscv_id_ex_inf            TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_ex_if;
    Vtb_riscv_if_id_inf            TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__if_id_if;
    Vtb_riscv_immext_inf           TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__immext_if;
    Vtb_riscv_instruction_decoder_inf TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_dec_if;
    Vtb_riscv_instr_parser_inf     TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_parser_if;
    Vtb_riscv_jump_branch_addr_inf TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__jump_branch_addr_if;
    Vtb_riscv_load_ext_inf         TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__load_ext_if;
    Vtb_riscv_mdu_inf              TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mdu_if;
    Vtb_riscv_reg_store_mux_inf    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_fwd_mux_if;
    Vtb_riscv_mem_wb_inf           TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_wb_if;
    Vtb_riscv_pc_inf               TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if;
    Vtb_riscv_pc_mux_inf           TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_mux_if;
    Vtb_riscv_reg_file_inf         TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_file_if;
    Vtb_riscv_reg_store_mux_inf    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_store_mux_if;
    Vtb_riscv_result_mux_inf       TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__result_mux_if;
    Vtb_riscv_store_red_inf        TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__store_red_if;
    Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg TOP__rv_tb_pkg__03a__03aprog_t__Vclpkg;
    Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg;
    Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg TOP__rv_tests_pkg__03a__03arv_gen__Vclpkg;

    // SCOPE NAMES
    VerilatedScope __Vscope_rv_tb_pkg__prog_t;
    VerilatedScope __Vscope_rv_tb_pkg__prog_t__dump_regs;
    VerilatedScope __Vscope_rv_tb_pkg__prog_t__emit;
    VerilatedScope __Vscope_rv_tb_pkg__prog_t__obs;
    VerilatedScope __Vscope_tb_riscv;
    VerilatedScope __Vscope_tb_riscv__sva_err;

    // CONSTRUCTORS
    Vtb_riscv__Syms(VerilatedContext* contextp, const char* namep, Vtb_riscv* modelp);
    ~Vtb_riscv__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
