// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system.h"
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

// FUNCTIONS
Vtb_riscv_system__Syms::~Vtb_riscv_system__Syms()
{
}

Vtb_riscv_system__Syms::Vtb_riscv_system__Syms(VerilatedContext* contextp, const char* namep, Vtb_riscv_system* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if{this, Verilated::catName(namep, "tb_riscv_system.dut.alu_ctrl_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__alu_if{this, Verilated::catName(namep, "tb_riscv_system.dut.alu_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if{this, Verilated::catName(namep, "tb_riscv_system.dut.alusrc_mux_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if{this, Verilated::catName(namep, "tb_riscv_system.dut.ex_mem_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__fwd_if{this, Verilated::catName(namep, "tb_riscv_system.dut.fwd_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__hazard_if{this, Verilated::catName(namep, "tb_riscv_system.dut.hazard_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if{this, Verilated::catName(namep, "tb_riscv_system.dut.id_ex_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__if_id_if{this, Verilated::catName(namep, "tb_riscv_system.dut.if_id_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__immext_if{this, Verilated::catName(namep, "tb_riscv_system.dut.immext_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if{this, Verilated::catName(namep, "tb_riscv_system.dut.instr_dec_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if{this, Verilated::catName(namep, "tb_riscv_system.dut.instr_parser_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if{this, Verilated::catName(namep, "tb_riscv_system.dut.jump_branch_addr_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if{this, Verilated::catName(namep, "tb_riscv_system.dut.load_ext_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__mdu_if{this, Verilated::catName(namep, "tb_riscv_system.dut.mdu_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if{this, Verilated::catName(namep, "tb_riscv_system.dut.mem_fwd_mux_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if{this, Verilated::catName(namep, "tb_riscv_system.dut.mem_wb_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__pc_if{this, Verilated::catName(namep, "tb_riscv_system.dut.pc_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if{this, Verilated::catName(namep, "tb_riscv_system.dut.pc_mux_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if{this, Verilated::catName(namep, "tb_riscv_system.dut.reg_file_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if{this, Verilated::catName(namep, "tb_riscv_system.dut.reg_store_mux_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if{this, Verilated::catName(namep, "tb_riscv_system.dut.result_mux_if")}
    , TOP__tb_riscv_system__DOT__dut__DOT__store_red_if{this, Verilated::catName(namep, "tb_riscv_system.dut.store_red_if")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if = &TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__alu_if = &TOP__tb_riscv_system__DOT__dut__DOT__alu_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if = &TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__ex_mem_if = &TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__fwd_if = &TOP__tb_riscv_system__DOT__dut__DOT__fwd_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__hazard_if = &TOP__tb_riscv_system__DOT__dut__DOT__hazard_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__id_ex_if = &TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__if_id_if = &TOP__tb_riscv_system__DOT__dut__DOT__if_id_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__immext_if = &TOP__tb_riscv_system__DOT__dut__DOT__immext_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__instr_dec_if = &TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__instr_parser_if = &TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if = &TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__load_ext_if = &TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__mdu_if = &TOP__tb_riscv_system__DOT__dut__DOT__mdu_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if = &TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__mem_wb_if = &TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__pc_if = &TOP__tb_riscv_system__DOT__dut__DOT__pc_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__pc_mux_if = &TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__reg_file_if = &TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if = &TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__result_mux_if = &TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if;
    TOP.__PVT__tb_riscv_system__DOT__dut__DOT__store_red_if = &TOP__tb_riscv_system__DOT__dut__DOT__store_red_if;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__alu_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__immext_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__pc_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if.__Vconfigure(false);
    TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if.__Vconfigure(true);
    TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.__Vconfigure(true);
}
