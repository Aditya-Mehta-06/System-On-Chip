// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv.h"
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

// FUNCTIONS
Vtb_riscv__Syms::~Vtb_riscv__Syms()
{
}

Vtb_riscv__Syms::Vtb_riscv__Syms(VerilatedContext* contextp, const char* namep, Vtb_riscv* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP____024unit{this, Verilated::catName(namep, "$unit")}
    , TOP__rv_tb_pkg{this, Verilated::catName(namep, "rv_tb_pkg")}
    , TOP__rv_tests_pkg{this, Verilated::catName(namep, "rv_tests_pkg")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_ctrl_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.alu_ctrl_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.alu_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alusrc_mux_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.alusrc_mux_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__ex_mem_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.ex_mem_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__fwd_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.fwd_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__hazard_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.hazard_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_ex_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.id_ex_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__if_id_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.if_id_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__immext_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.immext_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_dec_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.instr_dec_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_parser_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.instr_parser_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__jump_branch_addr_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.jump_branch_addr_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__load_ext_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.load_ext_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mdu_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.mdu_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_fwd_mux_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.mem_fwd_mux_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_wb_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.mem_wb_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.pc_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_mux_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.pc_mux_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_file_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.reg_file_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_store_mux_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.reg_store_mux_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__result_mux_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.result_mux_if")}
    , TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__store_red_if{this, Verilated::catName(namep, "tb_riscv.dut.u_cpu.store_red_if")}
    , TOP__rv_tb_pkg__03a__03aprog_t__Vclpkg{this, Verilated::catName(namep, "rv_tb_pkg::prog_t__Vclpkg")}
    , TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg{this, Verilated::catName(namep, "rv_tb_pkg::rv_iss__Vclpkg")}
    , TOP__rv_tests_pkg__03a__03arv_gen__Vclpkg{this, Verilated::catName(namep, "rv_tests_pkg::rv_gen__Vclpkg")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT____024unit = &TOP____024unit;
    TOP.__PVT__rv_tb_pkg = &TOP__rv_tb_pkg;
    TOP.__PVT__rv_tests_pkg = &TOP__rv_tests_pkg;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_ctrl_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_ctrl_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alusrc_mux_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alusrc_mux_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__ex_mem_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__ex_mem_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__fwd_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__fwd_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__hazard_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__hazard_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_ex_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_ex_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__if_id_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__if_id_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__immext_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__immext_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_dec_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_dec_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_parser_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_parser_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__jump_branch_addr_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__jump_branch_addr_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__load_ext_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__load_ext_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mdu_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mdu_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_fwd_mux_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_fwd_mux_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_wb_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_wb_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_mux_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_mux_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_file_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_file_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_store_mux_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_store_mux_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__result_mux_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__result_mux_if;
    TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__store_red_if = &TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__store_red_if;
    TOP.rv_tb_pkg__03a__03aprog_t__Vclpkg = &TOP__rv_tb_pkg__03a__03aprog_t__Vclpkg;
    TOP.rv_tb_pkg__03a__03arv_iss__Vclpkg = &TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg;
    TOP.rv_tests_pkg__03a__03arv_gen__Vclpkg = &TOP__rv_tests_pkg__03a__03arv_gen__Vclpkg;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP____024unit.__Vconfigure(true);
    TOP__rv_tb_pkg.__Vconfigure(true);
    TOP__rv_tests_pkg.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_ctrl_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alusrc_mux_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__ex_mem_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__fwd_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__hazard_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_ex_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__if_id_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__immext_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_dec_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_parser_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__jump_branch_addr_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__load_ext_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mdu_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_fwd_mux_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_wb_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_mux_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_file_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_store_mux_if.__Vconfigure(false);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__result_mux_if.__Vconfigure(true);
    TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__store_red_if.__Vconfigure(true);
    TOP__rv_tb_pkg__03a__03aprog_t__Vclpkg.__Vconfigure(true);
    TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__Vconfigure(true);
    TOP__rv_tests_pkg__03a__03arv_gen__Vclpkg.__Vconfigure(true);
    // Setup scopes
    __Vscope_rv_tb_pkg__prog_t.configure(this, name(), "rv_tb_pkg.prog_t", "prog_t", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_rv_tb_pkg__prog_t__dump_regs.configure(this, name(), "rv_tb_pkg.prog_t.dump_regs", "dump_regs", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_rv_tb_pkg__prog_t__emit.configure(this, name(), "rv_tb_pkg.prog_t.emit", "emit", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_rv_tb_pkg__prog_t__obs.configure(this, name(), "rv_tb_pkg.prog_t.obs", "obs", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_riscv.configure(this, name(), "tb_riscv", "tb_riscv", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_riscv__sva_err.configure(this, name(), "tb_riscv.sva_err", "sva_err", -9, VerilatedScope::SCOPE_OTHER);
}
