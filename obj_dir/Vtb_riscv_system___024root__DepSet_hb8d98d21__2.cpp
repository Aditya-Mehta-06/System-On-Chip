// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system__Syms.h"
#include "Vtb_riscv_system___024root.h"

VlCoroutine Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__2(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__2\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__1362__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__1362__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1362__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1362__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__j_link_test;
    __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__j_link_test = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__jalr_target;
    __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__jalr_target = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__lw_jalr_target;
    __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__lw_jalr_target = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__1365__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__1365__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1375__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1375__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1375__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1375__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1382__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1382__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1382__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1382__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1383__instr;
    __Vtask_tb_riscv_system__DOT__emit__1383__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1384__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1384__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1384__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1384__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1384__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1384__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1413__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1413__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1413__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1413__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1420__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1420__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1420__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1420__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1421__instr;
    __Vtask_tb_riscv_system__DOT__emit__1421__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1422__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1422__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1422__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1422__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1422__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1422__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1462__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1462__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1462__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1462__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__1463__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1463__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__1463__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1463__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1464__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1464__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1465__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_j__1465__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1465__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_j__1465__offset_bytes = 0;
    IData/*20:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1465__imm;
    __Vfunc_tb_riscv_system__DOT__enc_j__1465__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1469__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1469__Vfuncout = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1470__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1470__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1471__instr;
    __Vtask_tb_riscv_system__DOT__emit__1471__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1472__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1472__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1472__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1472__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1482__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1482__Vfuncout = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1483__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1483__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1484__instr;
    __Vtask_tb_riscv_system__DOT__emit__1484__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1485__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1485__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1485__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1485__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1502__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1502__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1502__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1502__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1509__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1509__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1509__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1509__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1510__instr;
    __Vtask_tb_riscv_system__DOT__emit__1510__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1511__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1511__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1511__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1511__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1511__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1511__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1512__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1512__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1512__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1512__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1512__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1512__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1512__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1512__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1513__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1513__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1513__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1513__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1514__instr;
    __Vtask_tb_riscv_system__DOT__emit__1514__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1515__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1515__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1515__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1515__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1515__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1515__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1516__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1516__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1516__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1516__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1516__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1516__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1517__instr;
    __Vtask_tb_riscv_system__DOT__emit__1517__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1518__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1518__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1518__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1518__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1518__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1518__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1518__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1518__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1530__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_jal;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_jal = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_sw;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_sw = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_div;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_div = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__bad_jal_target;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__bad_jal_target = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__skip_bad;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__skip_bad = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__1533__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__1533__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1543__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1543__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1543__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1543__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1550__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1550__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1550__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1550__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1551__instr;
    __Vtask_tb_riscv_system__DOT__emit__1551__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1552__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1552__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1552__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1552__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1552__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1552__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1553__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1553__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1553__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1553__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1560__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1560__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1560__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1560__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1561__instr;
    __Vtask_tb_riscv_system__DOT__emit__1561__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1562__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1562__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1562__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1562__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1562__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1562__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1563__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1563__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1563__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1563__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1570__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1570__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1570__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1570__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1571__instr;
    __Vtask_tb_riscv_system__DOT__emit__1571__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1572__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1572__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1572__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1572__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1572__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1572__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1573__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1573__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1573__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1573__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1580__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1580__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1580__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1580__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1581__instr;
    __Vtask_tb_riscv_system__DOT__emit__1581__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1582__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1582__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1582__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1582__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1582__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1582__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1586__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1586__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1586__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1586__idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1587__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1587__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1587__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1587__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1591__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1591__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1591__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1591__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1592__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1592__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1593__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__1593__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1593__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__1593__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1593__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__1593__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1597__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1597__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1597__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1597__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1604__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1604__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1604__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1604__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1605__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1605__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1606__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__1606__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1606__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__1606__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1606__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__1606__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1610__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1610__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1610__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1610__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1614__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1614__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1614__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1614__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1615__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1615__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1616__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__1616__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1616__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__1616__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1616__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__1616__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1617__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1617__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1617__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1617__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1617__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1617__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1617__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1617__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1618__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1618__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1618__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1618__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1619__instr;
    __Vtask_tb_riscv_system__DOT__emit__1619__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1620__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1620__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1620__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1620__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1620__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1620__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1621__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1621__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1621__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1621__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1621__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1621__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1622__instr;
    __Vtask_tb_riscv_system__DOT__emit__1622__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1623__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1623__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1623__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1623__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1623__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1623__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1623__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1623__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1660__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1660__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1660__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1660__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__1661__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1661__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__1661__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1661__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1662__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1662__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1663__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_j__1663__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1663__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_j__1663__offset_bytes = 0;
    IData/*20:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1663__imm;
    __Vfunc_tb_riscv_system__DOT__enc_j__1663__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__1667__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1667__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__1667__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1667__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1668__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1668__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1669__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_j__1669__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1669__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_j__1669__offset_bytes = 0;
    IData/*20:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__1669__imm;
    __Vfunc_tb_riscv_system__DOT__enc_j__1669__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1671__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1671__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1671__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1671__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1678__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1678__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1678__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1678__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1679__instr;
    __Vtask_tb_riscv_system__DOT__emit__1679__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1680__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1680__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1680__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1680__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1680__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1680__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1681__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1681__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1681__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1681__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1681__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1681__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1681__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1681__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1682__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1682__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1682__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1682__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1683__instr;
    __Vtask_tb_riscv_system__DOT__emit__1683__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1684__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1684__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1684__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1684__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1684__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1684__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1685__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1685__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1685__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1685__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1685__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1685__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1686__instr;
    __Vtask_tb_riscv_system__DOT__emit__1686__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1687__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1687__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1687__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1687__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1687__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1687__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1687__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1687__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1699__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_fib;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_fib = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_fib;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_fib = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_fac;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_fac = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_fac;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_fac = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_outer;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_outer = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_inner;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_inner = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_noswap;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_noswap = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_inner;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_inner = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_outer;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_outer = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_gcd;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_gcd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_gcd;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_gcd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__1702__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__1702__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1712__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1712__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1712__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1712__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1719__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1719__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1719__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1719__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1720__instr;
    __Vtask_tb_riscv_system__DOT__emit__1720__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1721__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1721__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1721__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1721__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1721__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1721__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1722__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1722__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1722__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1722__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1729__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1729__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1729__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1729__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1730__instr;
    __Vtask_tb_riscv_system__DOT__emit__1730__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1731__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1731__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1731__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1731__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1731__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1731__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1732__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1732__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1732__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1732__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1739__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1739__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1739__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1739__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1740__instr;
    __Vtask_tb_riscv_system__DOT__emit__1740__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1741__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1741__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1741__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1741__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1741__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1741__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1742__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1742__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1755__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1755__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1755__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1755__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1756__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1756__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1756__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1756__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1757__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__1757__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1757__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__1757__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1757__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__1757__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1758__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1758__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1758__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1758__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1765__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1765__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1765__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1765__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1766__instr;
    __Vtask_tb_riscv_system__DOT__emit__1766__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1767__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1767__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1767__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1767__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1767__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1767__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1768__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1768__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1768__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1768__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1775__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1775__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1775__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1775__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1776__instr;
    __Vtask_tb_riscv_system__DOT__emit__1776__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1777__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1777__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1777__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1777__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1777__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1777__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1778__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1778__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1785__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1785__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1785__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1785__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1786__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1786__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1786__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1786__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1787__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__1787__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1787__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__1787__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1787__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__1787__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1788__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1788__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1788__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1788__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1795__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1795__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1795__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1795__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1796__instr;
    __Vtask_tb_riscv_system__DOT__emit__1796__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1797__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1797__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1797__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1797__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1797__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1797__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1798__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1798__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1798__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1798__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1805__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1805__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1805__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1805__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1806__instr;
    __Vtask_tb_riscv_system__DOT__emit__1806__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1807__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1807__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1807__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1807__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1807__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1807__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1808__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1808__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1818__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1818__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__1818__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1818__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1819__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1819__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__1819__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1819__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1820__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__1820__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1820__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__1820__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__1820__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__1820__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1822__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1822__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1822__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1822__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1829__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1829__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1829__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1829__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1830__instr;
    __Vtask_tb_riscv_system__DOT__emit__1830__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1831__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1831__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1831__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1831__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1831__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1831__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1832__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1832__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1832__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1832__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1832__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1832__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1832__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1832__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1833__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1833__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1833__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1833__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1834__instr;
    __Vtask_tb_riscv_system__DOT__emit__1834__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1835__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1835__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1835__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1835__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1835__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1835__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1836__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1836__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1836__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1836__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1836__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1836__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1837__instr;
    __Vtask_tb_riscv_system__DOT__emit__1837__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1838__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1838__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1838__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1838__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1838__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1838__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1838__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1838__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1850__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__1852__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__1852__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1862__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1862__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1862__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1862__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1869__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1869__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1869__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1869__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1870__instr;
    __Vtask_tb_riscv_system__DOT__emit__1870__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1871__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1871__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1871__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1871__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1871__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1871__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1872__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1872__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1872__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1872__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1879__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1879__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1879__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1879__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1880__instr;
    __Vtask_tb_riscv_system__DOT__emit__1880__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1881__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1881__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1881__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1881__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1881__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1881__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1885__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1885__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1885__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1885__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1892__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1892__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1892__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1892__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1893__instr;
    __Vtask_tb_riscv_system__DOT__emit__1893__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1894__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1894__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1894__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1894__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1894__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1894__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1898__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1898__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1898__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1898__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1905__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1905__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1905__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1905__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1906__instr;
    __Vtask_tb_riscv_system__DOT__emit__1906__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1907__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1907__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1907__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1907__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1907__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1907__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1911__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1911__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1911__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1911__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1918__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1918__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1918__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1918__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1919__instr;
    __Vtask_tb_riscv_system__DOT__emit__1919__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1920__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1920__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1920__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1920__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1920__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1920__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1924__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1924__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1924__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1924__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1931__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1931__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1931__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1931__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1932__instr;
    __Vtask_tb_riscv_system__DOT__emit__1932__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1933__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1933__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1933__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1933__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1933__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1933__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1937__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1937__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1937__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1937__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1944__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1944__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1944__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1944__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1945__instr;
    __Vtask_tb_riscv_system__DOT__emit__1945__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1946__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1946__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1946__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1946__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1946__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1946__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1950__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1950__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1950__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1950__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1957__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1957__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1957__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1957__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1958__instr;
    __Vtask_tb_riscv_system__DOT__emit__1958__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1959__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1959__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1959__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1959__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1959__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1959__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1963__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1963__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1963__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1963__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1970__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1970__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1970__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1970__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1971__instr;
    __Vtask_tb_riscv_system__DOT__emit__1971__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1972__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1972__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1972__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1972__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1972__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1972__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1976__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1976__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1976__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1976__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1983__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1983__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1983__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1983__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1984__instr;
    __Vtask_tb_riscv_system__DOT__emit__1984__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1985__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1985__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1985__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1985__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1985__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1985__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1986__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1986__Vfuncout = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1987__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1987__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1987__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1987__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1994__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1994__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1994__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1994__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1995__instr;
    __Vtask_tb_riscv_system__DOT__emit__1995__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1996__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1996__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1996__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1996__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1996__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1996__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__1997__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1997__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__2010__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2010__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__2010__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2010__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__2017__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__2017__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__2017__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__2017__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__2018__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__2018__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2019__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2019__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2019__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2019__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2019__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2019__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__2023__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2023__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__2023__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2023__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__2024__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__2024__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__2024__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__2024__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2025__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2025__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2025__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2025__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2025__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2025__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__2029__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2029__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__2029__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2029__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__2030__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__2030__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__2030__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__2030__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2031__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2031__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2031__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2031__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2031__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2031__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2036__rd;
    __Vtask_tb_riscv_system__DOT__e_li__2036__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2036__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__2036__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2043__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2043__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2043__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2043__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2044__instr;
    __Vtask_tb_riscv_system__DOT__emit__2044__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2045__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2045__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2045__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2045__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2045__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2045__rd = 0;
    // Body
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__1362__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__max_steps 
            = VL_MULS_III(32, (IData)(2U), vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__max_cycles);
        vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[3U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[4U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[5U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[6U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[7U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[8U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[9U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xaU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xbU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xcU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xdU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xeU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xfU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x10U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x11U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x12U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x13U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x14U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x15U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x16U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x17U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x18U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x19U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1aU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1bU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1cU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1dU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1eU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1fU] = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x17U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x17U]);
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__r32;
                                                }
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2bU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2bU]);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__1363__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1362__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1363__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__1362__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel8;
        }
        vlSelf->tb_riscv_system__DOT__test_active = 0U;
        vlSelf->tb_riscv_system__DOT__reset = 1U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[3U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[4U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[5U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[6U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[7U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[8U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[9U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xaU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xbU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xcU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xdU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xeU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xfU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x10U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x11U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x12U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x13U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x14U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x15U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x16U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x17U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x18U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x19U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1aU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1bU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1cU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1dU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1eU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1fU] = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk7__DOT__w);
        }
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48ef78__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1952);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "testbench/tb_riscv_system.sv", 
                                           1953);
        vlSelf->tb_riscv_system__DOT__reset = 0U;
        vlSelf->tb_riscv_system__DOT__test_active = 1U;
        while (((~ (IData)(vlSelf->tb_riscv_system__DOT__tohost_hit)) 
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__max_cycles))) {
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1959);
        }
        if (vlSelf->tb_riscv_system__DOT__tohost_hit) {
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
        }
        vlSelf->tb_riscv_system__DOT__test_active = 0U;
        if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->tb_riscv_system__DOT__tohost_hit))))) {
            VL_WRITEF("[FAIL] %-44@ | TIMEOUT after %0d cycles (PC=%x)\n",
                      -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel8;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__1362__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__1362__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1362__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1362__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1362__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__1362__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSelf->tb_riscv_system__DOT__ref_instr_retired,
                      64,(VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__ref_instr_retired)
                           ? (VL_ISTOR_D_I(32, vlSelf->tb_riscv_system__DOT__cycle_cnt) 
                              / VL_ISTOR_D_I(32, vlSelf->tb_riscv_system__DOT__ref_instr_retired))
                           : 0.0));
            vlSelf->tb_riscv_system__DOT__passed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__passed_tests);
        } else {
            VL_WRITEF("[FAIL] %-44@ | reg_err=%0d mem_err=%0d xz_err=%0d\n",
                      -1,&(vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1362__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1362__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__1362__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel8: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__1365__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__1365__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__1365__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__1365__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__1365__unnamedblk3__DOT__i);
    }
    vlSelf->tb_riscv_system__DOT__imem[0U] = 0x93U;
    vlSelf->tb_riscv_system__DOT__imem[1U] = 0x113U;
    vlSelf->tb_riscv_system__DOT__imem[2U] = 0x193U;
    vlSelf->tb_riscv_system__DOT__imem[3U] = 0x213U;
    vlSelf->tb_riscv_system__DOT__imem[4U] = 0x293U;
    vlSelf->tb_riscv_system__DOT__imem[5U] = 0x313U;
    vlSelf->tb_riscv_system__DOT__imem[6U] = 0x393U;
    vlSelf->tb_riscv_system__DOT__imem[7U] = 0x413U;
    vlSelf->tb_riscv_system__DOT__imem[8U] = 0x493U;
    vlSelf->tb_riscv_system__DOT__imem[9U] = 0x513U;
    vlSelf->tb_riscv_system__DOT__imem[0xaU] = 0x593U;
    vlSelf->tb_riscv_system__DOT__imem[0xbU] = 0x613U;
    vlSelf->tb_riscv_system__DOT__imem[0xcU] = 0x693U;
    vlSelf->tb_riscv_system__DOT__imem[0xdU] = 0x713U;
    vlSelf->tb_riscv_system__DOT__imem[0xeU] = 0x793U;
    vlSelf->tb_riscv_system__DOT__imem[0xfU] = 0x813U;
    vlSelf->tb_riscv_system__DOT__imem[0x10U] = 0x893U;
    vlSelf->tb_riscv_system__DOT__imem[0x11U] = 0x913U;
    vlSelf->tb_riscv_system__DOT__imem[0x12U] = 0x993U;
    vlSelf->tb_riscv_system__DOT__imem[0x13U] = 0xa13U;
    vlSelf->tb_riscv_system__DOT__imem[0x14U] = 0xa93U;
    vlSelf->tb_riscv_system__DOT__imem[0x15U] = 0xb13U;
    vlSelf->tb_riscv_system__DOT__imem[0x16U] = 0xb93U;
    vlSelf->tb_riscv_system__DOT__imem[0x17U] = 0xc13U;
    vlSelf->tb_riscv_system__DOT__imem[0x18U] = 0xc93U;
    vlSelf->tb_riscv_system__DOT__imem[0x19U] = 0xd13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1aU] = 0xd93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1bU] = 0xe13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1cU] = 0xe93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1dU] = 0xf13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1eU] = 0xf93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1fU] = 0x13U;
    vlSelf->tb_riscv_system__DOT__imem[0x20U] = 0x13U;
    vlSelf->tb_riscv_system__DOT__imem[0x21U] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = 0x22U;
    __Vtask_tb_riscv_system__DOT__e_li__1375__rd = 0x14U;
    __Vtask_tb_riscv_system__DOT__e_li__1375__lo_s = 0x180U;
    __Vtask_tb_riscv_system__DOT__e_addi__1382__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1375__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1382__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1375__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1384__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1382__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1384__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1382__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1384__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1384__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1384__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1383__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1384__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1383__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa00093U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x508093U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x108133U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x6400193U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xc800193U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x118213U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4d00293U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x328313U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1413__rd = 7U;
    __Vtask_tb_riscv_system__DOT__e_li__1413__lo_s = 0x2aU;
    __Vtask_tb_riscv_system__DOT__e_addi__1420__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1413__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1420__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1413__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1422__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1420__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1422__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1420__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1422__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1422__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1422__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1421__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1422__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1421__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x7a2023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa2403U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x840493U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa2503U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40a485b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa2603U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xca2223U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4a2683U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x22b00713U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xea2423U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x8a2783U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1817U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x480893U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1462__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1462__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1462__idx;
    __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__j_link_test 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1462__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1464__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1463__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1464__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_jal__1463__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__j_link_test;
    __Vfunc_tb_riscv_system__DOT__enc_j__1465__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_jal__1463__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_jal__1463__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_j__1465__imm 
        = (0x1fffffU & __Vfunc_tb_riscv_system__DOT__enc_j__1465__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_j__1465__Vfuncout 
        = (0x96fU | ((0x80000000U & (__Vfunc_tb_riscv_system__DOT__enc_j__1465__imm 
                                     << 0xbU)) | ((0x7fe00000U 
                                                   & (__Vfunc_tb_riscv_system__DOT__enc_j__1465__imm 
                                                      << 0x14U)) 
                                                  | ((0x100000U 
                                                      & (__Vfunc_tb_riscv_system__DOT__enc_j__1465__imm 
                                                         << 9U)) 
                                                     | (0xff000U 
                                                        & __Vfunc_tb_riscv_system__DOT__enc_j__1465__imm)))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_jal__1463__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_j__1465__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x90993U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__jalr_target 
        = ((IData)(3U) + ([&]() {
                __Vfunc_tb_riscv_system__DOT__cur_idx__1469__Vfuncout 
                    = vlSelf->tb_riscv_system__DOT__asm_idx;
            }(), __Vfunc_tb_riscv_system__DOT__cur_idx__1469__Vfuncout));
    __Vtask_tb_riscv_system__DOT__e_addi__1470__imm 
        = VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__jalr_target);
    __Vfunc_tb_riscv_system__DOT__enc_i__1472__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1470__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1472__Vfuncout 
        = (0xa93U | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1472__imm) 
                     << 0x14U));
    __Vtask_tb_riscv_system__DOT__emit__1471__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1472__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1471__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa8b67U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x3e700b93U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x7b00c13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__lw_jalr_target 
        = ((IData)(5U) + ([&]() {
                __Vfunc_tb_riscv_system__DOT__cur_idx__1482__Vfuncout 
                    = vlSelf->tb_riscv_system__DOT__asm_idx;
            }(), __Vfunc_tb_riscv_system__DOT__cur_idx__1482__Vfuncout));
    __Vtask_tb_riscv_system__DOT__e_addi__1483__imm 
        = VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_09_data_hazards__1364__lw_jalr_target);
    __Vfunc_tb_riscv_system__DOT__enc_i__1485__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1483__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1485__Vfuncout 
        = (0xc93U | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1485__imm) 
                     << 0x14U));
    __Vtask_tb_riscv_system__DOT__emit__1484__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1485__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1484__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x19a2623U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xca2d03U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xd0de7U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x378b8b93U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1c0c13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1502__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__1502__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__1509__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1502__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1509__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1502__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1511__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1509__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1511__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1509__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1511__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1511__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1511__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1510__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1511__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1510__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1512__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__1512__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1512__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1512__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__1513__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1512__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1513__rd = __Vtask_tb_riscv_system__DOT__e_li__1512__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1515__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1513__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1515__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1513__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1515__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1515__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1515__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1514__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1515__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1514__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1512__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1516__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1512__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1516__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1512__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1516__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1512__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1518__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1516__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1518__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1516__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1518__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1516__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1518__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1518__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1518__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1518__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1517__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1518__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1517__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1ff2023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x6fU;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__max_cycles = 0x9c4U;
    __Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name = 
        std::string{"09_Data_Hazards_Forwarding_AUIPC_JALR"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__1530__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__1530__max_cycles);
        vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[3U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[4U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[5U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[6U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[7U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[8U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[9U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xaU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xbU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xcU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xdU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xeU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xfU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x10U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x11U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x12U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x13U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x14U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x15U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x16U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x17U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x18U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x19U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1aU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1bU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1cU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1dU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1eU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1fU] = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x17U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x17U]);
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__r32;
                                                }
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2bU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2bU]);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__1531__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1530__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1531__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__1530__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel9;
        }
        vlSelf->tb_riscv_system__DOT__test_active = 0U;
        vlSelf->tb_riscv_system__DOT__reset = 1U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[3U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[4U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[5U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[6U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[7U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[8U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[9U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xaU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xbU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xcU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xdU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xeU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xfU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x10U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x11U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x12U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x13U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x14U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x15U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x16U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x17U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x18U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x19U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1aU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1bU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1cU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1dU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1eU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1fU] = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk7__DOT__w);
        }
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48ef78__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1952);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "testbench/tb_riscv_system.sv", 
                                           1953);
        vlSelf->tb_riscv_system__DOT__reset = 0U;
        vlSelf->tb_riscv_system__DOT__test_active = 1U;
        while (((~ (IData)(vlSelf->tb_riscv_system__DOT__tohost_hit)) 
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__1530__max_cycles))) {
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1959);
        }
        if (vlSelf->tb_riscv_system__DOT__tohost_hit) {
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
        }
        vlSelf->tb_riscv_system__DOT__test_active = 0U;
        if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->tb_riscv_system__DOT__tohost_hit))))) {
            VL_WRITEF("[FAIL] %-44@ | TIMEOUT after %0d cycles (PC=%x)\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel9;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__1530__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__1530__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1530__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1530__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1530__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__1530__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSelf->tb_riscv_system__DOT__ref_instr_retired,
                      64,(VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__ref_instr_retired)
                           ? (VL_ISTOR_D_I(32, vlSelf->tb_riscv_system__DOT__cycle_cnt) 
                              / VL_ISTOR_D_I(32, vlSelf->tb_riscv_system__DOT__ref_instr_retired))
                           : 0.0));
            vlSelf->tb_riscv_system__DOT__passed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__passed_tests);
        } else {
            VL_WRITEF("[FAIL] %-44@ | reg_err=%0d mem_err=%0d xz_err=%0d\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1530__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1530__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1530__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__1530__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel9: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__1533__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__1533__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__1533__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__1533__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__1533__unnamedblk3__DOT__i);
    }
    vlSelf->tb_riscv_system__DOT__imem[0U] = 0x93U;
    vlSelf->tb_riscv_system__DOT__imem[1U] = 0x113U;
    vlSelf->tb_riscv_system__DOT__imem[2U] = 0x193U;
    vlSelf->tb_riscv_system__DOT__imem[3U] = 0x213U;
    vlSelf->tb_riscv_system__DOT__imem[4U] = 0x293U;
    vlSelf->tb_riscv_system__DOT__imem[5U] = 0x313U;
    vlSelf->tb_riscv_system__DOT__imem[6U] = 0x393U;
    vlSelf->tb_riscv_system__DOT__imem[7U] = 0x413U;
    vlSelf->tb_riscv_system__DOT__imem[8U] = 0x493U;
    vlSelf->tb_riscv_system__DOT__imem[9U] = 0x513U;
    vlSelf->tb_riscv_system__DOT__imem[0xaU] = 0x593U;
    vlSelf->tb_riscv_system__DOT__imem[0xbU] = 0x613U;
    vlSelf->tb_riscv_system__DOT__imem[0xcU] = 0x693U;
    vlSelf->tb_riscv_system__DOT__imem[0xdU] = 0x713U;
    vlSelf->tb_riscv_system__DOT__imem[0xeU] = 0x793U;
    vlSelf->tb_riscv_system__DOT__imem[0xfU] = 0x813U;
    vlSelf->tb_riscv_system__DOT__imem[0x10U] = 0x893U;
    vlSelf->tb_riscv_system__DOT__imem[0x11U] = 0x913U;
    vlSelf->tb_riscv_system__DOT__imem[0x12U] = 0x993U;
    vlSelf->tb_riscv_system__DOT__imem[0x13U] = 0xa13U;
    vlSelf->tb_riscv_system__DOT__imem[0x14U] = 0xa93U;
    vlSelf->tb_riscv_system__DOT__imem[0x15U] = 0xb13U;
    vlSelf->tb_riscv_system__DOT__imem[0x16U] = 0xb93U;
    vlSelf->tb_riscv_system__DOT__imem[0x17U] = 0xc13U;
    vlSelf->tb_riscv_system__DOT__imem[0x18U] = 0xc93U;
    vlSelf->tb_riscv_system__DOT__imem[0x19U] = 0xd13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1aU] = 0xd93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1bU] = 0xe13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1cU] = 0xe93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1dU] = 0xf13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1eU] = 0xf93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1fU] = 0x13U;
    vlSelf->tb_riscv_system__DOT__imem[0x20U] = 0x13U;
    vlSelf->tb_riscv_system__DOT__imem[0x21U] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = 0x22U;
    __Vtask_tb_riscv_system__DOT__e_li__1543__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__1543__lo_s = 0x1c0U;
    __Vtask_tb_riscv_system__DOT__e_addi__1550__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1543__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1550__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1543__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1552__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1550__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1552__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1550__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1552__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1552__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1552__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1551__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1552__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1551__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1553__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__1553__lo_s = 0x64U;
    __Vtask_tb_riscv_system__DOT__e_addi__1560__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1553__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1560__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1553__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1562__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1560__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1562__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1560__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1562__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1562__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1562__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1561__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1562__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1561__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1563__rd = 3U;
    __Vtask_tb_riscv_system__DOT__e_li__1563__lo_s = 7U;
    __Vtask_tb_riscv_system__DOT__e_addi__1570__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1563__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1570__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1563__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1572__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1570__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1572__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1570__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1572__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1572__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1572__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1571__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1572__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1571__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1573__rd = 4U;
    __Vtask_tb_riscv_system__DOT__e_li__1573__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__1580__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1573__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1580__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1573__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1582__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1580__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1582__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1580__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1582__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1582__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1582__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1581__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1582__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1581__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40a023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1586__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1586__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1586__idx;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_jal 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1586__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1587__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1587__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1587__idx;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__bad_jal_target 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1587__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x120213U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1592__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1591__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1592__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__1591__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_jal;
    __Vfunc_tb_riscv_system__DOT__enc_b__1593__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__1591__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__1591__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__1593__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__1593__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__1593__Vfuncout 
        = (0x210063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1593__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1593__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1593__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1593__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__1591__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__1593__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xb00293U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1597__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1597__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1597__idx;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_sw 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1597__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x20a023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x220213U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1605__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1604__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1605__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__1604__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_sw;
    __Vfunc_tb_riscv_system__DOT__enc_b__1606__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__1604__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__1604__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__1606__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__1606__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__1606__Vfuncout 
        = (0x210063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1606__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1606__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1606__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1606__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__1604__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__1606__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa303U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1610__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1610__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1610__idx;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_div 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1610__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2314233U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1615__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__1614__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1615__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__1614__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__br_vs_div;
    __Vfunc_tb_riscv_system__DOT__enc_b__1616__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__1614__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__1614__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__1616__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__1616__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__1616__Vfuncout 
        = (0x210063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1616__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1616__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1616__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1616__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__1614__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__1616__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__1617__rd = 7U;
    __Vtask_tb_riscv_system__DOT__e_li__1617__lo = 0xbcdU;
    __Vtask_tb_riscv_system__DOT__e_li__1617__lo_s = 0xfffffbcdU;
    __Vtask_tb_riscv_system__DOT__e_li__1617__hi = 0xbU;
    __Vtask_tb_riscv_system__DOT__e_lui__1618__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1617__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1618__rd = __Vtask_tb_riscv_system__DOT__e_li__1617__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1620__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1618__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1620__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1618__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1620__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1620__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1620__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1619__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1620__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1619__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1617__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1621__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1617__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1621__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1617__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1621__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1617__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1623__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1621__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1623__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1621__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1623__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1621__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1623__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1623__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1623__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1623__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1622__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1623__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1622__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x70a223U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2314433U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40a483U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x30a423U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x80a503U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2a145b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2a16633U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2c586b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xb68733U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2c707b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x237c833U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1660__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1660__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1660__idx;
    __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__skip_bad 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1660__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__1662__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1661__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1662__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_jal__1661__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__bad_jal_target;
    __Vfunc_tb_riscv_system__DOT__enc_j__1663__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_jal__1661__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_jal__1661__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_j__1663__imm 
        = (0x1fffffU & __Vfunc_tb_riscv_system__DOT__enc_j__1663__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_j__1663__Vfuncout 
        = (0xcefU | ((0x80000000U & (__Vfunc_tb_riscv_system__DOT__enc_j__1663__imm 
                                     << 0xbU)) | ((0x7fe00000U 
                                                   & (__Vfunc_tb_riscv_system__DOT__enc_j__1663__imm 
                                                      << 0x14U)) 
                                                  | ((0x100000U 
                                                      & (__Vfunc_tb_riscv_system__DOT__enc_j__1663__imm 
                                                         << 9U)) 
                                                     | (0xff000U 
                                                        & __Vfunc_tb_riscv_system__DOT__enc_j__1663__imm)))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_jal__1661__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_j__1663__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x30920213U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1668__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__1667__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1668__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_jal__1667__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_10_control_and_mdu_torture__1532__skip_bad;
    __Vfunc_tb_riscv_system__DOT__enc_j__1669__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_jal__1667__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_jal__1667__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_j__1669__imm 
        = (0x1fffffU & __Vfunc_tb_riscv_system__DOT__enc_j__1669__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_j__1669__Vfuncout 
        = (0x6fU | ((0x80000000U & (__Vfunc_tb_riscv_system__DOT__enc_j__1669__imm 
                                    << 0xbU)) | ((0x7fe00000U 
                                                  & (__Vfunc_tb_riscv_system__DOT__enc_j__1669__imm 
                                                     << 0x14U)) 
                                                 | ((0x100000U 
                                                     & (__Vfunc_tb_riscv_system__DOT__enc_j__1669__imm 
                                                        << 9U)) 
                                                    | (0xff000U 
                                                       & __Vfunc_tb_riscv_system__DOT__enc_j__1669__imm)))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_jal__1667__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_j__1669__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__1671__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__1671__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__1678__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1671__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1678__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1671__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1680__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1678__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1680__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1678__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1680__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1680__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1680__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1679__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1680__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1679__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1681__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__1681__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1681__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1681__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__1682__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1681__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1682__rd = __Vtask_tb_riscv_system__DOT__e_li__1681__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1684__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1682__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1684__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1682__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1684__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1684__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1684__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1683__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1684__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1683__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1681__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1685__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1681__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1685__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1681__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1685__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1681__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1687__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1685__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1687__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1685__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1687__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1685__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1687__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1687__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1687__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1687__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1686__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1687__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1686__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1ff2023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x6fU;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__max_cycles = 0xfa0U;
    __Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name = 
        std::string{"10_Control_Flush_and_MDU_Stall_Torture"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__1699__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__1699__max_cycles);
        vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[3U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[4U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[5U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[6U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[7U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[8U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[9U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xaU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xbU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xcU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xdU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xeU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xfU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x10U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x11U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x12U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x13U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x14U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x15U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x16U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x17U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x18U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x19U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1aU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1bU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1cU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1dU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1eU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1fU] = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x17U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x17U]);
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__r32;
                                                }
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2bU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2bU]);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__1700__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1699__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1700__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__1699__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel10;
        }
        vlSelf->tb_riscv_system__DOT__test_active = 0U;
        vlSelf->tb_riscv_system__DOT__reset = 1U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[3U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[4U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[5U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[6U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[7U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[8U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[9U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xaU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xbU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xcU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xdU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xeU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xfU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x10U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x11U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x12U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x13U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x14U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x15U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x16U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x17U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x18U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x19U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1aU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1bU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1cU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1dU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1eU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1fU] = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk7__DOT__w);
        }
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48ef78__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1952);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "testbench/tb_riscv_system.sv", 
                                           1953);
        vlSelf->tb_riscv_system__DOT__reset = 0U;
        vlSelf->tb_riscv_system__DOT__test_active = 1U;
        while (((~ (IData)(vlSelf->tb_riscv_system__DOT__tohost_hit)) 
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__1699__max_cycles))) {
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1959);
        }
        if (vlSelf->tb_riscv_system__DOT__tohost_hit) {
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
        }
        vlSelf->tb_riscv_system__DOT__test_active = 0U;
        if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->tb_riscv_system__DOT__tohost_hit))))) {
            VL_WRITEF("[FAIL] %-44@ | TIMEOUT after %0d cycles (PC=%x)\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel10;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__1699__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__1699__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1699__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1699__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1699__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__1699__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSelf->tb_riscv_system__DOT__ref_instr_retired,
                      64,(VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__ref_instr_retired)
                           ? (VL_ISTOR_D_I(32, vlSelf->tb_riscv_system__DOT__cycle_cnt) 
                              / VL_ISTOR_D_I(32, vlSelf->tb_riscv_system__DOT__ref_instr_retired))
                           : 0.0));
            vlSelf->tb_riscv_system__DOT__passed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__passed_tests);
        } else {
            VL_WRITEF("[FAIL] %-44@ | reg_err=%0d mem_err=%0d xz_err=%0d\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1699__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1699__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1699__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__1699__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel10: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__1702__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__1702__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__1702__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__1702__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__1702__unnamedblk3__DOT__i);
    }
    vlSelf->tb_riscv_system__DOT__imem[0U] = 0x93U;
    vlSelf->tb_riscv_system__DOT__imem[1U] = 0x113U;
    vlSelf->tb_riscv_system__DOT__imem[2U] = 0x193U;
    vlSelf->tb_riscv_system__DOT__imem[3U] = 0x213U;
    vlSelf->tb_riscv_system__DOT__imem[4U] = 0x293U;
    vlSelf->tb_riscv_system__DOT__imem[5U] = 0x313U;
    vlSelf->tb_riscv_system__DOT__imem[6U] = 0x393U;
    vlSelf->tb_riscv_system__DOT__imem[7U] = 0x413U;
    vlSelf->tb_riscv_system__DOT__imem[8U] = 0x493U;
    vlSelf->tb_riscv_system__DOT__imem[9U] = 0x513U;
    vlSelf->tb_riscv_system__DOT__imem[0xaU] = 0x593U;
    vlSelf->tb_riscv_system__DOT__imem[0xbU] = 0x613U;
    vlSelf->tb_riscv_system__DOT__imem[0xcU] = 0x693U;
    vlSelf->tb_riscv_system__DOT__imem[0xdU] = 0x713U;
    vlSelf->tb_riscv_system__DOT__imem[0xeU] = 0x793U;
    vlSelf->tb_riscv_system__DOT__imem[0xfU] = 0x813U;
    vlSelf->tb_riscv_system__DOT__imem[0x10U] = 0x893U;
    vlSelf->tb_riscv_system__DOT__imem[0x11U] = 0x913U;
    vlSelf->tb_riscv_system__DOT__imem[0x12U] = 0x993U;
    vlSelf->tb_riscv_system__DOT__imem[0x13U] = 0xa13U;
    vlSelf->tb_riscv_system__DOT__imem[0x14U] = 0xa93U;
    vlSelf->tb_riscv_system__DOT__imem[0x15U] = 0xb13U;
    vlSelf->tb_riscv_system__DOT__imem[0x16U] = 0xb93U;
    vlSelf->tb_riscv_system__DOT__imem[0x17U] = 0xc13U;
    vlSelf->tb_riscv_system__DOT__imem[0x18U] = 0xc93U;
    vlSelf->tb_riscv_system__DOT__imem[0x19U] = 0xd13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1aU] = 0xd93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1bU] = 0xe13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1cU] = 0xe93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1dU] = 0xf13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1eU] = 0xf93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1fU] = 0x13U;
    vlSelf->tb_riscv_system__DOT__imem[0x20U] = 0x13U;
    vlSelf->tb_riscv_system__DOT__imem[0x21U] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = 0x22U;
    __Vtask_tb_riscv_system__DOT__e_li__1712__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__1712__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__1719__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1712__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1719__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1712__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1721__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1719__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1721__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1719__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1721__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1721__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1721__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1720__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1721__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1720__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1722__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__1722__lo_s = 1U;
    __Vtask_tb_riscv_system__DOT__e_addi__1729__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1722__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1729__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1722__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1731__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1729__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1731__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1729__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1731__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1731__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1731__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1730__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1731__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1730__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1732__rd = 3U;
    __Vtask_tb_riscv_system__DOT__e_li__1732__lo_s = 0xfU;
    __Vtask_tb_riscv_system__DOT__e_addi__1739__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1732__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1739__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1732__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1741__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1739__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1741__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1739__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1741__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1741__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1741__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1740__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1741__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1740__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1742__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_fib 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1742__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x208233U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x10093U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x20113U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff18193U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1755__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1755__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1755__idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_fib 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1755__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__1756__target_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_fib;
    __Vtask_tb_riscv_system__DOT__patch_br__1756__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_fib;
    __Vfunc_tb_riscv_system__DOT__enc_b__1757__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__1756__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__1756__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__1757__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__1757__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__1757__Vfuncout 
        = (0x19063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1757__imm) 
                                       << 0x13U)) | 
                       ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1757__imm) 
                                        << 0x14U)) 
                        | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1757__imm) 
                                      << 7U)) | (0x80U 
                                                 & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1757__imm) 
                                                    >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__1756__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__1757__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__1758__rd = 5U;
    __Vtask_tb_riscv_system__DOT__e_li__1758__lo_s = 1U;
    __Vtask_tb_riscv_system__DOT__e_addi__1765__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1758__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1765__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1758__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1767__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1765__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1767__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1765__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1767__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1767__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1767__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1766__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1767__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1766__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1768__rd = 6U;
    __Vtask_tb_riscv_system__DOT__e_li__1768__lo_s = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_addi__1775__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1768__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1775__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1768__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1777__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1775__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1777__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1775__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1777__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1777__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1777__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1776__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1777__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1776__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1778__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_fac 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1778__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x26282b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff30313U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1785__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1785__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1785__idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_fac 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1785__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__1786__target_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_fac;
    __Vtask_tb_riscv_system__DOT__patch_br__1786__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_fac;
    __Vfunc_tb_riscv_system__DOT__enc_b__1787__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__1786__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__1786__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__1787__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__1787__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__1787__Vfuncout 
        = (0x31063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1787__imm) 
                                       << 0x13U)) | 
                       ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1787__imm) 
                                        << 0x14U)) 
                        | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1787__imm) 
                                      << 7U)) | (0x80U 
                                                 & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1787__imm) 
                                                    >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__1786__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__1787__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__1788__rd = 7U;
    __Vtask_tb_riscv_system__DOT__e_li__1788__lo_s = 0x42fU;
    __Vtask_tb_riscv_system__DOT__e_addi__1795__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1788__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1795__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1788__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1797__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1795__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1797__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1795__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1797__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1797__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1797__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1796__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1797__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1796__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1798__rd = 8U;
    __Vtask_tb_riscv_system__DOT__e_li__1798__lo_s = 0x1ceU;
    __Vtask_tb_riscv_system__DOT__e_addi__1805__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1798__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1805__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1798__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1807__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1805__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1807__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1805__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1807__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1807__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1807__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1806__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1807__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1806__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1808__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_gcd 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1808__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x283f4b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40393U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x48413U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1818__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__1818__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1818__idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_gcd 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__1818__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__1819__target_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_gcd;
    __Vtask_tb_riscv_system__DOT__patch_br__1819__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_gcd;
    __Vfunc_tb_riscv_system__DOT__enc_b__1820__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__1819__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__1819__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__1820__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__1820__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__1820__Vfuncout 
        = (0x41063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1820__imm) 
                                       << 0x13U)) | 
                       ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1820__imm) 
                                        << 0x14U)) 
                        | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1820__imm) 
                                      << 7U)) | (0x80U 
                                                 & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__1820__imm) 
                                                    >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__1819__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__1820__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__1822__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__1822__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__1829__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1822__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1829__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1822__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1831__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1829__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1831__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1829__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1831__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1831__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1831__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1830__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1831__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1830__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1832__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__1832__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1832__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1832__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__1833__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1832__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1833__rd = __Vtask_tb_riscv_system__DOT__e_li__1832__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1835__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1833__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1835__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1833__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1835__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1835__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1835__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1834__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1835__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1834__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1832__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1836__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1832__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1836__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1832__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1836__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1832__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1838__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1836__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1838__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1836__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1838__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1836__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1838__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1838__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1838__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1838__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1837__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1838__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1837__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1ff2023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x6fU;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__max_cycles = 0x1388U;
    __Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name = 
        std::string{"11a_Benchmark_Fib15_Fact10_EuclideanGCD"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__1850__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__1850__max_cycles);
        vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[3U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[4U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[5U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[6U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[7U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[8U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[9U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xaU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xbU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xcU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xdU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xeU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0xfU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x10U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x11U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x12U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x13U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x14U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x15U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x16U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x17U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x18U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x19U] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1aU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1bU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1cU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1dU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1eU] = 0U;
        vlSelf->tb_riscv_system__DOT__ref_rf[0x1fU] = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x17U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x17U]);
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__r32;
                                                }
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2bU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2bU]);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__1851__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1850__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1851__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__1850__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel11;
        }
        vlSelf->tb_riscv_system__DOT__test_active = 0U;
        vlSelf->tb_riscv_system__DOT__reset = 1U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[3U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[4U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[5U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[6U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[7U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[8U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[9U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xaU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xbU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xcU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xdU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xeU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0xfU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x10U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x11U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x12U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x13U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x14U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x15U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x16U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x17U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x18U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x19U] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1aU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1bU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1cU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1dU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1eU] = 0U;
        vlSelf->tb_riscv_system__DOT__shadow_rf[0x1fU] = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk7__DOT__w);
        }
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1951);
        co_await vlSelf->__VtrigSched_h4b48ef78__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_riscv_system.clk)", 
                                                           "testbench/tb_riscv_system.sv", 
                                                           1952);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "testbench/tb_riscv_system.sv", 
                                           1953);
        vlSelf->tb_riscv_system__DOT__reset = 0U;
        vlSelf->tb_riscv_system__DOT__test_active = 1U;
        while (((~ (IData)(vlSelf->tb_riscv_system__DOT__tohost_hit)) 
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__1850__max_cycles))) {
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1959);
        }
        if (vlSelf->tb_riscv_system__DOT__tohost_hit) {
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
            co_await vlSelf->__VtrigSched_h4b48eea9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_riscv_system.clk)", 
                                                               "testbench/tb_riscv_system.sv", 
                                                               1963);
        }
        vlSelf->tb_riscv_system__DOT__test_active = 0U;
        if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->tb_riscv_system__DOT__tohost_hit))))) {
            VL_WRITEF("[FAIL] %-44@ | TIMEOUT after %0d cycles (PC=%x)\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel11;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__1850__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__1850__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1850__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1850__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1850__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__1850__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSelf->tb_riscv_system__DOT__ref_instr_retired,
                      64,(VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__ref_instr_retired)
                           ? (VL_ISTOR_D_I(32, vlSelf->tb_riscv_system__DOT__cycle_cnt) 
                              / VL_ISTOR_D_I(32, vlSelf->tb_riscv_system__DOT__ref_instr_retired))
                           : 0.0));
            vlSelf->tb_riscv_system__DOT__passed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__passed_tests);
        } else {
            VL_WRITEF("[FAIL] %-44@ | reg_err=%0d mem_err=%0d xz_err=%0d\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1850__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1850__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1850__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__1850__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel11: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__1852__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__1852__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__1852__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__1852__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__1852__unnamedblk3__DOT__i);
    }
    vlSelf->tb_riscv_system__DOT__imem[0U] = 0x93U;
    vlSelf->tb_riscv_system__DOT__imem[1U] = 0x113U;
    vlSelf->tb_riscv_system__DOT__imem[2U] = 0x193U;
    vlSelf->tb_riscv_system__DOT__imem[3U] = 0x213U;
    vlSelf->tb_riscv_system__DOT__imem[4U] = 0x293U;
    vlSelf->tb_riscv_system__DOT__imem[5U] = 0x313U;
    vlSelf->tb_riscv_system__DOT__imem[6U] = 0x393U;
    vlSelf->tb_riscv_system__DOT__imem[7U] = 0x413U;
    vlSelf->tb_riscv_system__DOT__imem[8U] = 0x493U;
    vlSelf->tb_riscv_system__DOT__imem[9U] = 0x513U;
    vlSelf->tb_riscv_system__DOT__imem[0xaU] = 0x593U;
    vlSelf->tb_riscv_system__DOT__imem[0xbU] = 0x613U;
    vlSelf->tb_riscv_system__DOT__imem[0xcU] = 0x693U;
    vlSelf->tb_riscv_system__DOT__imem[0xdU] = 0x713U;
    vlSelf->tb_riscv_system__DOT__imem[0xeU] = 0x793U;
    vlSelf->tb_riscv_system__DOT__imem[0xfU] = 0x813U;
    vlSelf->tb_riscv_system__DOT__imem[0x10U] = 0x893U;
    vlSelf->tb_riscv_system__DOT__imem[0x11U] = 0x913U;
    vlSelf->tb_riscv_system__DOT__imem[0x12U] = 0x993U;
    vlSelf->tb_riscv_system__DOT__imem[0x13U] = 0xa13U;
    vlSelf->tb_riscv_system__DOT__imem[0x14U] = 0xa93U;
    vlSelf->tb_riscv_system__DOT__imem[0x15U] = 0xb13U;
    vlSelf->tb_riscv_system__DOT__imem[0x16U] = 0xb93U;
    vlSelf->tb_riscv_system__DOT__imem[0x17U] = 0xc13U;
    vlSelf->tb_riscv_system__DOT__imem[0x18U] = 0xc93U;
    vlSelf->tb_riscv_system__DOT__imem[0x19U] = 0xd13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1aU] = 0xd93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1bU] = 0xe13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1cU] = 0xe93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1dU] = 0xf13U;
    vlSelf->tb_riscv_system__DOT__imem[0x1eU] = 0xf93U;
    vlSelf->tb_riscv_system__DOT__imem[0x1fU] = 0x13U;
    vlSelf->tb_riscv_system__DOT__imem[0x20U] = 0x13U;
    vlSelf->tb_riscv_system__DOT__imem[0x21U] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = 0x22U;
    __Vtask_tb_riscv_system__DOT__e_li__1862__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__1862__lo_s = 0x200U;
    __Vtask_tb_riscv_system__DOT__e_addi__1869__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1862__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1869__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1862__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1871__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1869__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1871__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1869__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1871__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1871__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1871__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1870__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1871__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1870__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1872__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__1872__lo_s = 0x2aU;
    __Vtask_tb_riscv_system__DOT__e_addi__1879__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1872__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1879__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1872__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1881__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1879__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1881__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1879__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1881__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1881__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1881__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1880__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1881__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1880__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa0a023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1885__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__1885__lo_s = 0xffffffefU;
    __Vtask_tb_riscv_system__DOT__e_addi__1892__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1885__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1892__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1885__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1894__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1892__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1894__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1892__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1894__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1894__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1894__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1893__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1894__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1893__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa0a223U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1898__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__1898__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__1905__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1898__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1905__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1898__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1907__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1905__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1907__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1905__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1907__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1907__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1907__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1906__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1907__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1906__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa0a423U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1911__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__1911__lo_s = 0x400U;
    __Vtask_tb_riscv_system__DOT__e_addi__1918__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1911__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1918__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1911__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1920__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1918__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1920__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1918__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1920__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1920__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1920__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1919__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1920__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1919__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa0a623U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1924__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__1924__lo_s = 0xfffff800U;
    __Vtask_tb_riscv_system__DOT__e_addi__1931__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1924__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1931__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1924__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1933__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1931__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1933__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1931__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1933__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1933__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1933__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1932__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1933__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1932__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa0a823U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1937__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__1937__lo_s = 7U;
    __Vtask_tb_riscv_system__DOT__e_addi__1944__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1937__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1944__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1937__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1946__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1944__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1946__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1944__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1946__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1946__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1946__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1945__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1946__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1945__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa0aa23U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1950__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__1950__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_addi__1957__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1950__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1957__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1950__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1959__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1957__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1959__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1957__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1959__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1959__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1959__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1958__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1959__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1958__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa0ac23U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1963__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__1963__lo_s = 0x64U;
    __Vtask_tb_riscv_system__DOT__e_addi__1970__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1963__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1970__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1963__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1972__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1970__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1972__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1970__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1972__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1972__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1972__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1971__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1972__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1971__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa0ae23U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1976__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__1976__lo_s = 7U;
    __Vtask_tb_riscv_system__DOT__e_addi__1983__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1976__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1983__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1976__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1985__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1983__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1985__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1983__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1985__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1985__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1985__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1984__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1985__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1984__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1986__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_outer 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1986__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__1987__rd = 3U;
    __Vtask_tb_riscv_system__DOT__e_li__1987__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__1994__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1987__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1994__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1987__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1996__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1994__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1996__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1994__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1996__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1996__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1996__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1995__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1996__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1995__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__1997__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_inner 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__1997__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x219213U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4082b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2a303U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x42a383U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2010__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2010__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__2010__idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_noswap 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__2010__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x72a023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x62a223U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__2018__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__2017__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__2018__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__2017__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_noswap;
    __Vfunc_tb_riscv_system__DOT__enc_b__2019__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__2017__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__2017__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__2019__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2019__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__2019__Vfuncout 
        = (0x63d063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2019__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2019__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2019__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2019__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__2017__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__2019__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x118193U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2023__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2023__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__2023__idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_inner 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__2023__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__2024__target_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_inner;
    __Vtask_tb_riscv_system__DOT__patch_br__2024__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_inner;
    __Vfunc_tb_riscv_system__DOT__enc_b__2025__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__2024__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__2024__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__2025__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2025__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__2025__Vfuncout 
        = (0x21c063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2025__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2025__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2025__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2025__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__2024__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__2025__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff10113U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2029__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__2029__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__2029__idx;
    __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_outer 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__2029__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__2030__target_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__lbl_outer;
    __Vtask_tb_riscv_system__DOT__patch_br__2030__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_11_benchmarks__1701__br_outer;
    __Vfunc_tb_riscv_system__DOT__enc_b__2031__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__2030__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__2030__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__2031__imm 
        = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2031__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__2031__Vfuncout 
        = (0x11063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2031__imm) 
                                       << 0x13U)) | 
                       ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2031__imm) 
                                        << 0x14U)) 
                        | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2031__imm) 
                                      << 7U)) | (0x80U 
                                                 & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2031__imm) 
                                                    >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__2030__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__2031__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa583U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40a603U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x80a683U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xc0a703U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x100a783U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x140a803U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x180a883U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1c0a903U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__2036__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__2036__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__2043__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__2036__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__2043__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__2036__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2045__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2043__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__2045__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2043__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__2045__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2045__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2045__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__2044__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__2045__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__2044__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__rd = 0x1fU;
    vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__lo = 0xabeU;
    vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__lo_s = 0xfffffabeU;
    vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__hi = 0xcafecU;
}
