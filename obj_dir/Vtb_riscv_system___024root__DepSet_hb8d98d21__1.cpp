// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system__Syms.h"
#include "Vtb_riscv_system___024root.h"

VlCoroutine Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__1(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__1\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b1;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b2;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b3;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b3 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b4;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b4 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b5;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b5 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b6;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b6 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_05_branches__639__loop_start;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__loop_start = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_05_branches__639__loop_br;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__loop_br = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__650__rd;
    __Vtask_tb_riscv_system__DOT__e_li__650__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__650__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__650__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__657__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__657__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__657__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__657__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__658__instr;
    __Vtask_tb_riscv_system__DOT__emit__658__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__659__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__659__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__659__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__659__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__659__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__659__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__660__rd;
    __Vtask_tb_riscv_system__DOT__e_li__660__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__660__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__660__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__667__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__667__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__667__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__667__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__668__instr;
    __Vtask_tb_riscv_system__DOT__emit__668__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__669__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__669__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__669__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__669__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__669__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__669__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__670__rd;
    __Vtask_tb_riscv_system__DOT__e_li__670__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__670__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__670__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__677__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__677__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__677__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__677__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__678__instr;
    __Vtask_tb_riscv_system__DOT__emit__678__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__679__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__679__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__679__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__679__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__679__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__679__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__680__rd;
    __Vtask_tb_riscv_system__DOT__e_li__680__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__680__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__680__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__687__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__687__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__687__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__687__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__688__instr;
    __Vtask_tb_riscv_system__DOT__emit__688__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__689__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__689__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__689__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__689__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__689__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__689__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__690__rd;
    __Vtask_tb_riscv_system__DOT__e_li__690__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__690__hi;
    __Vtask_tb_riscv_system__DOT__e_li__690__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__690__lo;
    __Vtask_tb_riscv_system__DOT__e_li__690__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__690__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__690__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__691__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__691__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__691__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__691__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__692__instr;
    __Vtask_tb_riscv_system__DOT__emit__692__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__693__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__693__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__693__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__693__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__693__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__693__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__694__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__694__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__694__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__694__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__694__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__694__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__695__instr;
    __Vtask_tb_riscv_system__DOT__emit__695__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__696__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__696__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__696__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__696__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__696__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__696__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__696__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__696__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__700__rd;
    __Vtask_tb_riscv_system__DOT__e_li__700__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__700__hi;
    __Vtask_tb_riscv_system__DOT__e_li__700__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__700__lo;
    __Vtask_tb_riscv_system__DOT__e_li__700__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__700__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__700__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__701__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__701__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__701__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__701__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__702__instr;
    __Vtask_tb_riscv_system__DOT__emit__702__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__703__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__703__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__703__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__703__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__703__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__703__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__704__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__704__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__704__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__704__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__704__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__704__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__705__instr;
    __Vtask_tb_riscv_system__DOT__emit__705__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__706__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__706__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__706__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__706__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__706__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__706__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__706__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__706__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__710__rd;
    __Vtask_tb_riscv_system__DOT__e_li__710__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__710__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__710__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__717__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__717__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__717__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__717__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__718__instr;
    __Vtask_tb_riscv_system__DOT__emit__718__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__719__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__719__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__719__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__719__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__719__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__719__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__720__rd;
    __Vtask_tb_riscv_system__DOT__e_li__720__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__720__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__720__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__727__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__727__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__727__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__727__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__728__instr;
    __Vtask_tb_riscv_system__DOT__emit__728__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__729__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__729__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__729__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__729__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__729__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__729__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__730__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__730__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__730__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__730__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__737__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__737__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__737__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__737__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__738__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__738__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__739__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__739__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__739__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__739__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__739__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__739__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__749__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__749__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__749__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__749__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__753__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__753__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__753__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__753__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__754__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__754__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__755__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__755__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__755__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__755__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__755__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__755__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__771__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__771__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__771__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__771__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__775__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__775__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__775__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__775__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__776__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__776__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__777__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__777__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__777__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__777__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__777__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__777__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__787__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__787__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__787__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__787__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__791__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__791__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__791__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__791__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__792__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__792__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__793__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__793__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__793__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__793__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__793__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__793__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__803__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__803__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__803__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__803__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__807__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__807__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__807__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__807__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__808__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__808__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__809__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__809__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__809__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__809__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__809__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__809__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__819__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__819__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__819__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__819__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__823__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__823__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__823__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__823__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__824__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__824__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__825__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__825__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__825__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__825__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__825__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__825__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__826__rd;
    __Vtask_tb_riscv_system__DOT__e_li__826__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__826__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__826__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__833__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__833__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__833__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__833__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__834__instr;
    __Vtask_tb_riscv_system__DOT__emit__834__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__835__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__835__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__835__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__835__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__835__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__835__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__836__rd;
    __Vtask_tb_riscv_system__DOT__e_li__836__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__836__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__836__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__843__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__843__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__843__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__843__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__844__instr;
    __Vtask_tb_riscv_system__DOT__emit__844__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__845__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__845__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__845__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__845__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__845__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__845__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__846__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__846__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__853__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__853__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__853__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__853__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__854__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__854__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_br__854__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__854__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__855__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__855__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__855__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__855__offset_bytes = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__855__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__855__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__857__rd;
    __Vtask_tb_riscv_system__DOT__e_li__857__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__857__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__857__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__864__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__864__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__864__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__864__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__865__instr;
    __Vtask_tb_riscv_system__DOT__emit__865__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__866__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__866__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__866__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__866__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__866__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__866__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__867__rd;
    __Vtask_tb_riscv_system__DOT__e_li__867__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__867__hi;
    __Vtask_tb_riscv_system__DOT__e_li__867__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__867__lo;
    __Vtask_tb_riscv_system__DOT__e_li__867__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__867__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__867__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__868__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__868__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__868__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__868__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__869__instr;
    __Vtask_tb_riscv_system__DOT__emit__869__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__870__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__870__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__870__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__870__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__870__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__870__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__871__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__871__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__871__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__871__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__871__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__871__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__872__instr;
    __Vtask_tb_riscv_system__DOT__emit__872__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__873__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__873__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__873__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__873__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__873__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__873__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__873__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__873__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__885__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__885__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_call1;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_call1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__sub_entry;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__sub_entry = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_done;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__target_odd_idx;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__target_odd_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_after_odd;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_after_odd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__888__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__888__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__898__rd;
    __Vtask_tb_riscv_system__DOT__e_li__898__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__898__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__898__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__905__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__905__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__905__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__905__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__906__instr;
    __Vtask_tb_riscv_system__DOT__emit__906__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__907__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__907__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__907__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__907__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__907__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__907__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__908__rd;
    __Vtask_tb_riscv_system__DOT__e_li__908__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__908__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__908__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__915__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__915__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__915__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__915__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__916__instr;
    __Vtask_tb_riscv_system__DOT__emit__916__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__917__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__917__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__917__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__917__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__917__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__917__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__918__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__918__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__918__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__918__idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__922__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__922__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__922__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__922__idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__923__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__923__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__927__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__927__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__reserve_slot__927__idx;
    __Vfunc_tb_riscv_system__DOT__reserve_slot__927__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__928__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__928__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__928__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__928__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__929__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__929__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__930__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_j__930__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__930__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_j__930__offset_bytes = 0;
    IData/*20:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__930__imm;
    __Vfunc_tb_riscv_system__DOT__enc_j__930__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__931__rd;
    __Vtask_tb_riscv_system__DOT__e_li__931__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__931__val;
    __Vtask_tb_riscv_system__DOT__e_li__931__val = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__931__hi;
    __Vtask_tb_riscv_system__DOT__e_li__931__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__931__lo;
    __Vtask_tb_riscv_system__DOT__e_li__931__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__931__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__931__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__932__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__932__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__932__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__932__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__933__instr;
    __Vtask_tb_riscv_system__DOT__emit__933__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__934__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__934__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__934__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__934__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__934__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__934__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__935__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__935__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__935__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__935__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__935__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__935__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__936__instr;
    __Vtask_tb_riscv_system__DOT__emit__936__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__937__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__937__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__937__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__937__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__937__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__937__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__937__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__937__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__938__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__938__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__938__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__938__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__939__instr;
    __Vtask_tb_riscv_system__DOT__emit__939__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__940__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__940__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__940__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__940__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__940__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__940__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__953__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__953__Vfuncout = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__967__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__967__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__967__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__967__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__968__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_j__968__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__968__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_j__968__offset_bytes = 0;
    IData/*20:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__968__imm;
    __Vfunc_tb_riscv_system__DOT__enc_j__968__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__969__at_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__969__at_idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__patch_jal__969__target_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__969__target_idx = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__cur_idx__970__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__970__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__971__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_j__971__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__971__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_j__971__offset_bytes = 0;
    IData/*20:0*/ __Vfunc_tb_riscv_system__DOT__enc_j__971__imm;
    __Vfunc_tb_riscv_system__DOT__enc_j__971__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__973__rd;
    __Vtask_tb_riscv_system__DOT__e_li__973__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__973__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__973__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__980__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__980__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__980__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__980__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__981__instr;
    __Vtask_tb_riscv_system__DOT__emit__981__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__982__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__982__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__982__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__982__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__982__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__982__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__983__rd;
    __Vtask_tb_riscv_system__DOT__e_li__983__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__983__hi;
    __Vtask_tb_riscv_system__DOT__e_li__983__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__983__lo;
    __Vtask_tb_riscv_system__DOT__e_li__983__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__983__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__983__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__984__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__984__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__984__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__984__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__985__instr;
    __Vtask_tb_riscv_system__DOT__emit__985__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__986__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__986__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__986__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__986__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__986__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__986__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__987__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__987__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__987__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__987__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__987__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__987__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__988__instr;
    __Vtask_tb_riscv_system__DOT__emit__988__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__989__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__989__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__989__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__989__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__989__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__989__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__989__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__989__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1001__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__1004__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__1004__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1014__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1014__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1014__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1014__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1021__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1021__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1021__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1021__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1022__instr;
    __Vtask_tb_riscv_system__DOT__emit__1022__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1023__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1023__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1023__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1023__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1023__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1023__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1024__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1024__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1024__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1024__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1031__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1031__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1031__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1031__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1032__instr;
    __Vtask_tb_riscv_system__DOT__emit__1032__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1033__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1033__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1033__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1033__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1033__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1033__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1034__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1034__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1034__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1034__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1041__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1041__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1041__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1041__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1042__instr;
    __Vtask_tb_riscv_system__DOT__emit__1042__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1043__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1043__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1043__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1043__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1043__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1043__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1044__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1044__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1044__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1044__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1044__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1044__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1044__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1044__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1045__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1045__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1045__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1045__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1046__instr;
    __Vtask_tb_riscv_system__DOT__emit__1046__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1047__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1047__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1047__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1047__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1047__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1047__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1048__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1048__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1048__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1048__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1048__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1048__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1049__instr;
    __Vtask_tb_riscv_system__DOT__emit__1049__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1050__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1050__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1050__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1050__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1050__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1050__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1050__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1050__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1054__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1054__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1054__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1054__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1054__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1054__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1054__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1054__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1055__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1055__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1055__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1055__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1056__instr;
    __Vtask_tb_riscv_system__DOT__emit__1056__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1057__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1057__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1057__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1057__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1057__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1057__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1058__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1058__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1058__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1058__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1058__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1058__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1059__instr;
    __Vtask_tb_riscv_system__DOT__emit__1059__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1060__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1060__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1060__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1060__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1060__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1060__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1060__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1060__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1064__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1064__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1064__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1064__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1064__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1064__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1064__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1064__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1065__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1065__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1065__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1065__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1066__instr;
    __Vtask_tb_riscv_system__DOT__emit__1066__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1067__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1067__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1067__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1067__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1067__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1067__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1068__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1068__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1068__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1068__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1068__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1068__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1069__instr;
    __Vtask_tb_riscv_system__DOT__emit__1069__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1070__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1070__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1070__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1070__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1070__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1070__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1070__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1070__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1074__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1074__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1074__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1074__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1074__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1074__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1074__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1074__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1075__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1075__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1075__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1075__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1076__instr;
    __Vtask_tb_riscv_system__DOT__emit__1076__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1077__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1077__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1077__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1077__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1077__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1077__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1078__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1078__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1078__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1078__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1078__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1078__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1079__instr;
    __Vtask_tb_riscv_system__DOT__emit__1079__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1080__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1080__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1080__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1080__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1080__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1080__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1080__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1080__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1142__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1142__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1142__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1142__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1149__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1149__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1149__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1149__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1150__instr;
    __Vtask_tb_riscv_system__DOT__emit__1150__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1151__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1151__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1151__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1151__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1151__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1151__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1152__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1152__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1152__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1152__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1152__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1152__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1152__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1152__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1153__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1153__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1153__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1153__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1154__instr;
    __Vtask_tb_riscv_system__DOT__emit__1154__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1155__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1155__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1155__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1155__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1155__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1155__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1156__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1156__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1156__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1156__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1156__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1156__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1157__instr;
    __Vtask_tb_riscv_system__DOT__emit__1157__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1158__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1158__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1158__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1158__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1158__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1158__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1158__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1158__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1170__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__step = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__1173__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__1173__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1183__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1183__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1183__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1183__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1190__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1190__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1190__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1190__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1191__instr;
    __Vtask_tb_riscv_system__DOT__emit__1191__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1192__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1192__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1192__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1192__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1192__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1192__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1193__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1193__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1193__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1193__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1200__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1200__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1200__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1200__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1201__instr;
    __Vtask_tb_riscv_system__DOT__emit__1201__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1202__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1202__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1202__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1202__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1202__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1202__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1203__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1203__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1203__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1203__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1203__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1203__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1203__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1203__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1204__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1204__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1204__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1204__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1205__instr;
    __Vtask_tb_riscv_system__DOT__emit__1205__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1206__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1206__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1206__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1206__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1206__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1206__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1207__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1207__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1207__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1207__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1207__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1207__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1208__instr;
    __Vtask_tb_riscv_system__DOT__emit__1208__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1209__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1209__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1209__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1209__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1209__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1209__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1209__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1209__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1213__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1213__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1213__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1213__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1220__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1220__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1220__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1220__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1221__instr;
    __Vtask_tb_riscv_system__DOT__emit__1221__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1222__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1222__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1222__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1222__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1222__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1222__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1223__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1223__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1223__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1223__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1230__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1230__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1230__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1230__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1231__instr;
    __Vtask_tb_riscv_system__DOT__emit__1231__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1232__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1232__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1232__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1232__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1232__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1232__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1233__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1233__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1233__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1233__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1240__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1240__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1240__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1240__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1241__instr;
    __Vtask_tb_riscv_system__DOT__emit__1241__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1242__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1242__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1242__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1242__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1242__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1242__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1243__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1243__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1243__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1243__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1250__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1250__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1250__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1250__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1251__instr;
    __Vtask_tb_riscv_system__DOT__emit__1251__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1252__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1252__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1252__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1252__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1252__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1252__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1253__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1253__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1253__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1253__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1260__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1260__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1260__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1260__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1261__instr;
    __Vtask_tb_riscv_system__DOT__emit__1261__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1262__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1262__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1262__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1262__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1262__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1262__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1263__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1263__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1263__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1263__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1263__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1263__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1263__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1263__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1264__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1264__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1264__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1264__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1265__instr;
    __Vtask_tb_riscv_system__DOT__emit__1265__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1266__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1266__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1266__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1266__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1266__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1266__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1267__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1267__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1267__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1267__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1267__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1267__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1268__instr;
    __Vtask_tb_riscv_system__DOT__emit__1268__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1269__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1269__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1269__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1269__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1269__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1269__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1269__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1269__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1334__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1334__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1334__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1334__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1341__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1341__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1341__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1341__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1342__instr;
    __Vtask_tb_riscv_system__DOT__emit__1342__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1343__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1343__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1343__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1343__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1343__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1343__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1344__rd;
    __Vtask_tb_riscv_system__DOT__e_li__1344__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__1344__hi;
    __Vtask_tb_riscv_system__DOT__e_li__1344__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__1344__lo;
    __Vtask_tb_riscv_system__DOT__e_li__1344__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__1344__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__1344__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1345__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__1345__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__1345__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__1345__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1346__instr;
    __Vtask_tb_riscv_system__DOT__emit__1346__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1347__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__1347__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1347__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1347__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__1347__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1347__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1348__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__1348__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1348__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__1348__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__1348__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__1348__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__1349__instr;
    __Vtask_tb_riscv_system__DOT__emit__1349__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1350__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__1350__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1350__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__1350__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1350__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__1350__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__1350__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1350__rd = 0;
    // Body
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
    __Vtask_tb_riscv_system__DOT__e_li__650__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__650__lo_s = 5U;
    __Vtask_tb_riscv_system__DOT__e_addi__657__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__650__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__657__rd = __Vtask_tb_riscv_system__DOT__e_li__650__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__659__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__657__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__659__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__657__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__659__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__659__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__659__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__658__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__659__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__658__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__660__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__660__lo_s = 5U;
    __Vtask_tb_riscv_system__DOT__e_addi__667__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__660__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__667__rd = __Vtask_tb_riscv_system__DOT__e_li__660__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__669__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__667__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__669__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__667__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__669__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__669__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__669__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__668__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__669__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__668__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__670__rd = 3U;
    __Vtask_tb_riscv_system__DOT__e_li__670__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_addi__677__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__670__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__677__rd = __Vtask_tb_riscv_system__DOT__e_li__670__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__679__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__677__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__679__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__677__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__679__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__679__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__679__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__678__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__679__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__678__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__680__rd = 4U;
    __Vtask_tb_riscv_system__DOT__e_li__680__lo_s = 1U;
    __Vtask_tb_riscv_system__DOT__e_addi__687__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__680__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__687__rd = __Vtask_tb_riscv_system__DOT__e_li__680__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__689__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__687__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__689__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__687__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__689__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__689__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__689__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__688__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__689__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__688__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__690__rd = 5U;
    __Vtask_tb_riscv_system__DOT__e_li__690__lo = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__690__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__690__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__691__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__690__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__691__rd = __Vtask_tb_riscv_system__DOT__e_li__690__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__693__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__691__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__693__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__691__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__693__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__693__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__693__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__692__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__693__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__692__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__690__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__694__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__690__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__694__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__690__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__694__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__690__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__696__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__694__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__696__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__694__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__696__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__694__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__696__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__696__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__696__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__696__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__695__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__696__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__695__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__700__rd = 6U;
    __Vtask_tb_riscv_system__DOT__e_li__700__lo = 0xfffU;
    __Vtask_tb_riscv_system__DOT__e_li__700__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_li__700__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__701__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__700__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__701__rd = __Vtask_tb_riscv_system__DOT__e_li__700__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__703__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__701__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__703__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__701__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__703__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__703__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__703__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__702__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__703__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__702__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__700__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__704__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__700__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__704__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__700__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__704__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__700__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__706__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__704__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__706__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__704__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__706__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__704__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__706__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__706__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__706__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__706__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__705__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__706__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__705__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__710__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__710__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__717__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__710__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__717__rd = __Vtask_tb_riscv_system__DOT__e_li__710__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__719__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__717__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__719__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__717__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__719__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__719__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__719__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__718__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__719__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__718__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__720__rd = 0xbU;
    __Vtask_tb_riscv_system__DOT__e_li__720__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__727__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__720__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__727__rd = __Vtask_tb_riscv_system__DOT__e_li__720__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__729__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__727__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__729__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__727__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__729__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__729__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__729__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__728__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__729__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__728__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__730__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__730__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__730__idx;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b1 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__730__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x158593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x258593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__738__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__737__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__738__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__737__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b1;
    __Vfunc_tb_riscv_system__DOT__enc_b__739__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__737__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__737__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__739__imm = 
        (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__739__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__739__Vfuncout 
        = (0x208063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__739__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__739__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__739__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__739__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__737__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__739__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x156513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x408663U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x256513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__749__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__749__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__749__idx;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b2 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__749__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x458593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__754__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__753__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__754__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__753__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b2;
    __Vfunc_tb_riscv_system__DOT__enc_b__755__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__753__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__753__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__755__imm = 
        (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__755__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__755__Vfuncout 
        = (0x409063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__755__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__755__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__755__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__755__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__753__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__755__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x456513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x209663U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x856513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x534663U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1056513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__771__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__771__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__771__idx;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b3 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__771__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x858593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__776__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__775__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__776__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__775__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b3;
    __Vfunc_tb_riscv_system__DOT__enc_b__777__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__775__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__775__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__777__imm = 
        (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__777__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__777__Vfuncout 
        = (0x41c063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__777__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__777__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__777__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__777__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__775__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__777__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2056513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x62d663U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4056513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__787__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__787__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__787__idx;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b4 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__787__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1058593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__792__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__791__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__792__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__791__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b4;
    __Vfunc_tb_riscv_system__DOT__enc_b__793__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__791__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__791__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__793__imm = 
        (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__793__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__793__Vfuncout 
        = (0x20d063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__793__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__793__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__793__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__793__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__791__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__793__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x8056513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x41e663U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x10056513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__803__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__803__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__803__idx;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b5 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__803__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2058593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__808__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__807__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__808__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__807__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b5;
    __Vfunc_tb_riscv_system__DOT__enc_b__809__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__807__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__807__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__809__imm = 
        (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__809__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__809__Vfuncout 
        = (0x326063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__809__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__809__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__809__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__809__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__807__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__809__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x20056513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x537663U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x40056513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__819__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__819__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__819__idx;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b6 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__819__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4058593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__824__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_br__823__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__824__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__823__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_05_branches__639__b6;
    __Vfunc_tb_riscv_system__DOT__enc_b__825__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__823__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__823__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__825__imm = 
        (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__825__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__825__Vfuncout 
        = (0x62f063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__825__imm) 
                                        << 0x13U)) 
                        | ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__825__imm) 
                                           << 0x14U)) 
                           | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__825__imm) 
                                         << 7U)) | 
                              (0x80U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__825__imm) 
                                        >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__823__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__825__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__826__rd = 0xcU;
    __Vtask_tb_riscv_system__DOT__e_li__826__lo_s = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_addi__833__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__826__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__833__rd = __Vtask_tb_riscv_system__DOT__e_li__826__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__835__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__833__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__835__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__833__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__835__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__835__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__835__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__834__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__835__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__834__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__836__rd = 0xdU;
    __Vtask_tb_riscv_system__DOT__e_li__836__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__843__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__836__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__843__rd = __Vtask_tb_riscv_system__DOT__e_li__836__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__845__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__843__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__845__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__843__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__845__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__845__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__845__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__844__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__845__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__844__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__846__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__loop_start 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__846__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xc686b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0xfff60613U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__853__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__853__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__853__idx;
    __Vtask_tb_riscv_system__DOT__suite_05_branches__639__loop_br 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__853__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_br__854__target_idx 
        = __Vtask_tb_riscv_system__DOT__suite_05_branches__639__loop_start;
    __Vtask_tb_riscv_system__DOT__patch_br__854__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_05_branches__639__loop_br;
    __Vfunc_tb_riscv_system__DOT__enc_b__855__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_br__854__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_br__854__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_b__855__imm = 
        (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__855__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_b__855__Vfuncout 
        = (0x61063U | ((0x80000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__855__imm) 
                                       << 0x13U)) | 
                       ((0x7e000000U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__855__imm) 
                                        << 0x14U)) 
                        | ((0xf00U & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__855__imm) 
                                      << 7U)) | (0x80U 
                                                 & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__855__imm) 
                                                    >> 4U))))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_br__854__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_b__855__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__857__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__857__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__864__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__857__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__864__rd = __Vtask_tb_riscv_system__DOT__e_li__857__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__866__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__864__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__866__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__864__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__866__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__866__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__866__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__865__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__866__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__865__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__867__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__867__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__867__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__867__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__868__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__867__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__868__rd = __Vtask_tb_riscv_system__DOT__e_li__867__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__870__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__868__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__870__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__868__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__870__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__870__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__870__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__869__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__870__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__869__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__867__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__871__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__867__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__871__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__867__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__871__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__867__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__873__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__871__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__873__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__871__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__873__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__871__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__873__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__873__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__873__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__873__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__872__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__873__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__872__instr;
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
    __Vtask_tb_riscv_system__DOT__run_and_check__885__max_cycles = 0x5dcU;
    __Vtask_tb_riscv_system__DOT__run_and_check__885__test_name = 
        std::string{"05_All_6_Branches_Signed_Unsigned_Flush"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__885__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__885__max_cycles);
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
        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__886__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__886__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_b);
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
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__r32;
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
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__886__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__886__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__886__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__886__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__886__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__886__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__886__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__885__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__886__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__885__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel5;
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
        __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk7__DOT__w);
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
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__885__max_cycles))) {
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel5;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__885__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__885__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__885__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__885__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__885__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__885__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__885__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__885__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name),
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__885__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__885__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__885__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__885__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel5: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__888__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__888__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__888__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__888__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__888__unnamedblk3__DOT__i);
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
    __Vtask_tb_riscv_system__DOT__e_li__898__rd = 0xaU;
    __Vtask_tb_riscv_system__DOT__e_li__898__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__905__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__898__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__905__rd = __Vtask_tb_riscv_system__DOT__e_li__898__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__907__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__905__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__907__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__905__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__907__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__907__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__907__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__906__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__907__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__906__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__908__rd = 0xbU;
    __Vtask_tb_riscv_system__DOT__e_li__908__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__915__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__908__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__915__rd = __Vtask_tb_riscv_system__DOT__e_li__908__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__917__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__915__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__917__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__915__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__917__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__917__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__917__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__916__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__917__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__916__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__918__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__918__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__918__idx;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_call1 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__918__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x6450513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__922__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__922__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__922__idx;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_after_odd 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__922__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__923__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__target_odd_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__923__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x4d50513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__927__idx 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__reserve_slot__927__Vfuncout 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__927__idx;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_done 
        = __Vfunc_tb_riscv_system__DOT__reserve_slot__927__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__929__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__928__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__929__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_jal__928__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_after_odd;
    __Vfunc_tb_riscv_system__DOT__enc_j__930__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_jal__928__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_jal__928__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_j__930__imm = 
        (0x1fffffU & __Vfunc_tb_riscv_system__DOT__enc_j__930__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_j__930__Vfuncout 
        = (0x6fU | ((0x80000000U & (__Vfunc_tb_riscv_system__DOT__enc_j__930__imm 
                                    << 0xbU)) | ((0x7fe00000U 
                                                  & (__Vfunc_tb_riscv_system__DOT__enc_j__930__imm 
                                                     << 0x14U)) 
                                                 | ((0x100000U 
                                                     & (__Vfunc_tb_riscv_system__DOT__enc_j__930__imm 
                                                        << 9U)) 
                                                    | (0xff000U 
                                                       & __Vfunc_tb_riscv_system__DOT__enc_j__930__imm)))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_jal__928__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_j__930__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__931__val = 
        ((IData)(1U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__target_odd_idx));
    __Vtask_tb_riscv_system__DOT__e_li__931__rd = 5U;
    __Vtask_tb_riscv_system__DOT__e_li__931__lo = (0xfffU 
                                                   & __Vtask_tb_riscv_system__DOT__e_li__931__val);
    __Vtask_tb_riscv_system__DOT__e_li__931__lo_s = 
        (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__931__lo) 
                            >> 0xbU)))) << 0xcU) | (IData)(__Vtask_tb_riscv_system__DOT__e_li__931__lo));
    __Vtask_tb_riscv_system__DOT__e_li__931__hi = (0xfffffU 
                                                   & ((__Vtask_tb_riscv_system__DOT__e_li__931__val 
                                                       >> 0xcU) 
                                                      + 
                                                      (1U 
                                                       & (__Vtask_tb_riscv_system__DOT__e_li__931__val 
                                                          >> 0xbU))));
    if ((0U != __Vtask_tb_riscv_system__DOT__e_li__931__hi)) {
        __Vtask_tb_riscv_system__DOT__e_lui__932__imm20 
            = __Vtask_tb_riscv_system__DOT__e_li__931__hi;
        __Vtask_tb_riscv_system__DOT__e_lui__932__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__931__rd;
        __Vfunc_tb_riscv_system__DOT__enc_u__934__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__932__rd);
        __Vfunc_tb_riscv_system__DOT__enc_u__934__imm20 
            = __Vtask_tb_riscv_system__DOT__e_lui__932__imm20;
        __Vfunc_tb_riscv_system__DOT__enc_u__934__Vfuncout 
            = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__934__imm20 
                         << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__934__rd) 
                                     << 7U)));
        __Vtask_tb_riscv_system__DOT__emit__933__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_u__934__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__933__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__931__lo))) {
            __Vtask_tb_riscv_system__DOT__e_addi__935__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__931__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__935__rs1 
                = __Vtask_tb_riscv_system__DOT__e_li__931__rd;
            __Vtask_tb_riscv_system__DOT__e_addi__935__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__931__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__937__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__935__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__937__rs1 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__935__rs1);
            __Vfunc_tb_riscv_system__DOT__enc_i__937__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__935__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__937__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__937__imm) 
                             << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__937__rs1) 
                                           << 0xfU) 
                                          | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__937__rd) 
                                             << 7U))));
            __Vtask_tb_riscv_system__DOT__emit__936__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__937__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__936__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
    } else {
        __Vtask_tb_riscv_system__DOT__e_addi__938__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__931__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__938__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__931__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__940__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__938__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__940__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__938__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__940__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__940__imm) 
                         << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__940__rd) 
                                      << 7U)));
        __Vtask_tb_riscv_system__DOT__emit__939__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__940__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__939__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x282e7U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x6358593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vfunc_tb_riscv_system__DOT__cur_idx__953__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__sub_entry 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__953__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1750513U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x8067U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x3758593U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__patch_jal__967__target_idx 
        = __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__sub_entry;
    __Vtask_tb_riscv_system__DOT__patch_jal__967__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_call1;
    __Vfunc_tb_riscv_system__DOT__enc_j__968__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_jal__967__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_jal__967__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_j__968__imm = 
        (0x1fffffU & __Vfunc_tb_riscv_system__DOT__enc_j__968__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_j__968__Vfuncout 
        = (0xefU | ((0x80000000U & (__Vfunc_tb_riscv_system__DOT__enc_j__968__imm 
                                    << 0xbU)) | ((0x7fe00000U 
                                                  & (__Vfunc_tb_riscv_system__DOT__enc_j__968__imm 
                                                     << 0x14U)) 
                                                 | ((0x100000U 
                                                     & (__Vfunc_tb_riscv_system__DOT__enc_j__968__imm 
                                                        << 9U)) 
                                                    | (0xff000U 
                                                       & __Vfunc_tb_riscv_system__DOT__enc_j__968__imm)))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_jal__967__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_j__968__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__cur_idx__970__Vfuncout 
        = vlSelf->tb_riscv_system__DOT__asm_idx;
    __Vtask_tb_riscv_system__DOT__patch_jal__969__target_idx 
        = __Vfunc_tb_riscv_system__DOT__cur_idx__970__Vfuncout;
    __Vtask_tb_riscv_system__DOT__patch_jal__969__at_idx 
        = __Vtask_tb_riscv_system__DOT__suite_06_jumps__887__j_done;
    __Vfunc_tb_riscv_system__DOT__enc_j__971__offset_bytes 
        = VL_MULS_III(32, (IData)(4U), (__Vtask_tb_riscv_system__DOT__patch_jal__969__target_idx 
                                        - __Vtask_tb_riscv_system__DOT__patch_jal__969__at_idx));
    __Vfunc_tb_riscv_system__DOT__enc_j__971__imm = 
        (0x1fffffU & __Vfunc_tb_riscv_system__DOT__enc_j__971__offset_bytes);
    __Vfunc_tb_riscv_system__DOT__enc_j__971__Vfuncout 
        = (0x6fU | ((0x80000000U & (__Vfunc_tb_riscv_system__DOT__enc_j__971__imm 
                                    << 0xbU)) | ((0x7fe00000U 
                                                  & (__Vfunc_tb_riscv_system__DOT__enc_j__971__imm 
                                                     << 0x14U)) 
                                                 | ((0x100000U 
                                                     & (__Vfunc_tb_riscv_system__DOT__enc_j__971__imm 
                                                        << 9U)) 
                                                    | (0xff000U 
                                                       & __Vfunc_tb_riscv_system__DOT__enc_j__971__imm)))));
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & __Vtask_tb_riscv_system__DOT__patch_jal__969__at_idx)] 
        = __Vfunc_tb_riscv_system__DOT__enc_j__971__Vfuncout;
    __Vtask_tb_riscv_system__DOT__e_li__973__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__973__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__980__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__973__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__980__rd = __Vtask_tb_riscv_system__DOT__e_li__973__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__982__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__980__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__982__imm = 
        (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__980__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__982__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__982__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__982__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__981__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__982__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__981__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__983__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__983__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__983__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__983__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__984__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__983__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__984__rd = __Vtask_tb_riscv_system__DOT__e_li__983__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__986__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__984__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__986__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__984__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__986__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__986__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__986__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__985__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__986__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__985__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__983__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__987__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__983__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__987__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__983__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__987__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__983__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__989__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__987__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__989__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__987__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__989__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__987__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__989__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__989__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__989__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__989__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__988__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__989__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__988__instr;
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
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__max_cycles = 0x5dcU;
    __Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name = 
        std::string{"06_JAL_JALR_LSB_Clear_rd_eq_rs1_Subroutine"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__1001__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__1001__max_cycles);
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
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_b);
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
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__r32;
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
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__1002__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1001__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1002__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__1001__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel6;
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
        __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk7__DOT__w);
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
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__1001__max_cycles))) {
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel6;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__1001__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__1001__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1001__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1001__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1001__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__1001__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name),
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1001__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1001__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1001__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__1001__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel6: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__1004__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__1004__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__1004__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__1004__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__1004__unnamedblk3__DOT__i);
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
    __Vtask_tb_riscv_system__DOT__e_li__1014__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__1014__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__1021__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1014__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1021__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1014__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1023__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1021__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1023__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1021__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1023__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1023__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1023__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1022__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1023__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1022__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1024__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__1024__lo_s = 1U;
    __Vtask_tb_riscv_system__DOT__e_addi__1031__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1024__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1031__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1024__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1033__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1031__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1033__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1031__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1033__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1033__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1033__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1032__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1033__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1032__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1034__rd = 3U;
    __Vtask_tb_riscv_system__DOT__e_li__1034__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_addi__1041__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1034__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1041__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1034__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1043__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1041__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1043__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1041__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1043__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1043__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1043__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1042__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1043__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1042__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1044__rd = 4U;
    __Vtask_tb_riscv_system__DOT__e_li__1044__lo = 0xfffU;
    __Vtask_tb_riscv_system__DOT__e_li__1044__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_li__1044__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__1045__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1044__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1045__rd = __Vtask_tb_riscv_system__DOT__e_li__1044__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1047__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1045__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1047__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1045__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1047__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1047__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1047__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1046__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1047__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1046__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1044__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1048__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1044__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1048__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1044__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1048__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1044__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1050__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1048__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1050__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1048__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1050__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1048__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1050__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1050__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1050__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1050__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1049__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1050__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1049__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__1054__rd = 5U;
    __Vtask_tb_riscv_system__DOT__e_li__1054__lo = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__1054__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__1054__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__1055__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1054__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1055__rd = __Vtask_tb_riscv_system__DOT__e_li__1054__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1057__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1055__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1057__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1055__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1057__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1057__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1057__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1056__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1057__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1056__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1054__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1058__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1054__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1058__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1054__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1058__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1054__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1060__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1058__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1060__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1058__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1060__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1058__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1060__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1060__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1060__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1060__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1059__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1060__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1059__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__1064__rd = 6U;
    __Vtask_tb_riscv_system__DOT__e_li__1064__lo = 0x678U;
    __Vtask_tb_riscv_system__DOT__e_li__1064__lo_s = 0x678U;
    __Vtask_tb_riscv_system__DOT__e_li__1064__hi = 0x12345U;
    __Vtask_tb_riscv_system__DOT__e_lui__1065__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1064__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1065__rd = __Vtask_tb_riscv_system__DOT__e_li__1064__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1067__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1065__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1067__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1065__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1067__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1067__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1067__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1066__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1067__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1066__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1064__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1068__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1064__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1068__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1064__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1068__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1064__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1070__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1068__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1070__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1068__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1070__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1068__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1070__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1070__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1070__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1070__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1069__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1070__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1069__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__1074__rd = 7U;
    __Vtask_tb_riscv_system__DOT__e_li__1074__lo = 0xef1U;
    __Vtask_tb_riscv_system__DOT__e_li__1074__lo_s = 0xfffffef1U;
    __Vtask_tb_riscv_system__DOT__e_li__1074__hi = 0x9abceU;
    __Vtask_tb_riscv_system__DOT__e_lui__1075__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1074__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1075__rd = __Vtask_tb_riscv_system__DOT__e_li__1074__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1077__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1075__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1077__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1075__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1077__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1077__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1077__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1076__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1077__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1076__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1074__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1078__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1074__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1078__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1074__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1078__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1074__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1080__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1078__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1080__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1078__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1080__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1078__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1080__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1080__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1080__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1080__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1079__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1080__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1079__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2730433U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x23284b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2420533U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21305b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2529633U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x23296b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2421733U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x27317b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2319833U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x231a8b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x252a933U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x23229b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x263aa33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2732ab3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x231bb33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x252bbb3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2733c33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x221bcb3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x211bd33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1142__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__1142__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__1149__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1142__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1149__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1142__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1151__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1149__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1151__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1149__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1151__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1151__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1151__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1150__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1151__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1150__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1152__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__1152__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1152__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1152__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__1153__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1152__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1153__rd = __Vtask_tb_riscv_system__DOT__e_li__1152__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1155__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1153__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1155__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1153__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1155__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1155__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1155__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1154__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1155__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1154__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1152__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1156__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1152__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1156__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1152__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1156__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1152__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1158__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1156__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1158__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1156__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1158__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1156__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1158__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1158__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1158__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1158__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1157__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1158__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1157__instr;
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
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__max_cycles = 0xbb8U;
    __Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name = 
        std::string{"07_RV32M_MUL_MULH_MULHSU_MULHU_Corners"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__1170__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__1170__max_cycles);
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
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_b);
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
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__r32;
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
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__1171__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1170__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__1171__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__1170__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel7;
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
        __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk7__DOT__w);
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
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__1170__max_cycles))) {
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel7;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__1170__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__1170__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1170__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__1170__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__1170__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__1170__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name),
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__1170__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1170__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__1170__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__1170__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel7: ;
    }
    __Vtask_tb_riscv_system__DOT__prog_clear__1173__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__1173__unnamedblk3__DOT__i)) {
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & __Vtask_tb_riscv_system__DOT__prog_clear__1173__unnamedblk3__DOT__i)] = 0x13U;
        __Vtask_tb_riscv_system__DOT__prog_clear__1173__unnamedblk3__DOT__i 
            = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__1173__unnamedblk3__DOT__i);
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
    __Vtask_tb_riscv_system__DOT__e_li__1183__rd = 1U;
    __Vtask_tb_riscv_system__DOT__e_li__1183__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_addi__1190__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1183__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1190__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1183__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1192__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1190__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1192__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1190__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1192__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1192__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1192__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1191__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1192__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1191__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1193__rd = 2U;
    __Vtask_tb_riscv_system__DOT__e_li__1193__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_addi__1200__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1193__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1200__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1193__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1202__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1200__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1202__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1200__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1202__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1202__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1202__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1201__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1202__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1201__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1203__rd = 3U;
    __Vtask_tb_riscv_system__DOT__e_li__1203__lo = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__1203__lo_s = 0U;
    __Vtask_tb_riscv_system__DOT__e_li__1203__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__1204__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1203__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1204__rd = __Vtask_tb_riscv_system__DOT__e_li__1203__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1206__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1204__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1206__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1204__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1206__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1206__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1206__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1205__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1206__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1205__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1203__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1207__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1203__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1207__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1203__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1207__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1203__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1209__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1207__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1209__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1207__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1209__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1207__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1209__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1209__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1209__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1209__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1208__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1209__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1208__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    __Vtask_tb_riscv_system__DOT__e_li__1213__rd = 4U;
    __Vtask_tb_riscv_system__DOT__e_li__1213__lo_s = 7U;
    __Vtask_tb_riscv_system__DOT__e_addi__1220__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1213__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1220__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1213__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1222__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1220__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1222__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1220__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1222__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1222__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1222__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1221__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1222__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1221__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1223__rd = 5U;
    __Vtask_tb_riscv_system__DOT__e_li__1223__lo_s = 0xfffffff9U;
    __Vtask_tb_riscv_system__DOT__e_addi__1230__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1223__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1230__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1223__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1232__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1230__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1232__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1230__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1232__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1232__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1232__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1231__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1232__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1231__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1233__rd = 6U;
    __Vtask_tb_riscv_system__DOT__e_li__1233__lo_s = 2U;
    __Vtask_tb_riscv_system__DOT__e_addi__1240__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1233__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1240__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1233__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1242__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1240__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1242__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1240__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1242__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1242__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1242__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1241__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1242__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1241__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1243__rd = 7U;
    __Vtask_tb_riscv_system__DOT__e_li__1243__lo_s = 0xfffffffeU;
    __Vtask_tb_riscv_system__DOT__e_addi__1250__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1243__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1250__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1243__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1252__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1250__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1252__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1250__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1252__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1252__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1252__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1251__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1252__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1251__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1253__rd = 8U;
    __Vtask_tb_riscv_system__DOT__e_li__1253__lo_s = 3U;
    __Vtask_tb_riscv_system__DOT__e_addi__1260__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1253__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1260__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1253__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1262__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1260__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1262__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1260__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1262__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1262__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1262__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1261__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1262__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1261__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1263__rd = 9U;
    __Vtask_tb_riscv_system__DOT__e_li__1263__lo = 0xfffU;
    __Vtask_tb_riscv_system__DOT__e_li__1263__lo_s = 0xffffffffU;
    __Vtask_tb_riscv_system__DOT__e_li__1263__hi = 0x80000U;
    __Vtask_tb_riscv_system__DOT__e_lui__1264__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1263__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1264__rd = __Vtask_tb_riscv_system__DOT__e_li__1263__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1266__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1264__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1266__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1264__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1266__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1266__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1266__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1265__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1266__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1265__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1263__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1267__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1263__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1267__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1263__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1267__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1263__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1269__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1267__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1269__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1267__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1269__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1267__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1269__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1269__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1269__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1269__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1268__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1269__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1268__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
    }
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2124533U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x212c5b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2125633U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x212e6b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x211f733U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x221c7b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x221e833U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x26248b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2626933U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x262c9b3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x262ea33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2724ab3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2726b33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x272cbb3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x272ec33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2615cb3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2817d33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2315db3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x2317e33U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x234deb3U;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1334__rd = 0x1eU;
    __Vtask_tb_riscv_system__DOT__e_li__1334__lo_s = 0x3fcU;
    __Vtask_tb_riscv_system__DOT__e_addi__1341__imm 
        = __Vtask_tb_riscv_system__DOT__e_li__1334__lo_s;
    __Vtask_tb_riscv_system__DOT__e_addi__1341__rd 
        = __Vtask_tb_riscv_system__DOT__e_li__1334__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__1343__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1341__rd);
    __Vfunc_tb_riscv_system__DOT__enc_i__1343__imm 
        = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1341__imm);
    __Vfunc_tb_riscv_system__DOT__enc_i__1343__Vfuncout 
        = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1343__imm) 
                     << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1343__rd) 
                                  << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1342__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_i__1343__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1342__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__e_li__1344__rd = 0x1fU;
    __Vtask_tb_riscv_system__DOT__e_li__1344__lo = 0xabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1344__lo_s = 0xfffffabeU;
    __Vtask_tb_riscv_system__DOT__e_li__1344__hi = 0xcafecU;
    __Vtask_tb_riscv_system__DOT__e_lui__1345__imm20 
        = __Vtask_tb_riscv_system__DOT__e_li__1344__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__1345__rd = __Vtask_tb_riscv_system__DOT__e_li__1344__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__1347__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__1345__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__1347__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__1345__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__1347__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__1347__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__1347__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__1346__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__1347__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__1346__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__1344__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__1348__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__1344__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__1348__rs1 
            = __Vtask_tb_riscv_system__DOT__e_li__1344__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__1348__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__1344__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__1350__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1348__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__1350__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__1348__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__1350__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__1348__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__1350__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1350__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1350__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__1350__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__1349__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__1350__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__1349__instr;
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
    vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__max_cycles = 0xfa0U;
    vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name = 
        std::string{"08_RV32M_DIV_DIVU_REM_REMU_Spec_Corners"};
}
