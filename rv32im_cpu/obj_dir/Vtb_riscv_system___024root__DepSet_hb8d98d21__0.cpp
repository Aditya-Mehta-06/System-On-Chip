// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system__Syms.h"
#include "Vtb_riscv_system___024root.h"

VlCoroutine Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__0(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_01_x0_immutability__0__skip_lbl;
    __Vtask_tb_riscv_system__DOT__suite_01_x0_immutability__0__skip_lbl = 0;
    IData/*31:0*/ __Vilp;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__1__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__1__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__11__rd;
    __Vtask_tb_riscv_system__DOT__e_li__11__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__11__hi;
    __Vtask_tb_riscv_system__DOT__e_li__11__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__11__lo;
    __Vtask_tb_riscv_system__DOT__e_li__11__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__11__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__11__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__12__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__12__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__12__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__12__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__13__instr;
    __Vtask_tb_riscv_system__DOT__emit__13__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__14__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__14__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__14__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__14__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__14__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__14__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__15__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__15__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__15__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__15__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__15__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__15__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__16__instr;
    __Vtask_tb_riscv_system__DOT__emit__16__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__17__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__17__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__17__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__17__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__17__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__17__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__17__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__17__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__21__rd;
    __Vtask_tb_riscv_system__DOT__e_li__21__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__21__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__21__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__28__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__28__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__28__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__28__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__29__instr;
    __Vtask_tb_riscv_system__DOT__emit__29__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__30__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__30__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__30__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__30__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__30__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__30__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__58__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__58__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__58__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__58__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__62__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__62__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__62__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__62__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__63__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__63__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__64__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_j__64__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__64__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_j__64__offset_bytes = 0;
    IData/*20:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__64__imm;
    __Vfunc_tb_riscv_system__DOT__enc_j__64__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__72__rd;
    __Vtask_tb_riscv_system__DOT__e_li__72__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__72__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__72__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__79__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__79__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__79__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__79__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__80__instr;
    __Vtask_tb_riscv_system__DOT__emit__80__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__81__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__81__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__81__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__81__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__81__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__81__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__82__rd;
    __Vtask_tb_riscv_system__DOT__e_li__82__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__82__hi;
    __Vtask_tb_riscv_system__DOT__e_li__82__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__82__lo;
    __Vtask_tb_riscv_system__DOT__e_li__82__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__82__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__82__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__83__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__83__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__83__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__83__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__84__instr;
    __Vtask_tb_riscv_system__DOT__emit__84__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__85__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__85__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__85__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__85__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__85__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__85__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__86__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__86__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__86__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__86__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__86__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__86__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__87__instr;
    __Vtask_tb_riscv_system__DOT__emit__87__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__88__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__88__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__88__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__88__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__88__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__88__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__88__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__88__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__100__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__100__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__103__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__103__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__113__rd;
    __Vtask_tb_riscv_system__DOT__e_li__113__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__113__hi;
    __Vtask_tb_riscv_system__DOT__e_li__113__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__113__lo;
    __Vtask_tb_riscv_system__DOT__e_li__113__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__113__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__113__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__114__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__114__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__114__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__114__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__115__instr;
    __Vtask_tb_riscv_system__DOT__emit__115__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__116__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__116__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__116__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__116__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__116__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__116__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__117__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__117__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__117__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__117__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__117__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__117__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__118__instr;
    __Vtask_tb_riscv_system__DOT__emit__118__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__119__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__119__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__119__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__119__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__119__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__119__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__119__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__119__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__123__rd;
    __Vtask_tb_riscv_system__DOT__e_li__123__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__123__hi;
    __Vtask_tb_riscv_system__DOT__e_li__123__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__123__lo;
    __Vtask_tb_riscv_system__DOT__e_li__123__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__123__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__123__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__124__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__124__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__124__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__124__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__125__instr;
    __Vtask_tb_riscv_system__DOT__emit__125__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__126__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__126__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__126__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__126__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__126__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__126__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__127__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__127__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__127__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__127__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__127__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__127__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__128__instr;
    __Vtask_tb_riscv_system__DOT__emit__128__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__129__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__129__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__129__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__129__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__129__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__129__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__129__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__129__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__133__rd;
    __Vtask_tb_riscv_system__DOT__e_li__133__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__133__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__133__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__140__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__140__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__140__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__140__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__141__instr;
    __Vtask_tb_riscv_system__DOT__emit__141__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__142__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__142__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__142__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__142__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__142__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__142__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__143__rd;
    __Vtask_tb_riscv_system__DOT__e_li__143__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__143__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__143__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__150__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__150__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__150__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__150__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__151__instr;
    __Vtask_tb_riscv_system__DOT__emit__151__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__152__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__152__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__152__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__152__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__152__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__152__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__153__rd;
    __Vtask_tb_riscv_system__DOT__e_li__153__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__153__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__153__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__160__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__160__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__160__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__160__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__161__instr;
    __Vtask_tb_riscv_system__DOT__emit__161__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__162__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__162__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__162__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__162__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__162__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__162__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__163__rd;
    __Vtask_tb_riscv_system__DOT__e_li__163__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__163__hi;
    __Vtask_tb_riscv_system__DOT__e_li__163__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__163__lo;
    __Vtask_tb_riscv_system__DOT__e_li__163__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__163__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__163__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__164__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__164__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__164__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__164__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__165__instr;
    __Vtask_tb_riscv_system__DOT__emit__165__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__166__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__166__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__166__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__166__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__166__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__166__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__167__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__167__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__167__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__167__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__167__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__167__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__168__instr;
    __Vtask_tb_riscv_system__DOT__emit__168__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__169__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__169__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__169__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__169__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__169__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__169__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__169__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__169__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__173__rd;
    __Vtask_tb_riscv_system__DOT__e_li__173__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__173__hi;
    __Vtask_tb_riscv_system__DOT__e_li__173__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__173__lo;
    __Vtask_tb_riscv_system__DOT__e_li__173__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__173__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__173__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__174__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__174__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__174__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__174__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__175__instr;
    __Vtask_tb_riscv_system__DOT__emit__175__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__176__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__176__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__176__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__176__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__176__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__176__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__177__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__177__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__177__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__177__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__177__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__177__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__178__instr;
    __Vtask_tb_riscv_system__DOT__emit__178__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__179__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__179__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__179__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__179__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__179__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__179__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__179__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__179__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__183__rd;
    __Vtask_tb_riscv_system__DOT__e_li__183__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__183__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__183__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__190__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__190__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__190__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__190__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__191__instr;
    __Vtask_tb_riscv_system__DOT__emit__191__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__192__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__192__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__192__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__192__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__192__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__192__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__193__rd;
    __Vtask_tb_riscv_system__DOT__e_li__193__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__193__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__193__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__200__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__200__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__200__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__200__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__201__instr;
    __Vtask_tb_riscv_system__DOT__emit__201__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__202__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__202__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__202__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__202__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__202__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__202__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__264__rd;
    __Vtask_tb_riscv_system__DOT__e_li__264__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__264__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__264__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__271__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__271__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__271__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__271__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__272__instr;
    __Vtask_tb_riscv_system__DOT__emit__272__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__273__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__273__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__273__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__273__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__273__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__273__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__274__rd;
    __Vtask_tb_riscv_system__DOT__e_li__274__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__274__hi;
    __Vtask_tb_riscv_system__DOT__e_li__274__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__274__lo;
    __Vtask_tb_riscv_system__DOT__e_li__274__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__274__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__274__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__275__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__275__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__275__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__275__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__276__instr;
    __Vtask_tb_riscv_system__DOT__emit__276__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__277__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__277__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__277__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__277__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__277__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__277__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__278__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__278__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__278__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__278__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__278__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__278__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__279__instr;
    __Vtask_tb_riscv_system__DOT__emit__279__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__280__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__280__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__280__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__280__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__280__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__280__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__280__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__280__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__292__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__292__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__295__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__295__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__305__rd;
    __Vtask_tb_riscv_system__DOT__e_li__305__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__305__hi;
    __Vtask_tb_riscv_system__DOT__e_li__305__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__305__lo;
    __Vtask_tb_riscv_system__DOT__e_li__305__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__305__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__305__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__306__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__306__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__306__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__306__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__307__instr;
    __Vtask_tb_riscv_system__DOT__emit__307__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__308__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__308__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__308__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__308__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__308__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__308__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__309__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__309__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__309__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__309__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__309__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__309__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__310__instr;
    __Vtask_tb_riscv_system__DOT__emit__310__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__311__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__311__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__311__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__311__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__311__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__311__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__311__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__311__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__315__rd;
    __Vtask_tb_riscv_system__DOT__e_li__315__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__315__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__315__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__322__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__322__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__322__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__322__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__323__instr;
    __Vtask_tb_riscv_system__DOT__emit__323__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__324__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__324__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__324__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__324__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__324__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__324__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__325__rd;
    __Vtask_tb_riscv_system__DOT__e_li__325__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__325__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__325__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__332__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__332__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__332__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__332__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__333__instr;
    __Vtask_tb_riscv_system__DOT__emit__333__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__334__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__334__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__334__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__334__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__334__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__334__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__411__rd;
    __Vtask_tb_riscv_system__DOT__e_li__411__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__411__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__411__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__418__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__418__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__418__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__418__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__419__instr;
    __Vtask_tb_riscv_system__DOT__emit__419__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__420__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__420__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__420__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__420__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__420__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__420__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__421__rd;
    __Vtask_tb_riscv_system__DOT__e_li__421__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__421__hi;
    __Vtask_tb_riscv_system__DOT__e_li__421__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__421__lo;
    __Vtask_tb_riscv_system__DOT__e_li__421__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__421__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__421__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__422__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__422__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__422__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__422__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__423__instr;
    __Vtask_tb_riscv_system__DOT__emit__423__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__424__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__424__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__424__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__424__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__424__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__424__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__425__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__425__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__425__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__425__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__425__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__425__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__426__instr;
    __Vtask_tb_riscv_system__DOT__emit__426__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__427__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__427__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__427__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__427__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__427__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__427__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__427__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__427__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__439__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__439__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__442__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__442__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__452__rd;
    __Vtask_tb_riscv_system__DOT__e_li__452__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__452__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__452__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__459__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__459__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__459__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__459__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__460__instr;
    __Vtask_tb_riscv_system__DOT__emit__460__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__461__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__461__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__461__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__461__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__461__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__461__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__462__rd;
    __Vtask_tb_riscv_system__DOT__e_li__462__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__462__hi;
    __Vtask_tb_riscv_system__DOT__e_li__462__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__462__lo;
    __Vtask_tb_riscv_system__DOT__e_li__462__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__462__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__462__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__463__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__463__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__463__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__463__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__464__instr;
    __Vtask_tb_riscv_system__DOT__emit__464__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__465__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__465__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__465__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__465__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__465__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__465__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__466__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__466__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__466__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__466__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__466__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__466__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__467__instr;
    __Vtask_tb_riscv_system__DOT__emit__467__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__468__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__468__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__468__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__468__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__468__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__468__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__468__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__468__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__518__rd;
    __Vtask_tb_riscv_system__DOT__e_li__518__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__518__hi;
    __Vtask_tb_riscv_system__DOT__e_li__518__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__518__lo;
    __Vtask_tb_riscv_system__DOT__e_li__518__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__518__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__518__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__519__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__519__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__519__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__519__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__520__instr;
    __Vtask_tb_riscv_system__DOT__emit__520__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__521__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__521__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__521__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__521__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__521__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__521__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__522__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__522__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__522__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__522__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__522__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__522__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__523__instr;
    __Vtask_tb_riscv_system__DOT__emit__523__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__524__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__524__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__524__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__524__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__524__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__524__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__524__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__524__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__531__rd;
    __Vtask_tb_riscv_system__DOT__e_li__531__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__531__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__531__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__538__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__538__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__538__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__538__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__539__instr;
    __Vtask_tb_riscv_system__DOT__emit__539__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__540__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__540__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__540__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__540__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__540__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__540__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__544__rd;
    __Vtask_tb_riscv_system__DOT__e_li__544__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__544__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__544__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__551__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__551__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__551__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__551__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__552__instr;
    __Vtask_tb_riscv_system__DOT__emit__552__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__553__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__553__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__553__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__553__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__553__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__553__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__563__rd;
    __Vtask_tb_riscv_system__DOT__e_li__563__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__563__hi;
    __Vtask_tb_riscv_system__DOT__e_li__563__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__563__lo;
    __Vtask_tb_riscv_system__DOT__e_li__563__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__563__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__563__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__564__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__564__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__564__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__564__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__565__instr;
    __Vtask_tb_riscv_system__DOT__emit__565__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__566__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__566__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__566__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__566__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__566__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__566__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__567__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__567__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__567__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__567__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__567__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__567__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__568__instr;
    __Vtask_tb_riscv_system__DOT__emit__568__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__569__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__569__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__569__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__569__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__569__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__569__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__569__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__569__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__579__rd;
    __Vtask_tb_riscv_system__DOT__e_li__579__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__579__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__579__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__586__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__586__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__586__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__586__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__587__instr;
    __Vtask_tb_riscv_system__DOT__emit__587__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__588__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__588__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__588__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__588__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__588__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__588__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__592__rd;
    __Vtask_tb_riscv_system__DOT__e_li__592__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__592__hi;
    __Vtask_tb_riscv_system__DOT__e_li__592__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__592__lo;
    __Vtask_tb_riscv_system__DOT__e_li__592__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__592__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__592__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__593__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__593__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__593__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__593__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__594__instr;
    __Vtask_tb_riscv_system__DOT__emit__594__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__595__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__595__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__595__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__595__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__595__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__595__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__596__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__596__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__596__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__596__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__596__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__596__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__597__instr;
    __Vtask_tb_riscv_system__DOT__emit__597__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__598__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__598__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__598__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__598__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__598__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__598__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__598__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__598__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__609__rd;
    __Vtask_tb_riscv_system__DOT__e_li__609__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__609__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__609__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__616__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__616__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__616__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__616__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__617__instr;
    __Vtask_tb_riscv_system__DOT__emit__617__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__618__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__618__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__618__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__618__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__618__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__618__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__619__rd;
    __Vtask_tb_riscv_system__DOT__e_li__619__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__619__hi;
    __Vtask_tb_riscv_system__DOT__e_li__619__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__619__lo;
    __Vtask_tb_riscv_system__DOT__e_li__619__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__619__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__619__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__620__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__620__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__620__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__620__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__621__instr;
    __Vtask_tb_riscv_system__DOT__emit__621__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__622__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__622__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__622__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__622__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__622__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__622__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__623__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__623__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__623__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__623__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__623__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__623__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__624__instr;
    __Vtask_tb_riscv_system__DOT__emit__624__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__625__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__625__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__625__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__625__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__625__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__625__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__625__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__625__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__637__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__637__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__640__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__640__unnamedblk3__DOT__i = 0;
    // Body
    vlSelf->tb_riscv_system__DOT__total_tests = 0U;
    vlSelf->tb_riscv_system__DOT__passed_tests = 0U;
    vlSelf->tb_riscv_system__DOT__failed_tests = 0U;
    vlSelf->tb_riscv_system__DOT__xz_errors = 0U;
    vlSelf->tb_riscv_system__DOT__test_active = 0U;
    __Vilp = 0U;
    while ((__Vilp <= 0x2cU)) {
        vlSelf->tb_riscv_system__DOT__cov_hits[__Vilp] = 0U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    VL_WRITEF("====================================================================================\n                  RV32IM FULL VERIFICATION SUITE (tb_riscv_top)                     \n====================================================================================\n");
    __Vtask_tb_riscv_system__DOT__prog_clear__1__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__1__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__1__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__1__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__1__unnamedblk3__DOT__i);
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
    __Vtask_tb_riscv_system__DOT__e_li__11__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__11__lo = 0xeefU;
    __Vtask_tb_riscv_system__DOT__e_li__11__lo_s = 0xfffffeefU;
    __Vtask_tb_riscv_system__DOT__e_li__11__hi = 0xdeadcU;
    __Vtask_tb_riscv_system__DOT__e_lui__12__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__11__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__12__rd = __Vtask_tb_riscv_system__DOT__e_li__11__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__14__rd = (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__e_lui__12__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__14__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__12__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__14__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__14__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__14__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__13__instr = __Vfunc_tb_riscv_system__DOT__enc_u__14__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__13__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__11__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__15__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__11__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__15__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__11__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__15__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__11__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__17__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__15__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__17__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__15__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__17__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__15__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__17__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__17__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__17__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__17__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__16__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__17__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__16__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__21__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__21__lo_s = 0x40U;
    __Vtask_tb_riscv_system__DOT__e_addi__28__imm = __Vtask_tb_riscv_system__DOT__e_li__21__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__28__rd = __Vtask_tb_riscv_system__DOT__e_li__21__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__30__rd = (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__e_addi__28__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__30__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__28__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__30__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__30__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__30__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__29__instr = __Vfunc_tb_riscv_system__DOT__enc_i__30__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__29__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x112023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x7b08013U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xabcde037U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x12345017U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x12003U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x100233U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2108033U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x220c033U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__58__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__58__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__58__idx;
    __Vtask_tb_riscv_system__DOT__suite_01_x0_immutability__0__skip_lbl 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__58__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x6300293U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__63__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__62__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__63__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_jal__62__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_01_x0_immutability__0__skip_lbl;
    __Vfunc_tb_riscv_system__DOT__enc_j__64__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_jal__62__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_jal__62__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_j__64__imm = 
        (0x1fffffU & __Vfunc_tb_riscv_system__DOT__enc_j__64__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_j__64__Vfuncout 
        = (0x6fU | ((0x80000000U & (__Vfunc_tb_riscv_system__DOT__enc_j__64__imm 
                                    << 0xbU)) | ((0x7fe00000U 
                                                  & (__Vfunc_tb_riscv_system__DOT__enc_j__64__imm 
                                                     << 0x14U)) 
                                                 | ((0x100000U 
                                                     & (__Vfunc_tb_riscv_system__DOT__enc_j__64__imm 
                                                        << 9U)) 
                                                    | (0xff000U 
                                                       & __Vfunc_tb_riscv_system__DOT__enc_j__64__imm)))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_jal__62__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_j__64__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x313U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x63b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__72__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__72__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__79__imm = __Vtask_tb_riscv_system__DOT__e_li__72__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__79__rd = __Vtask_tb_riscv_system__DOT__e_li__72__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__81__rd = (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__e_addi__79__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__81__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__79__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__81__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__81__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__81__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__80__instr = __Vfunc_tb_riscv_system__DOT__enc_i__81__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__80__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__82__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__82__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__82__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__82__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__83__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__82__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__83__rd = __Vtask_tb_riscv_system__DOT__e_li__82__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__85__rd = (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__e_lui__83__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__85__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__83__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__85__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__85__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__85__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__84__instr = __Vfunc_tb_riscv_system__DOT__enc_u__85__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__84__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__82__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__86__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__82__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__86__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__82__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__86__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__82__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__88__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__86__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__88__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__86__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__88__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__86__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__88__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__88__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__88__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__88__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__87__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__88__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__87__instr;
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
    __Vtask_tb_riscv_system__DOT__run_and_check__100__max_cycles = 0x5dcU;
    __Vtask_tb_riscv_system__DOT__run_and_check__100__test_name = 
        std::string{"01_x0_Immutability_and_x0_Forwarding"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__100__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__100__max_cycles);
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
        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__101__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__101__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_b);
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
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__r32;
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
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__101__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__101__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__101__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__101__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__101__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__101__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__101__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__100__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__101__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__100__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel1;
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
        __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk7__DOT__w);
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
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__100__max_cycles))) {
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel1;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__100__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__100__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__100__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__100__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__100__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__100__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__100__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__100__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name),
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__100__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__100__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__100__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__100__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel1: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__103__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__103__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__103__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__103__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__103__unnamedblk3__DOT__i);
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
    __Vtask_tb_riscv_system__DOT__e_li__113__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__113__lo = 0xfffU;
    __Vtask_tb_riscv_system__DOT__e_li__113__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_li__113__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__114__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__113__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__114__rd = __Vtask_tb_riscv_system__DOT__e_li__113__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__116__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__114__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__116__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__114__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__116__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__116__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__116__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__115__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__116__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__115__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__113__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__117__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__113__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__117__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__113__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__117__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__113__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__119__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__117__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__119__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__117__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__119__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__117__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__119__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__119__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__119__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__119__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__118__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__119__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__118__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__123__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__123__lo = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__123__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__123__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__124__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__123__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__124__rd = __Vtask_tb_riscv_system__DOT__e_li__123__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__126__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__124__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__126__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__124__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__126__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__126__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__126__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__125__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__126__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__125__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__123__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__127__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__123__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__127__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__123__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__127__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__123__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__129__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__127__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__129__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__127__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__129__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__127__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__129__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__129__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__129__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__129__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__128__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__129__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__128__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__133__rd = 3U;
    __Vtask_tb_riscv_system__DOT__e_li__133__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_addi__140__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__133__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__140__rd = __Vtask_tb_riscv_system__DOT__e_li__133__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__142__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__140__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__142__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__140__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__142__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__142__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__142__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__141__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__142__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__141__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__143__rd = 4U;
    __Vtask_tb_riscv_system__DOT__e_li__143__lo_s = 1U;
    __Vtask_tb_riscv_system__DOT__e_addi__150__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__143__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__150__rd = __Vtask_tb_riscv_system__DOT__e_li__143__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__152__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__150__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__152__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__150__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__152__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__152__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__152__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__151__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__152__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__151__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__153__rd = 5U;
    __Vtask_tb_riscv_system__DOT__e_li__153__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__160__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__153__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__160__rd = __Vtask_tb_riscv_system__DOT__e_li__153__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__162__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__160__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__162__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__160__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__162__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__162__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__162__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__161__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__162__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__161__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__163__rd = 6U;
    __Vtask_tb_riscv_system__DOT__e_li__163__lo = 0x555U;
    __Vtask_tb_riscv_system__DOT__e_li__163__lo_s = 0x555U;
    __Vtask_tb_riscv_system__DOT__e_li__163__hi = 0xaaaa5U;
    __Vtask_tb_riscv_system__DOT__e_lui__164__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__163__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__164__rd = __Vtask_tb_riscv_system__DOT__e_li__163__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__166__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__164__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__166__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__164__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__166__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__166__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__166__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__165__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__166__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__165__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__163__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__167__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__163__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__167__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__163__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__167__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__163__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__169__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__167__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__169__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__167__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__169__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__167__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__169__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__169__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__169__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__169__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__168__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__169__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__168__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__173__rd = 7U;
    __Vtask_tb_riscv_system__DOT__e_li__173__lo = 0xaaaU;
    __Vtask_tb_riscv_system__DOT__e_li__173__lo_s = 0xfffffaaaU;
    __Vtask_tb_riscv_system__DOT__e_li__173__hi = 0x5555bU;
    __Vtask_tb_riscv_system__DOT__e_lui__174__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__173__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__174__rd = __Vtask_tb_riscv_system__DOT__e_li__173__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__176__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__174__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__176__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__174__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__176__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__176__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__176__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__175__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__176__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__175__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__173__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__177__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__173__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__177__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__173__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__177__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__173__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__179__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__177__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__179__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__177__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__179__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__177__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__179__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__179__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__179__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__179__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__178__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__179__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__178__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__183__rd = 8U;
    __Vtask_tb_riscv_system__DOT__e_li__183__lo_s = 0x25U;
    __Vtask_tb_riscv_system__DOT__e_addi__190__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__183__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__190__rd = __Vtask_tb_riscv_system__DOT__e_li__183__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__192__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__190__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__192__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__190__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__192__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__192__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__192__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__191__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__192__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__191__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__193__rd = 9U;
    __Vtask_tb_riscv_system__DOT__e_li__193__lo_s = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_addi__200__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__193__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__200__rd = __Vtask_tb_riscv_system__DOT__e_li__193__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__202__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__200__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__202__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__200__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__202__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__202__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__202__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__201__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__202__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__201__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x408533U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x404105b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40428633U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x9216b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x831733U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x9157b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40915833U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4090d8b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40815933U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1129b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x20aa33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x113ab3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x20bb33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x51abb3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x51bc33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x734cb3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x336d33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x737db3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x51de33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4051deb3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__264__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__264__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__271__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__264__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__271__rd = __Vtask_tb_riscv_system__DOT__e_li__264__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__273__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__271__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__273__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__271__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__273__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__273__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__273__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__272__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__273__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__272__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__274__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__274__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__274__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__274__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__275__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__274__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__275__rd = __Vtask_tb_riscv_system__DOT__e_li__274__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__277__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__275__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__277__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__275__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__277__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__277__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__277__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__276__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__277__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__276__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__274__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__278__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__274__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__278__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__274__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__278__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__274__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__280__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__278__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__280__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__278__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__280__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__278__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__280__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__280__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__280__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__280__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__279__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__280__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__279__instr;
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
    __Vtask_tb_riscv_system__DOT__run_and_check__292__max_cycles = 0x5dcU;
    __Vtask_tb_riscv_system__DOT__run_and_check__292__test_name = 
        std::string{"02_RV32I_R_Type_Exhaustive"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__292__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__292__max_cycles);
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
        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__293__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__293__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_b);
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
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__r32;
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
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__293__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__293__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__293__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__293__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__293__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__293__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__293__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__292__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__293__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__292__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel2;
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
        __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk7__DOT__w);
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
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__292__max_cycles))) {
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel2;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__292__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__292__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__292__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__292__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__292__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__292__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__292__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__292__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name),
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__292__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__292__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__292__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__292__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel2: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__295__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__295__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__295__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__295__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__295__unnamedblk3__DOT__i);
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
    __Vtask_tb_riscv_system__DOT__e_li__305__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__305__lo = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__305__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__305__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__306__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__305__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__306__rd = __Vtask_tb_riscv_system__DOT__e_li__305__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__308__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__306__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__308__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__306__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__308__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__308__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__308__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__307__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__308__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__307__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__305__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__309__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__305__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__309__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__305__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__309__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__305__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__311__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__309__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__311__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__309__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__311__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__309__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__311__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__311__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__311__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__311__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__310__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__311__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__310__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__315__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__315__lo_s = 0x7ffU;
    __Vtask_tb_riscv_system__DOT__e_addi__322__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__315__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__322__rd = __Vtask_tb_riscv_system__DOT__e_li__315__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__324__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__322__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__324__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__322__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__324__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__324__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__324__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__323__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__324__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__323__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__325__rd = 3U;
    __Vtask_tb_riscv_system__DOT__e_li__325__lo_s = 0xfffff800U;
    __Vtask_tb_riscv_system__DOT__e_addi__332__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__325__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__332__rd = __Vtask_tb_riscv_system__DOT__e_li__325__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__334__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__332__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__334__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__332__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__334__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__334__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__334__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__333__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__334__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__333__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x7ff00213U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x80000293U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x7ff28313U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa393U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff12413U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff13493U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff33513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff14593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x80006613U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff0f693U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1411713U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1f0d793U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x41f0d813U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4040d893U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xd913U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x11993U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xabcdea37U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xab7U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xb17U;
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
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x10b97U;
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
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfffffc17U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__411__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__411__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__418__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__411__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__418__rd = __Vtask_tb_riscv_system__DOT__e_li__411__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__420__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__418__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__420__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__418__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__420__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__420__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__420__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__419__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__420__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__419__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__421__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__421__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__421__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__421__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__422__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__421__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__422__rd = __Vtask_tb_riscv_system__DOT__e_li__421__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__424__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__422__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__424__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__422__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__424__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__424__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__424__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__423__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__424__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__423__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__421__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__425__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__421__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__425__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__421__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__425__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__421__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__427__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__425__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__427__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__425__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__427__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__425__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__427__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__427__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__427__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__427__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__426__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__427__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__426__instr;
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
    __Vtask_tb_riscv_system__DOT__run_and_check__439__max_cycles = 0x5dcU;
    __Vtask_tb_riscv_system__DOT__run_and_check__439__test_name = 
        std::string{"03_RV32I_I_Type_and_LUI_AUIPC"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__439__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__439__max_cycles);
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
        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__440__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__440__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_b);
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
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__r32;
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
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__440__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__440__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__440__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__440__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__440__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__440__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__440__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__439__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__440__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__439__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel3;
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
        __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk7__DOT__w);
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
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__439__max_cycles))) {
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel3;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__439__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__439__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__439__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__439__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__439__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__439__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__439__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__439__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name),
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__439__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__439__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__439__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__439__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel3: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__442__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__442__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__442__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__442__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__442__unnamedblk3__DOT__i);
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
    __Vtask_tb_riscv_system__DOT__e_li__452__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__452__lo_s = 0x100U;
    __Vtask_tb_riscv_system__DOT__e_addi__459__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__452__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__459__rd = __Vtask_tb_riscv_system__DOT__e_li__452__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__461__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__459__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__461__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__459__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__461__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__461__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__461__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__460__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__461__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__460__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__462__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__462__lo = 0x3f4U;
    __Vtask_tb_riscv_system__DOT__e_li__462__lo_s = 0x3f4U;
    __Vtask_tb_riscv_system__DOT__e_li__462__hi = 0x81a27U;
    __Vtask_tb_riscv_system__DOT__e_lui__463__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__462__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__463__rd = __Vtask_tb_riscv_system__DOT__e_li__462__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__465__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__463__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__465__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__463__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__465__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__465__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__465__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__464__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__465__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__464__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__462__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__466__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__462__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__466__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__462__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__466__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__462__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__468__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__466__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__468__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__466__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__468__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__466__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__468__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__468__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__468__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__468__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__467__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__468__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__467__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x20a023U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xa183U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x8203U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xc283U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x108303U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x10c383U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x208403U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x20c483U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x308503U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x30c583U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x9603U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xd683U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x209703U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x20d783U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__518__rd = 0x10U;
    __Vtask_tb_riscv_system__DOT__e_li__518__lo = 0x344U;
    __Vtask_tb_riscv_system__DOT__e_li__518__lo_s = 0x344U;
    __Vtask_tb_riscv_system__DOT__e_li__518__hi = 0x11223U;
    __Vtask_tb_riscv_system__DOT__e_lui__519__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__518__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__519__rd = __Vtask_tb_riscv_system__DOT__e_li__518__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__521__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__519__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__521__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__519__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__521__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__521__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__521__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__520__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__521__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__520__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__518__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__522__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__518__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__522__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__518__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__522__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__518__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__524__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__522__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__524__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__522__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__524__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__522__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__524__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__524__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__524__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__524__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__523__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__524__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__523__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x100a823U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__531__rd = 0x11U;
    __Vtask_tb_riscv_system__DOT__e_li__531__lo_s = 0xaaU;
    __Vtask_tb_riscv_system__DOT__e_addi__538__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__531__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__538__rd = __Vtask_tb_riscv_system__DOT__e_li__531__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__540__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__538__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__540__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__538__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__540__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__540__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__540__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__539__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__540__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__539__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1108823U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__544__rd = 0x12U;
    __Vtask_tb_riscv_system__DOT__e_li__544__lo_s = 0xbbU;
    __Vtask_tb_riscv_system__DOT__e_addi__551__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__544__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__551__rd = __Vtask_tb_riscv_system__DOT__e_li__544__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__553__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__551__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__553__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__551__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__553__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__553__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__553__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__552__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__553__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__552__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1208923U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x100a983U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x100aa23U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__563__rd = 0x14U;
    __Vtask_tb_riscv_system__DOT__e_li__563__lo = 0xdefU;
    __Vtask_tb_riscv_system__DOT__e_li__563__lo_s = 0xfffffdefU;
    __Vtask_tb_riscv_system__DOT__e_li__563__hi = 0xdU;
    __Vtask_tb_riscv_system__DOT__e_lui__564__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__563__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__564__rd = __Vtask_tb_riscv_system__DOT__e_li__563__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__566__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__564__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__566__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__564__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__566__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__566__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__566__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__565__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__566__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__565__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__563__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__567__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__563__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__567__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__563__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__567__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__563__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__569__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__567__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__569__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__567__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__569__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__567__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__569__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__569__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__569__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__569__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__568__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__569__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__568__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1409b23U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x140aa83U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__579__rd = 0x16U;
    __Vtask_tb_riscv_system__DOT__e_li__579__lo_s = 0x120U;
    __Vtask_tb_riscv_system__DOT__e_addi__586__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__579__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__586__rd = __Vtask_tb_riscv_system__DOT__e_li__579__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__588__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__586__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__588__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__586__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__588__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__588__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__588__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__587__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__588__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__587__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xff0b2b83U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__592__rd = 0x18U;
    __Vtask_tb_riscv_system__DOT__e_li__592__lo = 0x5a5U;
    __Vtask_tb_riscv_system__DOT__e_li__592__lo_s = 0x5a5U;
    __Vtask_tb_riscv_system__DOT__e_li__592__hi = 0x5a5aaU;
    __Vtask_tb_riscv_system__DOT__e_lui__593__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__592__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__593__rd = __Vtask_tb_riscv_system__DOT__e_li__592__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__595__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__593__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__595__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__593__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__595__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__595__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__595__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__594__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__595__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__594__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__592__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__596__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__592__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__596__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__592__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__596__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__592__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__598__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__596__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__598__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__596__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__598__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__596__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__598__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__598__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__598__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__598__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__597__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__598__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__597__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xff8b2e23U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1c0ac83U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__609__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__609__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__616__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__609__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__616__rd = __Vtask_tb_riscv_system__DOT__e_li__609__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__618__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__616__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__618__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__616__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__618__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__618__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__618__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__617__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__618__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__617__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__619__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__619__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__619__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__619__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__620__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__619__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__620__rd = __Vtask_tb_riscv_system__DOT__e_li__619__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__622__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__620__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__622__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__620__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__622__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__622__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__622__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__621__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__622__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__621__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__619__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__623__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__619__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__623__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__619__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__623__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__619__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__625__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__623__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__625__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__623__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__625__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__623__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__625__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__625__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__625__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__625__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__624__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__625__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__624__instr;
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
    __Vtask_tb_riscv_system__DOT__run_and_check__637__max_cycles = 0x5dcU;
    __Vtask_tb_riscv_system__DOT__run_and_check__637__test_name = 
        std::string{"04_Load_Store_Byte_Half_Word_SignExt"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__637__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__637__max_cycles);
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
        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__638__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__638__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_b);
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
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__r32;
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
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__638__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__638__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__638__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__638__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__638__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__638__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__638__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__637__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__638__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__637__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel4;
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
        __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk7__DOT__w);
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
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__637__max_cycles))) {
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel4;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__637__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__637__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__637__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__637__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__637__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__637__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__637__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__637__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name),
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__637__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__637__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__637__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__637__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel4: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__640__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__640__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__640__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__640__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__640__unnamedblk3__DOT__i);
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
}
