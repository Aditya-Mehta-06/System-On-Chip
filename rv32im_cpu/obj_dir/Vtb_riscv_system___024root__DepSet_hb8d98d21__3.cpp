// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system__Syms.h"
#include "Vtb_riscv_system___024root.h"

VlCoroutine Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__3(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__3\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2047__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__2047__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2047__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__2047__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2048__instr;
    __Vtask_tb_riscv_system__DOT__emit__2048__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2049__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__2049__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2049__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__2049__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2049__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__2049__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2050__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2050__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2050__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__2050__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2050__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2050__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2051__instr;
    __Vtask_tb_riscv_system__DOT__emit__2051__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2052__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2052__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2052__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2052__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2052__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2052__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2052__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2052__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2064__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__step = 0;
    // Body
    __Vtask_tb_riscv_system__DOT__e_lui__2047__imm20 
        = vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__hi;
    __Vtask_tb_riscv_system__DOT__e_lui__2047__rd = vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__2049__rd = 
        (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2047__rd);
    __Vfunc_tb_riscv_system__DOT__enc_u__2049__imm20 
        = __Vtask_tb_riscv_system__DOT__e_lui__2047__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__2049__Vfuncout 
        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2049__imm20 
                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2049__rd) 
                                 << 7U)));
    __Vtask_tb_riscv_system__DOT__emit__2048__instr 
        = __Vfunc_tb_riscv_system__DOT__enc_u__2049__Vfuncout;
    vlSelf->tb_riscv_system__DOT__imem[(0xfffU & vlSelf->tb_riscv_system__DOT__asm_idx)] 
        = __Vtask_tb_riscv_system__DOT__emit__2048__instr;
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    if ((0U != (IData)(vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__lo))) {
        __Vtask_tb_riscv_system__DOT__e_addi__2050__imm 
            = vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__2050__rs1 
            = vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__rd;
        __Vtask_tb_riscv_system__DOT__e_addi__2050__rd 
            = vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__2052__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2050__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__2052__rs1 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2050__rs1);
        __Vfunc_tb_riscv_system__DOT__enc_i__2052__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2050__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__2052__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2052__imm) 
                         << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2052__rs1) 
                                       << 0xfU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2052__rd) 
                                                   << 7U))));
        __Vtask_tb_riscv_system__DOT__emit__2051__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__2052__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__2051__instr;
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
    vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                             + vlSelf->tb_riscv_system__DOT__asm_idx);
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__max_cycles = 0x1f40U;
    __Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name = 
        std::string{"11b_Benchmark_Signed_Bubble_Sort_DMEM"};
    {
        vlSelf->tb_riscv_system__DOT__total_tests = 
            ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
        __Vtask_tb_riscv_system__DOT__run_and_check__2064__prev_xz 
            = vlSelf->tb_riscv_system__DOT__xz_errors;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__max_steps 
            = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__2064__max_cycles);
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
        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__unnamedblk2__DOT__m = 0U;
        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__unnamedblk2__DOT__m)) {
            vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__unnamedblk2__DOT__m)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__unnamedblk2__DOT__m 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__unnamedblk2__DOT__m);
        }
        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__done = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ok = 0U;
        vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__step = 0U;
        while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__max_steps) 
                & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__done)))) {
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                               >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                   [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                               >> 2U))] : 0x13U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode 
                = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rd 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                            >> 7U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3 
                = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                         >> 0xcU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rs1 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                            >> 0xfU));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rs2 
                = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                            >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct7 
                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                   >> 0x19U);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                >> 0x1fU))) << 0xcU) 
                   | (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                      >> 0x14U));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_s 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                >> 0x1fU))) << 0xcU) 
                   | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                 >> 0x14U)) | (0x1fU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                                  >> 7U))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                >> 0x1fU))) << 0xdU) 
                   | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                  >> 0x13U)) | ((0x800U 
                                                 & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                                         >> 7U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_u 
                = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_j 
                = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                >> 0x1fU))) << 0x15U) 
                   | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                    >> 0xbU)) | ((0xff000U 
                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr) 
                                                 | ((0x800U 
                                                     & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                                        >> 9U)) 
                                                    | (0x7feU 
                                                       & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__instr 
                                                          >> 0x14U))))));
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rs1];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b 
                = vlSelf->tb_riscv_system__DOT__ref_rf
                [__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rs2];
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb32 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc);
            if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode) 
                                  >> 4U)))) {
                        if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_j);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x15U]);
                                        if ((0U == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_j)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__done = 1U;
                                        }
                                    }
                                }
                            }
                        } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = ((IData)(4U) 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 1U;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                                        = (0xfffffffeU 
                                           & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                              + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x16U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                                 >= __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1cU]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                                 < __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1bU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1aU]);
                                    } else {
                                        if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb32)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x19U]);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3) 
                                                   >> 1U)))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                             != __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b);
                                        }
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x18U]);
                                    } else {
                                        if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_b);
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
            } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_u;
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x13U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 1U;
                                if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb64 
                                        = (((QData)((IData)(
                                                            (- (IData)(
                                                                       (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b 
                                                                        >> 0x1fU))))) 
                                            << 0x20U) 
                                           | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ub64_s 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ua64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ub64 
                                        = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b));
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_ss 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb64);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_su 
                                        = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ub64_s);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_uu 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ua64 
                                           * __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ub64);
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)
                                                      ? __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a
                                                      : 
                                                     VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2cU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res = 0U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__r32 
                                                        = 
                                                        VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__r32;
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
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                = (
                                                   (0U 
                                                    == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)
                                                    ? 0xffffffffU
                                                    : 
                                                   VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x2aU]);
                                        } else {
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res = 0xffffffffU;
                                            } else if (
                                                       ((0x80000000U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a) 
                                                        & (0xffffffffU 
                                                           == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res = 0x80000000U;
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__q32 
                                                    = 
                                                    VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb32);
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__q32;
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x29U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_uu 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x28U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_su 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x27U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = (IData)(
                                                      (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_ss 
                                                       >> 0x20U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x26U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__prod_uu);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x25U]);
                                    }
                                } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [9U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [8U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [7U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [6U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [5U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [4U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sb32)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [3U]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [2U]);
                                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct7))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                           - __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [1U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0U]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_s));
                                if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x22U]);
                                } else if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x23U]);
                                } else if ((2U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)] 
                                        = (0xffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b);
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(1U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b 
                                            >> 8U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(2U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                        = (0xffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b 
                                            >> 0x10U));
                                    vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                            & ((IData)(3U) 
                                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b 
                                           >> 0x18U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x24U]);
                                    if (((0x3fcU == 
                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_s)) 
                                         & (0xcafebabeU 
                                            == __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__b))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__done = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ok = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode) 
                              >> 3U)))) {
                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_u);
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 1U;
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x14U]);
                            }
                        }
                    } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xfU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                               | __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xeU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__s_tmp 
                                            = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32, 
                                                             (0x1fU 
                                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__s_tmp;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x12U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                               >> (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x11U]);
                                    }
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                           ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xdU]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                            < __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xcU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i)
                                            ? 1U : 0U);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xbU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                       << (0x1fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x10U]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0xaU]);
                            }
                        }
                    }
                }
            } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode) 
                                 >> 3U)))) {
                if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode) 
                              >> 2U)))) {
                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__opcode))) {
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr 
                                = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__a 
                                             + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__imm_i));
                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 1U;
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 0U;
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(1U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x21U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)];
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x20U]);
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd = 0U;
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                        = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & ((IData)(3U) 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                            << 0x18U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(2U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                               << 0x10U) 
                                              | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                  [
                                                  (0x3ffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                                  << 8U) 
                                                 | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                 [(0x3ffU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)])));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1fU]);
                                }
                            } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__funct3))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & ((IData)(1U) 
                                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                                       >> 7U)))) 
                                        << 0x10U) | 
                                       ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                         [(0x3ffU & 
                                           ((IData)(1U) 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr))] 
                                         << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                        [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)]));
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1eU]);
                            } else {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res 
                                    = (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                       [
                                                       (0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)] 
                                                       >> 7U)))) 
                                        << 8U) | vlSelf->tb_riscv_system__DOT__ref_dmem
                                       [(0x3ffU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__addr)]);
                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                    = ((IData)(1U) 
                                       + vlSelf->tb_riscv_system__DOT__cov_hits
                                       [0x1dU]);
                            }
                        }
                    }
                }
            }
            if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__write_rd) 
                 & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rd)))) {
                vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__2065__rd] 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__res;
            }
            vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__pc 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__next_pc;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__step 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__step);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__2064__iss_ok 
            = __Vtask_tb_riscv_system__DOT__run_golden_iss__2065__ok;
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__2064__iss_ok))))) {
            VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel12;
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
        __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk7__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk7__DOT__w)) {
            vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                             & __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk7__DOT__w)] = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk7__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk7__DOT__w);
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
                & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__2064__max_cycles))) {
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name),
                      32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                      32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            goto __Vlabel12;
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches = 0U;
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [1U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [1U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [2U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [2U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [3U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [3U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [4U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [4U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [5U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [5U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [6U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [6U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [7U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [7U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [8U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [8U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [9U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [9U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xaU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xaU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xbU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xbU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xcU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xcU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xdU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xdU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xeU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xeU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0xfU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0xfU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x10U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x10U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x11U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x11U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x12U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x12U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x13U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x13U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x14U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x14U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x15U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x15U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x16U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x16U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x17U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x17U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x18U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x18U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x19U]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x19U]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1aU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1aU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1bU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1bU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1cU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1cU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1dU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1dU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1eU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1eU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                         [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                         [0x1fU]))) {
            if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches))) {
                VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
            }
            VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                      32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                      [0x1fU]);
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches);
        }
        __Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches = 0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w = 0U;
        while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w)) {
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__ref_word 
                = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                    [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w)))] 
                    << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                  [(0x3ffU & ((IData)(2U) 
                                              + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w)))] 
                                  << 0x10U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w)))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w))])));
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__dut_word 
                = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w)];
            if ((__Vtask_tb_riscv_system__DOT__run_and_check__2064__dut_word 
                 != __Vtask_tb_riscv_system__DOT__run_and_check__2064__ref_word)) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches))) {
                    VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name));
                }
                if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches))) {
                    VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w,
                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w),
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__2064__dut_word,
                              32,__Vtask_tb_riscv_system__DOT__run_and_check__2064__ref_word);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2064__unnamedblk9__DOT__w);
        }
        if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches) 
              & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches)) 
             & (vlSelf->tb_riscv_system__DOT__xz_errors 
                == __Vtask_tb_riscv_system__DOT__run_and_check__2064__prev_xz))) {
            VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name),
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
                      -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2064__test_name),
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__2064__reg_mismatches,
                      32,__Vtask_tb_riscv_system__DOT__run_and_check__2064__mem_mismatches,
                      32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                          - __Vtask_tb_riscv_system__DOT__run_and_check__2064__prev_xz));
            vlSelf->tb_riscv_system__DOT__failed_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
        }
        __Vlabel12: ;
    }
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[0U] = 0U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[1U] = 1U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[2U] = 0xffffffffU;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[3U] = 0x7fffffffU;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[4U] = 0x80000000U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[5U] = 7U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[6U] = 0xfffffff9U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[7U] = 0xaaaa5555U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[8U] = 0x12345678U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[9U] = 0x1fU;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[0xaU] = 0x20U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[0xbU] = 0x80000001U;
    vlSelf->tb_riscv_system__DOT__rng_state = 0x20261202U;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p = 0U;
}

VlCoroutine Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__4(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_initial__TOP__Vtiming__0__4\n"); );
    // Init
    IData/*31:0*/ tb_riscv_system__DOT__unnamedblk16__DOT__covered;
    tb_riscv_system__DOT__unnamedblk16__DOT__covered = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__unnamedblk14__DOT__k;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__unnamedblk14__DOT__k = 0;
    VlUnpacked<IData/*31:0*/, 3> __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd;
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__op_cat;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__op_cat = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__max_fwd;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__max_fwd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rtmp;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rtmp = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__uimm;
    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__uimm = 0;
    std::string __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__prog_clear__2067__unnamedblk3__DOT__i;
    __Vtask_tb_riscv_system__DOT__prog_clear__2067__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2077__rd;
    __Vtask_tb_riscv_system__DOT__e_li__2077__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2077__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__2077__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2084__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2084__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2084__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2084__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2085__instr;
    __Vtask_tb_riscv_system__DOT__emit__2085__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2086__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2086__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2086__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2086__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2086__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2086__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
    __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2087__val;
    __Vtask_tb_riscv_system__DOT__e_li__2087__val = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
    __Vtask_tb_riscv_system__DOT__e_li__2087__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__2087__lo;
    __Vtask_tb_riscv_system__DOT__e_li__2087__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2088__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__2088__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2089__instr;
    __Vtask_tb_riscv_system__DOT__emit__2089__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2091__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2091__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2091__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2091__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2092__instr;
    __Vtask_tb_riscv_system__DOT__emit__2092__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2094__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2094__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2094__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2094__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2095__instr;
    __Vtask_tb_riscv_system__DOT__emit__2095__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
    __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2100__val;
    __Vtask_tb_riscv_system__DOT__e_li__2100__val = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
    __Vtask_tb_riscv_system__DOT__e_li__2100__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__2100__lo;
    __Vtask_tb_riscv_system__DOT__e_li__2100__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2101__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2102__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__2102__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2103__instr;
    __Vtask_tb_riscv_system__DOT__emit__2103__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2105__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2105__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2105__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2105__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2106__instr;
    __Vtask_tb_riscv_system__DOT__emit__2106__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2108__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2108__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2108__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2108__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2109__instr;
    __Vtask_tb_riscv_system__DOT__emit__2109__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2111__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2111__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2111__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2111__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2112__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2112__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2112__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2112__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2113__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2113__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2113__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2113__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2114__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2114__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2114__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2114__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2115__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2115__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2115__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2115__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2116__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2116__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2116__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2116__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2117__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2117__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2117__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2117__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2118__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2118__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2118__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2118__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2119__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2119__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2119__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2119__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2120__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2120__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2120__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2120__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2121__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2121__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2121__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2121__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_add__2122__rd;
    __Vtask_tb_riscv_system__DOT__e_add__2122__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_add__2122__rs1;
    __Vtask_tb_riscv_system__DOT__e_add__2122__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_add__2122__rs2;
    __Vtask_tb_riscv_system__DOT__e_add__2122__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2123__instr;
    __Vtask_tb_riscv_system__DOT__emit__2123__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2124__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2124__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2124__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2124__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2124__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2124__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2124__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2124__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sub__2125__rd;
    __Vtask_tb_riscv_system__DOT__e_sub__2125__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sub__2125__rs1;
    __Vtask_tb_riscv_system__DOT__e_sub__2125__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sub__2125__rs2;
    __Vtask_tb_riscv_system__DOT__e_sub__2125__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2126__instr;
    __Vtask_tb_riscv_system__DOT__emit__2126__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2127__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2127__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2127__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2127__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2127__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2127__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2127__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2127__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sll__2128__rd;
    __Vtask_tb_riscv_system__DOT__e_sll__2128__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sll__2128__rs1;
    __Vtask_tb_riscv_system__DOT__e_sll__2128__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sll__2128__rs2;
    __Vtask_tb_riscv_system__DOT__e_sll__2128__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2129__instr;
    __Vtask_tb_riscv_system__DOT__emit__2129__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2130__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2130__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2130__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2130__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2130__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2130__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2130__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2130__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slt__2131__rd;
    __Vtask_tb_riscv_system__DOT__e_slt__2131__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slt__2131__rs1;
    __Vtask_tb_riscv_system__DOT__e_slt__2131__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slt__2131__rs2;
    __Vtask_tb_riscv_system__DOT__e_slt__2131__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2132__instr;
    __Vtask_tb_riscv_system__DOT__emit__2132__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2133__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2133__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2133__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2133__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2133__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2133__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2133__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2133__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sltu__2134__rd;
    __Vtask_tb_riscv_system__DOT__e_sltu__2134__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sltu__2134__rs1;
    __Vtask_tb_riscv_system__DOT__e_sltu__2134__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sltu__2134__rs2;
    __Vtask_tb_riscv_system__DOT__e_sltu__2134__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2135__instr;
    __Vtask_tb_riscv_system__DOT__emit__2135__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2136__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2136__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2136__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2136__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2136__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2136__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2136__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2136__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_xor__2137__rd;
    __Vtask_tb_riscv_system__DOT__e_xor__2137__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_xor__2137__rs1;
    __Vtask_tb_riscv_system__DOT__e_xor__2137__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_xor__2137__rs2;
    __Vtask_tb_riscv_system__DOT__e_xor__2137__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2138__instr;
    __Vtask_tb_riscv_system__DOT__emit__2138__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2139__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2139__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2139__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2139__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2139__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2139__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2139__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2139__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srl__2140__rd;
    __Vtask_tb_riscv_system__DOT__e_srl__2140__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srl__2140__rs1;
    __Vtask_tb_riscv_system__DOT__e_srl__2140__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srl__2140__rs2;
    __Vtask_tb_riscv_system__DOT__e_srl__2140__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2141__instr;
    __Vtask_tb_riscv_system__DOT__emit__2141__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2142__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2142__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2142__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2142__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2142__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2142__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2142__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2142__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sra__2143__rd;
    __Vtask_tb_riscv_system__DOT__e_sra__2143__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sra__2143__rs1;
    __Vtask_tb_riscv_system__DOT__e_sra__2143__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sra__2143__rs2;
    __Vtask_tb_riscv_system__DOT__e_sra__2143__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2144__instr;
    __Vtask_tb_riscv_system__DOT__emit__2144__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2145__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2145__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2145__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2145__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2145__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2145__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2145__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2145__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_or__2146__rd;
    __Vtask_tb_riscv_system__DOT__e_or__2146__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_or__2146__rs1;
    __Vtask_tb_riscv_system__DOT__e_or__2146__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_or__2146__rs2;
    __Vtask_tb_riscv_system__DOT__e_or__2146__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2147__instr;
    __Vtask_tb_riscv_system__DOT__emit__2147__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2148__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2148__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2148__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2148__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2148__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2148__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2148__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2148__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_and__2149__rd;
    __Vtask_tb_riscv_system__DOT__e_and__2149__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_and__2149__rs1;
    __Vtask_tb_riscv_system__DOT__e_and__2149__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_and__2149__rs2;
    __Vtask_tb_riscv_system__DOT__e_and__2149__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2150__instr;
    __Vtask_tb_riscv_system__DOT__emit__2150__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2151__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2151__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2151__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2151__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2151__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2151__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2151__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2151__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2152__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2152__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2152__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2152__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2153__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2153__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2153__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2153__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2154__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2154__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2154__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__2154__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2154__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2154__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2155__instr;
    __Vtask_tb_riscv_system__DOT__emit__2155__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2156__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2156__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2156__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2156__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2156__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2156__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2156__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2156__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slti__2157__rd;
    __Vtask_tb_riscv_system__DOT__e_slti__2157__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slti__2157__rs1;
    __Vtask_tb_riscv_system__DOT__e_slti__2157__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slti__2157__imm;
    __Vtask_tb_riscv_system__DOT__e_slti__2157__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2158__instr;
    __Vtask_tb_riscv_system__DOT__emit__2158__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2159__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2159__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2159__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2159__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2159__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2159__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2159__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2159__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sltiu__2160__rd;
    __Vtask_tb_riscv_system__DOT__e_sltiu__2160__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sltiu__2160__rs1;
    __Vtask_tb_riscv_system__DOT__e_sltiu__2160__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sltiu__2160__imm;
    __Vtask_tb_riscv_system__DOT__e_sltiu__2160__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2161__instr;
    __Vtask_tb_riscv_system__DOT__emit__2161__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2162__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2162__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2162__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2162__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2162__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2162__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2162__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2162__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_xori__2163__rd;
    __Vtask_tb_riscv_system__DOT__e_xori__2163__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_xori__2163__rs1;
    __Vtask_tb_riscv_system__DOT__e_xori__2163__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_xori__2163__imm;
    __Vtask_tb_riscv_system__DOT__e_xori__2163__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2164__instr;
    __Vtask_tb_riscv_system__DOT__emit__2164__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2165__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2165__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2165__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2165__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2165__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2165__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2165__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2165__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_ori__2166__rd;
    __Vtask_tb_riscv_system__DOT__e_ori__2166__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_ori__2166__rs1;
    __Vtask_tb_riscv_system__DOT__e_ori__2166__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_ori__2166__imm;
    __Vtask_tb_riscv_system__DOT__e_ori__2166__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2167__instr;
    __Vtask_tb_riscv_system__DOT__emit__2167__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2168__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2168__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2168__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2168__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2168__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2168__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2168__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2168__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_andi__2169__rd;
    __Vtask_tb_riscv_system__DOT__e_andi__2169__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_andi__2169__rs1;
    __Vtask_tb_riscv_system__DOT__e_andi__2169__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_andi__2169__imm;
    __Vtask_tb_riscv_system__DOT__e_andi__2169__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2170__instr;
    __Vtask_tb_riscv_system__DOT__emit__2170__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2171__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2171__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2171__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2171__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2171__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2171__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2171__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2171__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slli__2172__rd;
    __Vtask_tb_riscv_system__DOT__e_slli__2172__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slli__2172__rs1;
    __Vtask_tb_riscv_system__DOT__e_slli__2172__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_slli__2172__sh;
    __Vtask_tb_riscv_system__DOT__e_slli__2172__sh = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2173__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2173__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2173__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2173__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2174__instr;
    __Vtask_tb_riscv_system__DOT__emit__2174__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2175__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2175__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2175__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2175__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2175__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2175__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2175__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2175__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srli__2176__rd;
    __Vtask_tb_riscv_system__DOT__e_srli__2176__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srli__2176__rs1;
    __Vtask_tb_riscv_system__DOT__e_srli__2176__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srli__2176__sh;
    __Vtask_tb_riscv_system__DOT__e_srli__2176__sh = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2177__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2177__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2177__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2177__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2178__instr;
    __Vtask_tb_riscv_system__DOT__emit__2178__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2179__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2179__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2179__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2179__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2179__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2179__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2179__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2179__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srai__2180__rd;
    __Vtask_tb_riscv_system__DOT__e_srai__2180__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srai__2180__rs1;
    __Vtask_tb_riscv_system__DOT__e_srai__2180__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_srai__2180__sh;
    __Vtask_tb_riscv_system__DOT__e_srai__2180__sh = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2181__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2181__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2181__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2181__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2182__instr;
    __Vtask_tb_riscv_system__DOT__emit__2182__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2183__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2183__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2183__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2183__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2183__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2183__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2183__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2183__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2184__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2184__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2184__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2184__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mul__2185__rd;
    __Vtask_tb_riscv_system__DOT__e_mul__2185__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mul__2185__rs1;
    __Vtask_tb_riscv_system__DOT__e_mul__2185__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mul__2185__rs2;
    __Vtask_tb_riscv_system__DOT__e_mul__2185__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2186__instr;
    __Vtask_tb_riscv_system__DOT__emit__2186__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2187__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2187__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2187__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2187__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2187__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2187__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2187__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2187__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulh__2188__rd;
    __Vtask_tb_riscv_system__DOT__e_mulh__2188__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulh__2188__rs1;
    __Vtask_tb_riscv_system__DOT__e_mulh__2188__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulh__2188__rs2;
    __Vtask_tb_riscv_system__DOT__e_mulh__2188__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2189__instr;
    __Vtask_tb_riscv_system__DOT__emit__2189__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2190__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2190__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2190__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2190__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2190__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2190__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2190__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2190__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rd;
    __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rs1;
    __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rs2;
    __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2192__instr;
    __Vtask_tb_riscv_system__DOT__emit__2192__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2193__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2193__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2193__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2193__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2193__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2193__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2193__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2193__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rd;
    __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rs1;
    __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rs2;
    __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2195__instr;
    __Vtask_tb_riscv_system__DOT__emit__2195__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2196__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2196__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2196__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2196__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2196__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2196__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2196__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2196__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_div__2197__rd;
    __Vtask_tb_riscv_system__DOT__e_div__2197__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_div__2197__rs1;
    __Vtask_tb_riscv_system__DOT__e_div__2197__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_div__2197__rs2;
    __Vtask_tb_riscv_system__DOT__e_div__2197__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2198__instr;
    __Vtask_tb_riscv_system__DOT__emit__2198__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2199__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2199__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2199__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2199__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2199__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2199__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2199__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2199__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_divu__2200__rd;
    __Vtask_tb_riscv_system__DOT__e_divu__2200__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_divu__2200__rs1;
    __Vtask_tb_riscv_system__DOT__e_divu__2200__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_divu__2200__rs2;
    __Vtask_tb_riscv_system__DOT__e_divu__2200__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2201__instr;
    __Vtask_tb_riscv_system__DOT__emit__2201__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2202__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2202__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2202__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2202__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2202__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2202__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2202__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2202__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_rem__2203__rd;
    __Vtask_tb_riscv_system__DOT__e_rem__2203__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_rem__2203__rs1;
    __Vtask_tb_riscv_system__DOT__e_rem__2203__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_rem__2203__rs2;
    __Vtask_tb_riscv_system__DOT__e_rem__2203__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2204__instr;
    __Vtask_tb_riscv_system__DOT__emit__2204__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2205__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2205__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2205__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2205__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2205__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2205__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2205__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2205__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_remu__2206__rd;
    __Vtask_tb_riscv_system__DOT__e_remu__2206__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_remu__2206__rs1;
    __Vtask_tb_riscv_system__DOT__e_remu__2206__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_remu__2206__rs2;
    __Vtask_tb_riscv_system__DOT__e_remu__2206__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2207__instr;
    __Vtask_tb_riscv_system__DOT__emit__2207__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2208__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2208__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2208__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2208__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2208__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2208__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2208__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2208__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2209__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2209__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2209__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2209__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2210__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2210__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2210__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2210__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lw__2211__rd;
    __Vtask_tb_riscv_system__DOT__e_lw__2211__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lw__2211__imm;
    __Vtask_tb_riscv_system__DOT__e_lw__2211__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2212__instr;
    __Vtask_tb_riscv_system__DOT__emit__2212__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2213__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2213__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2213__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2213__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2213__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2213__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lh__2214__rd;
    __Vtask_tb_riscv_system__DOT__e_lh__2214__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lh__2214__imm;
    __Vtask_tb_riscv_system__DOT__e_lh__2214__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2215__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2215__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2215__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2215__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2216__instr;
    __Vtask_tb_riscv_system__DOT__emit__2216__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2217__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2217__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2217__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2217__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2217__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2217__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lhu__2218__rd;
    __Vtask_tb_riscv_system__DOT__e_lhu__2218__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lhu__2218__imm;
    __Vtask_tb_riscv_system__DOT__e_lhu__2218__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2219__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2219__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2219__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2219__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2220__instr;
    __Vtask_tb_riscv_system__DOT__emit__2220__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2221__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2221__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2221__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2221__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2221__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2221__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lb__2222__rd;
    __Vtask_tb_riscv_system__DOT__e_lb__2222__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lb__2222__imm;
    __Vtask_tb_riscv_system__DOT__e_lb__2222__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2223__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2223__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2223__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2223__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2224__instr;
    __Vtask_tb_riscv_system__DOT__emit__2224__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2225__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2225__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2225__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2225__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2225__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2225__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lbu__2226__rd;
    __Vtask_tb_riscv_system__DOT__e_lbu__2226__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lbu__2226__imm;
    __Vtask_tb_riscv_system__DOT__e_lbu__2226__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2227__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2227__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2227__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2227__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2228__instr;
    __Vtask_tb_riscv_system__DOT__emit__2228__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2229__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2229__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2229__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2229__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2229__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2229__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sw__2230__rs2;
    __Vtask_tb_riscv_system__DOT__e_sw__2230__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sw__2230__imm;
    __Vtask_tb_riscv_system__DOT__e_sw__2230__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2231__instr;
    __Vtask_tb_riscv_system__DOT__emit__2231__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2232__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_s__2232__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2232__imm;
    __Vfunc_tb_riscv_system__DOT__enc_s__2232__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2232__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_s__2232__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sh__2233__rs2;
    __Vtask_tb_riscv_system__DOT__e_sh__2233__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sh__2233__imm;
    __Vtask_tb_riscv_system__DOT__e_sh__2233__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2234__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2234__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2234__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2234__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2235__instr;
    __Vtask_tb_riscv_system__DOT__emit__2235__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2236__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_s__2236__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2236__imm;
    __Vfunc_tb_riscv_system__DOT__enc_s__2236__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2236__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_s__2236__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sb__2237__rs2;
    __Vtask_tb_riscv_system__DOT__e_sb__2237__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_sb__2237__imm;
    __Vtask_tb_riscv_system__DOT__e_sb__2237__imm = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2238__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2238__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2238__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2238__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2239__instr;
    __Vtask_tb_riscv_system__DOT__emit__2239__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2240__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_s__2240__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2240__imm;
    __Vfunc_tb_riscv_system__DOT__enc_s__2240__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_s__2240__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_s__2240__rs2 = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2241__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2241__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2241__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2241__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2242__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2242__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2242__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2242__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2243__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__2243__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2243__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__2243__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2244__instr;
    __Vtask_tb_riscv_system__DOT__emit__2244__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2245__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__2245__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2245__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__2245__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2245__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__2245__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_auipc__2246__rd;
    __Vtask_tb_riscv_system__DOT__e_auipc__2246__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_auipc__2246__imm20;
    __Vtask_tb_riscv_system__DOT__e_auipc__2246__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2247__instr;
    __Vtask_tb_riscv_system__DOT__emit__2247__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2248__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__2248__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2248__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__2248__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2248__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__2248__rd = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2249__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2249__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2249__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2249__x = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2250__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__next_rand__2250__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__next_rand__2250__x;
    __Vfunc_tb_riscv_system__DOT__next_rand__2250__x = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_beq__2251__rs1;
    __Vtask_tb_riscv_system__DOT__e_beq__2251__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_beq__2251__rs2;
    __Vtask_tb_riscv_system__DOT__e_beq__2251__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_beq__2251__off_bytes;
    __Vtask_tb_riscv_system__DOT__e_beq__2251__off_bytes = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2252__instr;
    __Vtask_tb_riscv_system__DOT__emit__2252__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2253__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2253__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2253__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2253__offset_bytes = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2253__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_b__2253__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2253__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_b__2253__rs1 = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2253__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2253__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bne__2254__rs1;
    __Vtask_tb_riscv_system__DOT__e_bne__2254__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bne__2254__rs2;
    __Vtask_tb_riscv_system__DOT__e_bne__2254__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bne__2254__off_bytes;
    __Vtask_tb_riscv_system__DOT__e_bne__2254__off_bytes = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2255__instr;
    __Vtask_tb_riscv_system__DOT__emit__2255__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2256__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2256__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2256__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2256__offset_bytes = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2256__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_b__2256__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2256__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_b__2256__rs1 = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2256__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2256__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_blt__2257__rs1;
    __Vtask_tb_riscv_system__DOT__e_blt__2257__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_blt__2257__rs2;
    __Vtask_tb_riscv_system__DOT__e_blt__2257__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_blt__2257__off_bytes;
    __Vtask_tb_riscv_system__DOT__e_blt__2257__off_bytes = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2258__instr;
    __Vtask_tb_riscv_system__DOT__emit__2258__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2259__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2259__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2259__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2259__offset_bytes = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2259__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_b__2259__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2259__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_b__2259__rs1 = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2259__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2259__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bge__2260__rs1;
    __Vtask_tb_riscv_system__DOT__e_bge__2260__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bge__2260__rs2;
    __Vtask_tb_riscv_system__DOT__e_bge__2260__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bge__2260__off_bytes;
    __Vtask_tb_riscv_system__DOT__e_bge__2260__off_bytes = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2261__instr;
    __Vtask_tb_riscv_system__DOT__emit__2261__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2262__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2262__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2262__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2262__offset_bytes = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2262__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_b__2262__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2262__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_b__2262__rs1 = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2262__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2262__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bltu__2263__rs1;
    __Vtask_tb_riscv_system__DOT__e_bltu__2263__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bltu__2263__rs2;
    __Vtask_tb_riscv_system__DOT__e_bltu__2263__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bltu__2263__off_bytes;
    __Vtask_tb_riscv_system__DOT__e_bltu__2263__off_bytes = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2264__instr;
    __Vtask_tb_riscv_system__DOT__emit__2264__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2265__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2265__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2265__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2265__offset_bytes = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2265__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_b__2265__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2265__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_b__2265__rs1 = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2265__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2265__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bgeu__2266__rs1;
    __Vtask_tb_riscv_system__DOT__e_bgeu__2266__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bgeu__2266__rs2;
    __Vtask_tb_riscv_system__DOT__e_bgeu__2266__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_bgeu__2266__off_bytes;
    __Vtask_tb_riscv_system__DOT__e_bgeu__2266__off_bytes = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2267__instr;
    __Vtask_tb_riscv_system__DOT__emit__2267__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2268__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_b__2268__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2268__offset_bytes;
    __Vfunc_tb_riscv_system__DOT__enc_b__2268__offset_bytes = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2268__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_b__2268__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2268__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_b__2268__rs1 = 0;
    SData/*12:0*/ __Vfunc_tb_riscv_system__DOT__enc_b__2268__imm;
    __Vfunc_tb_riscv_system__DOT__enc_b__2268__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_add__2269__rd;
    __Vtask_tb_riscv_system__DOT__e_add__2269__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_add__2269__rs1;
    __Vtask_tb_riscv_system__DOT__e_add__2269__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_add__2269__rs2;
    __Vtask_tb_riscv_system__DOT__e_add__2269__rs2 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2270__instr;
    __Vtask_tb_riscv_system__DOT__emit__2270__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2271__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_r__2271__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2271__rs2;
    __Vfunc_tb_riscv_system__DOT__enc_r__2271__rs2 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2271__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_r__2271__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_r__2271__rd;
    __Vfunc_tb_riscv_system__DOT__enc_r__2271__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2273__rd;
    __Vtask_tb_riscv_system__DOT__e_li__2273__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2273__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__2273__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2280__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2280__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2280__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2280__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2281__instr;
    __Vtask_tb_riscv_system__DOT__emit__2281__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2282__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2282__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2282__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2282__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2282__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2282__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2283__rd;
    __Vtask_tb_riscv_system__DOT__e_li__2283__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__2283__hi;
    __Vtask_tb_riscv_system__DOT__e_li__2283__hi = 0;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__2283__lo;
    __Vtask_tb_riscv_system__DOT__e_li__2283__lo = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2283__lo_s;
    __Vtask_tb_riscv_system__DOT__e_li__2283__lo_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2284__rd;
    __Vtask_tb_riscv_system__DOT__e_lui__2284__rd = 0;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_lui__2284__imm20;
    __Vtask_tb_riscv_system__DOT__e_lui__2284__imm20 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2285__instr;
    __Vtask_tb_riscv_system__DOT__emit__2285__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2286__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_u__2286__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2286__imm20;
    __Vfunc_tb_riscv_system__DOT__enc_u__2286__imm20 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_u__2286__rd;
    __Vfunc_tb_riscv_system__DOT__enc_u__2286__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2287__rd;
    __Vtask_tb_riscv_system__DOT__e_addi__2287__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2287__rs1;
    __Vtask_tb_riscv_system__DOT__e_addi__2287__rs1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_addi__2287__imm;
    __Vtask_tb_riscv_system__DOT__e_addi__2287__imm = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__emit__2288__instr;
    __Vtask_tb_riscv_system__DOT__emit__2288__instr = 0;
    IData/*31:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2289__Vfuncout;
    __Vfunc_tb_riscv_system__DOT__enc_i__2289__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2289__imm;
    __Vfunc_tb_riscv_system__DOT__enc_i__2289__imm = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2289__rs1;
    __Vfunc_tb_riscv_system__DOT__enc_i__2289__rs1 = 0;
    CData/*4:0*/ __Vfunc_tb_riscv_system__DOT__enc_i__2289__rd;
    __Vfunc_tb_riscv_system__DOT__enc_i__2289__rd = 0;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__max_cycles;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk7__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk7__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__iss_ok;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__iss_ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__prev_xz;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__prev_xz = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__ref_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__ref_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__2301__dut_word;
    __Vtask_tb_riscv_system__DOT__run_and_check__2301__dut_word = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__max_steps;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__max_steps = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ok;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ok = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__unnamedblk2__DOT__m;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__unnamedblk2__DOT__m = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode = 0;
    CData/*6:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct7;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct7 = 0;
    CData/*2:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rs1;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rs1 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rs2;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rs2 = 0;
    CData/*4:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rd = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_s = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_u;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_u = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_j;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_j = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__q32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__q32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__r32;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__r32 = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__s_tmp;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__s_tmp = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ub64_s;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ub64_s = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_ss;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_ss = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_su;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_su = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ua64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ua64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ub64;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ub64 = 0;
    QData/*63:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_uu;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_uu = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 0;
    CData/*0:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__done;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__done = 0;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__step;
    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__step = 0;
    std::string __Vtemp_466;
    std::string __Vtemp_468;
    std::string __Vtemp_470;
    std::string __Vtemp_472;
    std::string __Vtemp_474;
    std::string __Vtemp_476;
    std::string __Vtemp_478;
    std::string __Vtemp_480;
    std::string __Vtemp_482;
    std::string __Vtemp_484;
    std::string __Vtemp_486;
    std::string __Vtemp_488;
    std::string __Vtemp_490;
    std::string __Vtemp_492;
    std::string __Vtemp_494;
    std::string __Vtemp_496;
    std::string __Vtemp_498;
    std::string __Vtemp_500;
    std::string __Vtemp_502;
    std::string __Vtemp_504;
    std::string __Vtemp_506;
    std::string __Vtemp_508;
    std::string __Vtemp_510;
    std::string __Vtemp_512;
    std::string __Vtemp_514;
    std::string __Vtemp_516;
    std::string __Vtemp_518;
    std::string __Vtemp_520;
    std::string __Vtemp_522;
    std::string __Vtemp_524;
    std::string __Vtemp_526;
    std::string __Vtemp_528;
    std::string __Vtemp_530;
    std::string __Vtemp_532;
    std::string __Vtemp_534;
    std::string __Vtemp_536;
    std::string __Vtemp_538;
    std::string __Vtemp_540;
    std::string __Vtemp_542;
    std::string __Vtemp_544;
    std::string __Vtemp_546;
    std::string __Vtemp_548;
    std::string __Vtemp_550;
    std::string __Vtemp_552;
    std::string __Vtemp_554;
    // Body
    while (VL_GTS_III(32, 0x14U, vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p)) {
        __Vtask_tb_riscv_system__DOT__prog_clear__2067__unnamedblk3__DOT__i = 0U;
        while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv_system__DOT__prog_clear__2067__unnamedblk3__DOT__i)) {
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & __Vtask_tb_riscv_system__DOT__prog_clear__2067__unnamedblk3__DOT__i)] = 0x13U;
            __Vtask_tb_riscv_system__DOT__prog_clear__2067__unnamedblk3__DOT__i 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__prog_clear__2067__unnamedblk3__DOT__i);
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
        __Vtask_tb_riscv_system__DOT__e_li__2077__rd = 0x1cU;
        __Vtask_tb_riscv_system__DOT__e_li__2077__lo_s = 0x300U;
        __Vtask_tb_riscv_system__DOT__e_addi__2084__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__2077__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__2084__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__2077__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__2086__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2084__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__2086__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2084__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__2086__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2086__imm) 
                         << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2086__rd) 
                                      << 7U)));
        __Vtask_tb_riscv_system__DOT__emit__2085__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__2086__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__2085__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = ((0xbU >= (0xfU & VL_MODDIVS_III(32, vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p, (IData)(0xcU))))
                ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
               [(0xfU & VL_MODDIVS_III(32, vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p, (IData)(0xcU)))]
                : 0U);
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1e2023U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x1010101U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(1U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(1U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1e2223U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x2020202U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(2U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(2U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1e2423U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x3030303U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(3U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(3U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1e2623U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x4040404U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(4U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(4U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1e2823U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x5050505U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(5U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(5U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1e2a23U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x6060606U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(6U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(6U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1e2c23U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x7070707U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(7U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(7U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1e2e23U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x8080808U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(8U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(8U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21e2023U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0x9090909U ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(9U) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(9U) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21e2223U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0xa0a0a0aU ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(0xaU) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(0xaU) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21e2423U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0xb0b0b0bU ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(0xbU) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(0xbU) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21e2623U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0xc0c0c0cU ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(0xcU) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(0xcU) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21e2823U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0xd0d0d0dU ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(0xdU) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(0xdU) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21e2a23U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0xe0e0e0eU ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(0xeU) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(0xeU) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21e2c23U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2087__val 
            = (0xf0f0f0fU ^ ((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                             ((IData)(0xfU) 
                                                              + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                              ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                             [(0xfU & VL_MODDIVS_III(32, 
                                                     ((IData)(0xfU) 
                                                      + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                              : 0U));
        __Vtask_tb_riscv_system__DOT__e_li__2087__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2087__val);
        __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2087__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2087__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2087__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2088__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2088__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2088__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2090__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2090__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2089__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2090__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2089__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2087__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2091__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2091__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2091__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2091__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2093__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2092__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2093__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2092__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2094__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2094__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2087__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2094__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2094__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2096__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2095__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2096__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2095__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x21e2e23U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(1U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(1U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 1U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(2U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(2U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 2U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(3U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(3U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 3U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(4U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(4U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 4U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(5U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(5U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 5U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(6U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(6U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 6U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(7U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(7U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 7U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(8U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(8U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 8U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(9U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(9U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 9U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0xaU) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0xaU) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0xaU;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0xbU) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0xbU) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0xbU;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0xcU) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0xcU) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0xcU;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0xdU) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0xdU) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0xdU;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0xeU) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0xeU) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0xeU;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0xfU) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0xfU) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0xfU;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x10U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x10U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x10U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x11U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x11U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x11U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x12U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x12U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x12U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x13U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x13U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x13U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x14U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x14U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x14U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x15U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x15U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x15U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x16U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x16U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x16U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x17U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x17U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x17U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x18U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x18U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x18U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x19U) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x19U) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x19U;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x1aU) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x1aU) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x1aU;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2100__val 
            = (((0xbU >= (0xfU & VL_MODDIVS_III(32, 
                                                ((IData)(0x1bU) 
                                                 + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU))))
                 ? vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds
                [(0xfU & VL_MODDIVS_III(32, ((IData)(0x1bU) 
                                             + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p), (IData)(0xcU)))]
                 : 0U) + (0xffU & ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2101__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2101__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2101__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2101__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2101__Vfuncout)));
        __Vtask_tb_riscv_system__DOT__e_li__2100__rd = 0x1bU;
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_li__2100__val);
        __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s 
            = (((- (IData)((1U & ((IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo) 
                                  >> 0xbU)))) << 0xcU) 
               | (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo));
        __Vtask_tb_riscv_system__DOT__e_li__2100__hi 
            = (0xfffffU & ((__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                            >> 0xcU) + (1U & (__Vtask_tb_riscv_system__DOT__e_li__2100__val 
                                              >> 0xbU))));
        if ((0U != __Vtask_tb_riscv_system__DOT__e_li__2100__hi)) {
            __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__hi;
            __Vtask_tb_riscv_system__DOT__e_lui__2102__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2102__rd);
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                = __Vtask_tb_riscv_system__DOT__e_lui__2102__imm20;
            __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout 
                = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2104__imm20 
                             << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2104__rd) 
                                         << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2103__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_u__2104__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2103__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2100__lo))) {
                __Vtask_tb_riscv_system__DOT__e_addi__2105__imm 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vtask_tb_riscv_system__DOT__e_addi__2105__rd 
                    = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rd 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rd);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1 
                    = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2105__rs1);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__imm 
                    = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2105__imm);
                __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout 
                    = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__imm) 
                                 << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rs1) 
                                               << 0xfU) 
                                              | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2107__rd) 
                                                 << 7U))));
                __Vtask_tb_riscv_system__DOT__emit__2106__instr 
                    = __Vfunc_tb_riscv_system__DOT__enc_i__2107__Vfuncout;
                vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                    & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                    = __Vtask_tb_riscv_system__DOT__emit__2106__instr;
                vlSelf->tb_riscv_system__DOT__asm_idx 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
            }
        } else {
            __Vtask_tb_riscv_system__DOT__e_addi__2108__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2108__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2100__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2108__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2108__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__imm) 
                             << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2110__rd) 
                                          << 7U)));
            __Vtask_tb_riscv_system__DOT__emit__2109__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2110__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2109__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd[0U] = 1U;
        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd[1U] = 2U;
        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd[2U] = 3U;
        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__unnamedblk14__DOT__k = 0U;
        while (VL_GTS_III(32, 0x78U, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__unnamedblk14__DOT__k)) {
            __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1 
                = (VL_GTS_III(32, 6U, VL_MODDIVS_III(32, 
                                                     ([&]() {
                                __Vfunc_tb_riscv_system__DOT__next_rand__2111__x 
                                    = vlSelf->tb_riscv_system__DOT__rng_state;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2111__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2111__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2111__x, 0xdU));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2111__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2111__x 
                                       ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2111__x, 0x11U));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2111__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2111__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2111__x, 5U));
                                vlSelf->tb_riscv_system__DOT__rng_state 
                                    = __Vfunc_tb_riscv_system__DOT__next_rand__2111__x;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2111__Vfuncout 
                                    = (0x7fffffffU 
                                       & __Vfunc_tb_riscv_system__DOT__next_rand__2111__x);
                            }(), __Vfunc_tb_riscv_system__DOT__next_rand__2111__Vfuncout), (IData)(0xaU)))
                    ? ((2U >= (3U & VL_MODDIVS_III(32, 
                                                   ([&]() {
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2112__x 
                                            = vlSelf->tb_riscv_system__DOT__rng_state;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2112__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2112__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2112__x, 0xdU));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2112__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2112__x 
                                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2112__x, 0x11U));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2112__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2112__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2112__x, 5U));
                                        vlSelf->tb_riscv_system__DOT__rng_state 
                                            = __Vfunc_tb_riscv_system__DOT__next_rand__2112__x;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2112__Vfuncout 
                                            = (0x7fffffffU 
                                               & __Vfunc_tb_riscv_system__DOT__next_rand__2112__x);
                                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2112__Vfuncout), (IData)(3U))))
                        ? __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd
                       [(3U & VL_MODDIVS_III(32, ([&]() {
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2113__x 
                                        = vlSelf->tb_riscv_system__DOT__rng_state;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2113__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2113__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2113__x, 0xdU));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2113__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2113__x 
                                           ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2113__x, 0x11U));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2113__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2113__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2113__x, 5U));
                                    vlSelf->tb_riscv_system__DOT__rng_state 
                                        = __Vfunc_tb_riscv_system__DOT__next_rand__2113__x;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2113__Vfuncout 
                                        = (0x7fffffffU 
                                           & __Vfunc_tb_riscv_system__DOT__next_rand__2113__x);
                                }(), __Vfunc_tb_riscv_system__DOT__next_rand__2113__Vfuncout), (IData)(3U)))]
                        : 0U) : VL_MODDIVS_III(32, 
                                               ([&]() {
                            __Vfunc_tb_riscv_system__DOT__next_rand__2114__x 
                                = vlSelf->tb_riscv_system__DOT__rng_state;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2114__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2114__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2114__x, 0xdU));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2114__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2114__x 
                                   ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2114__x, 0x11U));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2114__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2114__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2114__x, 5U));
                            vlSelf->tb_riscv_system__DOT__rng_state 
                                = __Vfunc_tb_riscv_system__DOT__next_rand__2114__x;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2114__Vfuncout 
                                = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2114__x);
                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2114__Vfuncout), (IData)(0x1cU)));
            __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2 
                = (VL_GTS_III(32, 6U, VL_MODDIVS_III(32, 
                                                     ([&]() {
                                __Vfunc_tb_riscv_system__DOT__next_rand__2115__x 
                                    = vlSelf->tb_riscv_system__DOT__rng_state;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2115__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2115__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2115__x, 0xdU));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2115__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2115__x 
                                       ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2115__x, 0x11U));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2115__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2115__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2115__x, 5U));
                                vlSelf->tb_riscv_system__DOT__rng_state 
                                    = __Vfunc_tb_riscv_system__DOT__next_rand__2115__x;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2115__Vfuncout 
                                    = (0x7fffffffU 
                                       & __Vfunc_tb_riscv_system__DOT__next_rand__2115__x);
                            }(), __Vfunc_tb_riscv_system__DOT__next_rand__2115__Vfuncout), (IData)(0xaU)))
                    ? ((2U >= (3U & VL_MODDIVS_III(32, 
                                                   ([&]() {
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2116__x 
                                            = vlSelf->tb_riscv_system__DOT__rng_state;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2116__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2116__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2116__x, 0xdU));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2116__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2116__x 
                                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2116__x, 0x11U));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2116__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2116__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2116__x, 5U));
                                        vlSelf->tb_riscv_system__DOT__rng_state 
                                            = __Vfunc_tb_riscv_system__DOT__next_rand__2116__x;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2116__Vfuncout 
                                            = (0x7fffffffU 
                                               & __Vfunc_tb_riscv_system__DOT__next_rand__2116__x);
                                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2116__Vfuncout), (IData)(3U))))
                        ? __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd
                       [(3U & VL_MODDIVS_III(32, ([&]() {
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2117__x 
                                        = vlSelf->tb_riscv_system__DOT__rng_state;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2117__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2117__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2117__x, 0xdU));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2117__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2117__x 
                                           ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2117__x, 0x11U));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2117__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2117__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2117__x, 5U));
                                    vlSelf->tb_riscv_system__DOT__rng_state 
                                        = __Vfunc_tb_riscv_system__DOT__next_rand__2117__x;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2117__Vfuncout 
                                        = (0x7fffffffU 
                                           & __Vfunc_tb_riscv_system__DOT__next_rand__2117__x);
                                }(), __Vfunc_tb_riscv_system__DOT__next_rand__2117__Vfuncout), (IData)(3U)))]
                        : 0U) : VL_MODDIVS_III(32, 
                                               ([&]() {
                            __Vfunc_tb_riscv_system__DOT__next_rand__2118__x 
                                = vlSelf->tb_riscv_system__DOT__rng_state;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2118__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2118__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2118__x, 0xdU));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2118__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2118__x 
                                   ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2118__x, 0x11U));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2118__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2118__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2118__x, 5U));
                            vlSelf->tb_riscv_system__DOT__rng_state 
                                = __Vfunc_tb_riscv_system__DOT__next_rand__2118__x;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2118__Vfuncout 
                                = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2118__x);
                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2118__Vfuncout), (IData)(0x1cU)));
            __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd 
                = ((IData)(1U) + VL_MODDIVS_III(32, 
                                                ([&]() {
                            __Vfunc_tb_riscv_system__DOT__next_rand__2119__x 
                                = vlSelf->tb_riscv_system__DOT__rng_state;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2119__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2119__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2119__x, 0xdU));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2119__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2119__x 
                                   ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2119__x, 0x11U));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2119__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2119__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2119__x, 5U));
                            vlSelf->tb_riscv_system__DOT__rng_state 
                                = __Vfunc_tb_riscv_system__DOT__next_rand__2119__x;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2119__Vfuncout 
                                = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2119__x);
                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2119__Vfuncout), (IData)(0x1bU)));
            __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__op_cat 
                = VL_MODDIVS_III(32, ([&]() {
                        __Vfunc_tb_riscv_system__DOT__next_rand__2120__x 
                            = vlSelf->tb_riscv_system__DOT__rng_state;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2120__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2120__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2120__x, 0xdU));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2120__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2120__x 
                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2120__x, 0x11U));
                        __Vfunc_tb_riscv_system__DOT__next_rand__2120__x 
                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2120__x 
                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2120__x, 5U));
                        vlSelf->tb_riscv_system__DOT__rng_state 
                            = __Vfunc_tb_riscv_system__DOT__next_rand__2120__x;
                        __Vfunc_tb_riscv_system__DOT__next_rand__2120__Vfuncout 
                            = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2120__x);
                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2120__Vfuncout), (IData)(0x64U));
            if (VL_GTS_III(32, 0x1eU, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__op_cat)) {
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op 
                    = VL_MODDIVS_III(32, ([&]() {
                            __Vfunc_tb_riscv_system__DOT__next_rand__2121__x 
                                = vlSelf->tb_riscv_system__DOT__rng_state;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2121__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2121__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2121__x, 0xdU));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2121__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2121__x 
                                   ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2121__x, 0x11U));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2121__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2121__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2121__x, 5U));
                            vlSelf->tb_riscv_system__DOT__rng_state 
                                = __Vfunc_tb_riscv_system__DOT__next_rand__2121__x;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2121__Vfuncout 
                                = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2121__x);
                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2121__Vfuncout), (IData)(0xaU));
                if (((((((((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op) 
                           | (1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                          | (2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                         | (3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                        | (4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                       | (5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                      | (6U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                     | (7U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op))) {
                    if ((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_add__2122__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_add__2122__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_add__2122__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2124__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_add__2122__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2124__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_add__2122__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2124__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_add__2122__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2124__Vfuncout 
                            = (0x33U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2124__rs2) 
                                         << 0x14U) 
                                        | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2124__rs1) 
                                            << 0xfU) 
                                           | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2124__rd) 
                                              << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2123__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2124__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2123__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_sub__2125__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_sub__2125__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_sub__2125__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2127__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sub__2125__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2127__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sub__2125__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2127__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sub__2125__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2127__Vfuncout 
                            = (0x40000033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2127__rs2) 
                                               << 0x14U) 
                                              | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2127__rs1) 
                                                  << 0xfU) 
                                                 | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2127__rd) 
                                                    << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2126__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2127__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2126__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_sll__2128__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_sll__2128__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_sll__2128__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2130__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sll__2128__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2130__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sll__2128__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2130__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sll__2128__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2130__Vfuncout 
                            = (0x1033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2130__rs2) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2130__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2130__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2129__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2130__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2129__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_slt__2131__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_slt__2131__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_slt__2131__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2133__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_slt__2131__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2133__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_slt__2131__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2133__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_slt__2131__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2133__Vfuncout 
                            = (0x2033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2133__rs2) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2133__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2133__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2132__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2133__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2132__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_sltu__2134__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_sltu__2134__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_sltu__2134__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2136__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sltu__2134__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2136__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sltu__2134__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2136__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sltu__2134__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2136__Vfuncout 
                            = (0x3033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2136__rs2) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2136__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2136__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2135__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2136__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2135__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_xor__2137__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_xor__2137__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_xor__2137__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2139__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_xor__2137__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2139__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_xor__2137__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2139__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_xor__2137__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2139__Vfuncout 
                            = (0x4033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2139__rs2) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2139__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2139__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2138__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2139__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2138__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((6U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_srl__2140__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_srl__2140__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_srl__2140__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2142__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_srl__2140__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2142__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_srl__2140__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2142__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_srl__2140__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2142__Vfuncout 
                            = (0x5033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2142__rs2) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2142__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2142__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2141__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2142__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2141__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else {
                        __Vtask_tb_riscv_system__DOT__e_sra__2143__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_sra__2143__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_sra__2143__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2145__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sra__2143__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2145__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sra__2143__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2145__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sra__2143__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2145__Vfuncout 
                            = (0x40005033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2145__rs2) 
                                               << 0x14U) 
                                              | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2145__rs1) 
                                                  << 0xfU) 
                                                 | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2145__rd) 
                                                    << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2144__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2145__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2144__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    }
                } else if ((8U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                    __Vtask_tb_riscv_system__DOT__e_or__2146__rs2 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                    __Vtask_tb_riscv_system__DOT__e_or__2146__rs1 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                    __Vtask_tb_riscv_system__DOT__e_or__2146__rd 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                    __Vfunc_tb_riscv_system__DOT__enc_r__2148__rd 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_or__2146__rd);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2148__rs1 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_or__2146__rs1);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2148__rs2 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_or__2146__rs2);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2148__Vfuncout 
                        = (0x6033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2148__rs2) 
                                       << 0x14U) | 
                                      (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2148__rs1) 
                                        << 0xfU) | 
                                       ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2148__rd) 
                                        << 7U))));
                    __Vtask_tb_riscv_system__DOT__emit__2147__instr 
                        = __Vfunc_tb_riscv_system__DOT__enc_r__2148__Vfuncout;
                    vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                        & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                        = __Vtask_tb_riscv_system__DOT__emit__2147__instr;
                    vlSelf->tb_riscv_system__DOT__asm_idx 
                        = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                } else if ((9U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                    __Vtask_tb_riscv_system__DOT__e_and__2149__rs2 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                    __Vtask_tb_riscv_system__DOT__e_and__2149__rs1 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                    __Vtask_tb_riscv_system__DOT__e_and__2149__rd 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                    __Vfunc_tb_riscv_system__DOT__enc_r__2151__rd 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_and__2149__rd);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2151__rs1 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_and__2149__rs1);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2151__rs2 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_and__2149__rs2);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2151__Vfuncout 
                        = (0x7033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2151__rs2) 
                                       << 0x14U) | 
                                      (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2151__rs1) 
                                        << 0xfU) | 
                                       ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2151__rd) 
                                        << 7U))));
                    __Vtask_tb_riscv_system__DOT__emit__2150__instr 
                        = __Vfunc_tb_riscv_system__DOT__enc_r__2151__Vfuncout;
                    vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                        & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                        = __Vtask_tb_riscv_system__DOT__emit__2150__instr;
                    vlSelf->tb_riscv_system__DOT__asm_idx 
                        = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                }
            } else if (VL_GTS_III(32, 0x37U, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__op_cat)) {
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op 
                    = VL_MODDIVS_III(32, ([&]() {
                            __Vfunc_tb_riscv_system__DOT__next_rand__2152__x 
                                = vlSelf->tb_riscv_system__DOT__rng_state;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2152__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2152__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2152__x, 0xdU));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2152__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2152__x 
                                   ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2152__x, 0x11U));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2152__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2152__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2152__x, 5U));
                            vlSelf->tb_riscv_system__DOT__rng_state 
                                = __Vfunc_tb_riscv_system__DOT__next_rand__2152__x;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2152__Vfuncout 
                                = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2152__x);
                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2152__Vfuncout), (IData)(9U));
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm 
                    = (VL_MODDIVS_III(32, ([&]() {
                                __Vfunc_tb_riscv_system__DOT__next_rand__2153__x 
                                    = vlSelf->tb_riscv_system__DOT__rng_state;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2153__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2153__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2153__x, 0xdU));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2153__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2153__x 
                                       ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2153__x, 0x11U));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2153__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2153__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2153__x, 5U));
                                vlSelf->tb_riscv_system__DOT__rng_state 
                                    = __Vfunc_tb_riscv_system__DOT__next_rand__2153__x;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2153__Vfuncout 
                                    = (0x7fffffffU 
                                       & __Vfunc_tb_riscv_system__DOT__next_rand__2153__x);
                            }(), __Vfunc_tb_riscv_system__DOT__next_rand__2153__Vfuncout), (IData)(0x1000U)) 
                       - (IData)(0x800U));
                if (((((((((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op) 
                           | (1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                          | (2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                         | (3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                        | (4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                       | (5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                      | (6U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                     | (7U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op))) {
                    if ((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_addi__2154__imm 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm;
                        __Vtask_tb_riscv_system__DOT__e_addi__2154__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_addi__2154__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2156__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2154__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2156__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2154__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2156__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2154__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2156__Vfuncout 
                            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2156__imm) 
                                         << 0x14U) 
                                        | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2156__rs1) 
                                            << 0xfU) 
                                           | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2156__rd) 
                                              << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2155__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2156__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2155__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_slti__2157__imm 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm;
                        __Vtask_tb_riscv_system__DOT__e_slti__2157__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_slti__2157__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2159__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_slti__2157__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2159__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_slti__2157__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2159__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_slti__2157__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2159__Vfuncout 
                            = (0x2013U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2159__imm) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2159__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2159__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2158__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2159__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2158__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_sltiu__2160__imm 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm;
                        __Vtask_tb_riscv_system__DOT__e_sltiu__2160__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_sltiu__2160__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2162__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sltiu__2160__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2162__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sltiu__2160__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2162__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_sltiu__2160__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2162__Vfuncout 
                            = (0x3013U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2162__imm) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2162__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2162__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2161__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2162__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2161__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_xori__2163__imm 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm;
                        __Vtask_tb_riscv_system__DOT__e_xori__2163__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_xori__2163__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2165__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_xori__2163__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2165__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_xori__2163__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2165__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_xori__2163__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2165__Vfuncout 
                            = (0x4013U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2165__imm) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2165__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2165__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2164__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2165__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2164__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_ori__2166__imm 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm;
                        __Vtask_tb_riscv_system__DOT__e_ori__2166__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_ori__2166__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2168__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_ori__2166__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2168__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_ori__2166__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2168__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_ori__2166__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2168__Vfuncout 
                            = (0x6013U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2168__imm) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2168__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2168__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2167__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2168__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2167__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_andi__2169__imm 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__imm;
                        __Vtask_tb_riscv_system__DOT__e_andi__2169__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_andi__2169__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2171__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_andi__2169__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2171__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_andi__2169__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2171__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_andi__2169__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2171__Vfuncout 
                            = (0x7013U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2171__imm) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2171__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2171__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2170__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2171__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2170__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((6U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_slli__2172__sh 
                            = VL_MODDIVS_III(32, ([&]() {
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2173__x 
                                        = vlSelf->tb_riscv_system__DOT__rng_state;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2173__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2173__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2173__x, 0xdU));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2173__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2173__x 
                                           ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2173__x, 0x11U));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2173__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2173__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2173__x, 5U));
                                    vlSelf->tb_riscv_system__DOT__rng_state 
                                        = __Vfunc_tb_riscv_system__DOT__next_rand__2173__x;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2173__Vfuncout 
                                        = (0x7fffffffU 
                                           & __Vfunc_tb_riscv_system__DOT__next_rand__2173__x);
                                }(), __Vfunc_tb_riscv_system__DOT__next_rand__2173__Vfuncout), (IData)(0x20U));
                        __Vtask_tb_riscv_system__DOT__e_slli__2172__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_slli__2172__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2175__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_slli__2172__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2175__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_slli__2172__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2175__imm 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_slli__2172__sh);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2175__Vfuncout 
                            = (0x1013U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2175__imm) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2175__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2175__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2174__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2175__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2174__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else {
                        __Vtask_tb_riscv_system__DOT__e_srli__2176__sh 
                            = VL_MODDIVS_III(32, ([&]() {
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2177__x 
                                        = vlSelf->tb_riscv_system__DOT__rng_state;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2177__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2177__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2177__x, 0xdU));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2177__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2177__x 
                                           ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2177__x, 0x11U));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2177__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2177__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2177__x, 5U));
                                    vlSelf->tb_riscv_system__DOT__rng_state 
                                        = __Vfunc_tb_riscv_system__DOT__next_rand__2177__x;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2177__Vfuncout 
                                        = (0x7fffffffU 
                                           & __Vfunc_tb_riscv_system__DOT__next_rand__2177__x);
                                }(), __Vfunc_tb_riscv_system__DOT__next_rand__2177__Vfuncout), (IData)(0x20U));
                        __Vtask_tb_riscv_system__DOT__e_srli__2176__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_srli__2176__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2179__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_srli__2176__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2179__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_srli__2176__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2179__imm 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_srli__2176__sh);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2179__Vfuncout 
                            = (0x5013U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2179__imm) 
                                           << 0x14U) 
                                          | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2179__rs1) 
                                              << 0xfU) 
                                             | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2179__rd) 
                                                << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2178__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2179__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2178__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    }
                } else if ((8U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                    __Vtask_tb_riscv_system__DOT__e_srai__2180__sh 
                        = VL_MODDIVS_III(32, ([&]() {
                                __Vfunc_tb_riscv_system__DOT__next_rand__2181__x 
                                    = vlSelf->tb_riscv_system__DOT__rng_state;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2181__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2181__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2181__x, 0xdU));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2181__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2181__x 
                                       ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2181__x, 0x11U));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2181__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2181__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2181__x, 5U));
                                vlSelf->tb_riscv_system__DOT__rng_state 
                                    = __Vfunc_tb_riscv_system__DOT__next_rand__2181__x;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2181__Vfuncout 
                                    = (0x7fffffffU 
                                       & __Vfunc_tb_riscv_system__DOT__next_rand__2181__x);
                            }(), __Vfunc_tb_riscv_system__DOT__next_rand__2181__Vfuncout), (IData)(0x20U));
                    __Vtask_tb_riscv_system__DOT__e_srai__2180__rs1 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                    __Vtask_tb_riscv_system__DOT__e_srai__2180__rd 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                    __Vfunc_tb_riscv_system__DOT__enc_i__2183__rd 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_srai__2180__rd);
                    __Vfunc_tb_riscv_system__DOT__enc_i__2183__rs1 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_srai__2180__rs1);
                    __Vfunc_tb_riscv_system__DOT__enc_i__2183__imm 
                        = (0x400U | (0x1fU & __Vtask_tb_riscv_system__DOT__e_srai__2180__sh));
                    __Vfunc_tb_riscv_system__DOT__enc_i__2183__Vfuncout 
                        = (0x5013U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2183__imm) 
                                       << 0x14U) | 
                                      (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2183__rs1) 
                                        << 0xfU) | 
                                       ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2183__rd) 
                                        << 7U))));
                    __Vtask_tb_riscv_system__DOT__emit__2182__instr 
                        = __Vfunc_tb_riscv_system__DOT__enc_i__2183__Vfuncout;
                    vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                        & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                        = __Vtask_tb_riscv_system__DOT__emit__2182__instr;
                    vlSelf->tb_riscv_system__DOT__asm_idx 
                        = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                }
            } else if (VL_GTS_III(32, 0x49U, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__op_cat)) {
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op 
                    = VL_MODDIVS_III(32, ([&]() {
                            __Vfunc_tb_riscv_system__DOT__next_rand__2184__x 
                                = vlSelf->tb_riscv_system__DOT__rng_state;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2184__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2184__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2184__x, 0xdU));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2184__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2184__x 
                                   ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2184__x, 0x11U));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2184__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2184__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2184__x, 5U));
                            vlSelf->tb_riscv_system__DOT__rng_state 
                                = __Vfunc_tb_riscv_system__DOT__next_rand__2184__x;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2184__Vfuncout 
                                = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2184__x);
                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2184__Vfuncout), (IData)(8U));
                if (((((((((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op) 
                           | (1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                          | (2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                         | (3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                        | (4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                       | (5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                      | (6U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                     | (7U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op))) {
                    if ((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_mul__2185__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_mul__2185__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_mul__2185__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2187__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mul__2185__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2187__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mul__2185__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2187__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mul__2185__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2187__Vfuncout 
                            = (0x2000033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2187__rs2) 
                                              << 0x14U) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2187__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2187__rd) 
                                                   << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2186__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2187__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2186__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_mulh__2188__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_mulh__2188__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_mulh__2188__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2190__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulh__2188__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2190__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulh__2188__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2190__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulh__2188__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2190__Vfuncout 
                            = (0x2001033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2190__rs2) 
                                              << 0x14U) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2190__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2190__rd) 
                                                   << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2189__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2190__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2189__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2193__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2193__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2193__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulhsu__2191__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2193__Vfuncout 
                            = (0x2002033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2193__rs2) 
                                              << 0x14U) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2193__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2193__rd) 
                                                   << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2192__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2193__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2192__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2196__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2196__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2196__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_mulhu__2194__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2196__Vfuncout 
                            = (0x2003033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2196__rs2) 
                                              << 0x14U) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2196__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2196__rd) 
                                                   << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2195__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2196__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2195__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_div__2197__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_div__2197__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_div__2197__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2199__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_div__2197__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2199__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_div__2197__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2199__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_div__2197__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2199__Vfuncout 
                            = (0x2004033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2199__rs2) 
                                              << 0x14U) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2199__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2199__rd) 
                                                   << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2198__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2199__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2198__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_divu__2200__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_divu__2200__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_divu__2200__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2202__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_divu__2200__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2202__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_divu__2200__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2202__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_divu__2200__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2202__Vfuncout 
                            = (0x2005033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2202__rs2) 
                                              << 0x14U) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2202__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2202__rd) 
                                                   << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2201__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2202__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2201__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((6U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_rem__2203__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_rem__2203__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_rem__2203__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2205__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_rem__2203__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2205__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_rem__2203__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2205__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_rem__2203__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2205__Vfuncout 
                            = (0x2006033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2205__rs2) 
                                              << 0x14U) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2205__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2205__rd) 
                                                   << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2204__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2205__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2204__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else {
                        __Vtask_tb_riscv_system__DOT__e_remu__2206__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_remu__2206__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vtask_tb_riscv_system__DOT__e_remu__2206__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_r__2208__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_remu__2206__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2208__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_remu__2206__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2208__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_remu__2206__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_r__2208__Vfuncout 
                            = (0x2007033U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2208__rs2) 
                                              << 0x14U) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2208__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2208__rd) 
                                                   << 7U))));
                        __Vtask_tb_riscv_system__DOT__emit__2207__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_r__2208__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2207__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    }
                }
            } else if (VL_GTS_III(32, 0x58U, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__op_cat)) {
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op 
                    = VL_MODDIVS_III(32, ([&]() {
                            __Vfunc_tb_riscv_system__DOT__next_rand__2209__x 
                                = vlSelf->tb_riscv_system__DOT__rng_state;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2209__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2209__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2209__x, 0xdU));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2209__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2209__x 
                                   ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2209__x, 0x11U));
                            __Vfunc_tb_riscv_system__DOT__next_rand__2209__x 
                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2209__x 
                                   ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2209__x, 5U));
                            vlSelf->tb_riscv_system__DOT__rng_state 
                                = __Vfunc_tb_riscv_system__DOT__next_rand__2209__x;
                            __Vfunc_tb_riscv_system__DOT__next_rand__2209__Vfuncout 
                                = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2209__x);
                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2209__Vfuncout), (IData)(8U));
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w 
                    = VL_MULS_III(32, (IData)(4U), 
                                  VL_MODDIVS_III(32, 
                                                 ([&]() {
                                __Vfunc_tb_riscv_system__DOT__next_rand__2210__x 
                                    = vlSelf->tb_riscv_system__DOT__rng_state;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2210__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2210__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2210__x, 0xdU));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2210__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2210__x 
                                       ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2210__x, 0x11U));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2210__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2210__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2210__x, 5U));
                                vlSelf->tb_riscv_system__DOT__rng_state 
                                    = __Vfunc_tb_riscv_system__DOT__next_rand__2210__x;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2210__Vfuncout 
                                    = (0x7fffffffU 
                                       & __Vfunc_tb_riscv_system__DOT__next_rand__2210__x);
                            }(), __Vfunc_tb_riscv_system__DOT__next_rand__2210__Vfuncout), (IData)(0x10U)));
                if (((((((((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op) 
                           | (1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                          | (2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                         | (3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                        | (4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                       | (5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                      | (6U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) 
                     | (7U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op))) {
                    if ((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_lw__2211__imm 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w;
                        __Vtask_tb_riscv_system__DOT__e_lw__2211__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2213__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lw__2211__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2213__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_lw__2211__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2213__Vfuncout 
                            = (0xe2003U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2213__imm) 
                                            << 0x14U) 
                                           | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2213__rd) 
                                              << 7U)));
                        __Vtask_tb_riscv_system__DOT__emit__2212__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2213__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2212__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_lh__2214__imm 
                            = (__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w 
                               + VL_MULS_III(32, (IData)(2U), 
                                             VL_MODDIVS_III(32, 
                                                            ([&]() {
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2215__x 
                                                = vlSelf->tb_riscv_system__DOT__rng_state;
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2215__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2215__x 
                                                   ^ 
                                                   VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2215__x, 0xdU));
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2215__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2215__x 
                                                   ^ 
                                                   VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2215__x, 0x11U));
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2215__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2215__x 
                                                   ^ 
                                                   VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2215__x, 5U));
                                            vlSelf->tb_riscv_system__DOT__rng_state 
                                                = __Vfunc_tb_riscv_system__DOT__next_rand__2215__x;
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2215__Vfuncout 
                                                = (0x7fffffffU 
                                                   & __Vfunc_tb_riscv_system__DOT__next_rand__2215__x);
                                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2215__Vfuncout), (IData)(2U))));
                        __Vtask_tb_riscv_system__DOT__e_lh__2214__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2217__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lh__2214__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2217__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_lh__2214__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2217__Vfuncout 
                            = (0xe1003U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2217__imm) 
                                            << 0x14U) 
                                           | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2217__rd) 
                                              << 7U)));
                        __Vtask_tb_riscv_system__DOT__emit__2216__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2217__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2216__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_lhu__2218__imm 
                            = (__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w 
                               + VL_MULS_III(32, (IData)(2U), 
                                             VL_MODDIVS_III(32, 
                                                            ([&]() {
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2219__x 
                                                = vlSelf->tb_riscv_system__DOT__rng_state;
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2219__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2219__x 
                                                   ^ 
                                                   VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2219__x, 0xdU));
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2219__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2219__x 
                                                   ^ 
                                                   VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2219__x, 0x11U));
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2219__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2219__x 
                                                   ^ 
                                                   VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2219__x, 5U));
                                            vlSelf->tb_riscv_system__DOT__rng_state 
                                                = __Vfunc_tb_riscv_system__DOT__next_rand__2219__x;
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2219__Vfuncout 
                                                = (0x7fffffffU 
                                                   & __Vfunc_tb_riscv_system__DOT__next_rand__2219__x);
                                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2219__Vfuncout), (IData)(2U))));
                        __Vtask_tb_riscv_system__DOT__e_lhu__2218__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2221__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lhu__2218__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2221__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_lhu__2218__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2221__Vfuncout 
                            = (0xe5003U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2221__imm) 
                                            << 0x14U) 
                                           | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2221__rd) 
                                              << 7U)));
                        __Vtask_tb_riscv_system__DOT__emit__2220__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2221__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2220__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_lb__2222__imm 
                            = (__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w 
                               + VL_MODDIVS_III(32, 
                                                ([&]() {
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2223__x 
                                            = vlSelf->tb_riscv_system__DOT__rng_state;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2223__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2223__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2223__x, 0xdU));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2223__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2223__x 
                                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2223__x, 0x11U));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2223__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2223__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2223__x, 5U));
                                        vlSelf->tb_riscv_system__DOT__rng_state 
                                            = __Vfunc_tb_riscv_system__DOT__next_rand__2223__x;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2223__Vfuncout 
                                            = (0x7fffffffU 
                                               & __Vfunc_tb_riscv_system__DOT__next_rand__2223__x);
                                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2223__Vfuncout), (IData)(4U)));
                        __Vtask_tb_riscv_system__DOT__e_lb__2222__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2225__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lb__2222__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2225__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_lb__2222__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2225__Vfuncout 
                            = (0xe0003U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2225__imm) 
                                            << 0x14U) 
                                           | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2225__rd) 
                                              << 7U)));
                        __Vtask_tb_riscv_system__DOT__emit__2224__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2225__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2224__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_lbu__2226__imm 
                            = (__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w 
                               + VL_MODDIVS_III(32, 
                                                ([&]() {
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2227__x 
                                            = vlSelf->tb_riscv_system__DOT__rng_state;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2227__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2227__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2227__x, 0xdU));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2227__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2227__x 
                                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2227__x, 0x11U));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2227__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2227__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2227__x, 5U));
                                        vlSelf->tb_riscv_system__DOT__rng_state 
                                            = __Vfunc_tb_riscv_system__DOT__next_rand__2227__x;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2227__Vfuncout 
                                            = (0x7fffffffU 
                                               & __Vfunc_tb_riscv_system__DOT__next_rand__2227__x);
                                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2227__Vfuncout), (IData)(4U)));
                        __Vtask_tb_riscv_system__DOT__e_lbu__2226__rd 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                        __Vfunc_tb_riscv_system__DOT__enc_i__2229__rd 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lbu__2226__rd);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2229__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_lbu__2226__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_i__2229__Vfuncout 
                            = (0xe4003U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2229__imm) 
                                            << 0x14U) 
                                           | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2229__rd) 
                                              << 7U)));
                        __Vtask_tb_riscv_system__DOT__emit__2228__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_i__2229__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2228__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_sw__2230__imm 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w;
                        __Vtask_tb_riscv_system__DOT__e_sw__2230__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vfunc_tb_riscv_system__DOT__enc_s__2232__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sw__2230__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_s__2232__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_sw__2230__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_s__2232__Vfuncout 
                            = (0xe2023U | ((0xfe000000U 
                                            & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2232__imm) 
                                               << 0x14U)) 
                                           | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2232__rs2) 
                                               << 0x14U) 
                                              | (0xf80U 
                                                 & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2232__imm) 
                                                    << 7U)))));
                        __Vtask_tb_riscv_system__DOT__emit__2231__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_s__2232__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2231__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd = 0U;
                    } else if ((6U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_sh__2233__imm 
                            = (__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w 
                               + VL_MULS_III(32, (IData)(2U), 
                                             VL_MODDIVS_III(32, 
                                                            ([&]() {
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2234__x 
                                                = vlSelf->tb_riscv_system__DOT__rng_state;
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2234__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2234__x 
                                                   ^ 
                                                   VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2234__x, 0xdU));
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2234__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2234__x 
                                                   ^ 
                                                   VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2234__x, 0x11U));
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2234__x 
                                                = (__Vfunc_tb_riscv_system__DOT__next_rand__2234__x 
                                                   ^ 
                                                   VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2234__x, 5U));
                                            vlSelf->tb_riscv_system__DOT__rng_state 
                                                = __Vfunc_tb_riscv_system__DOT__next_rand__2234__x;
                                            __Vfunc_tb_riscv_system__DOT__next_rand__2234__Vfuncout 
                                                = (0x7fffffffU 
                                                   & __Vfunc_tb_riscv_system__DOT__next_rand__2234__x);
                                        }(), __Vfunc_tb_riscv_system__DOT__next_rand__2234__Vfuncout), (IData)(2U))));
                        __Vtask_tb_riscv_system__DOT__e_sh__2233__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vfunc_tb_riscv_system__DOT__enc_s__2236__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sh__2233__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_s__2236__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_sh__2233__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_s__2236__Vfuncout 
                            = (0xe1023U | ((0xfe000000U 
                                            & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2236__imm) 
                                               << 0x14U)) 
                                           | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2236__rs2) 
                                               << 0x14U) 
                                              | (0xf80U 
                                                 & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2236__imm) 
                                                    << 7U)))));
                        __Vtask_tb_riscv_system__DOT__emit__2235__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_s__2236__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2235__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd = 0U;
                    } else {
                        __Vtask_tb_riscv_system__DOT__e_sb__2237__imm 
                            = (__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__off_w 
                               + VL_MODDIVS_III(32, 
                                                ([&]() {
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2238__x 
                                            = vlSelf->tb_riscv_system__DOT__rng_state;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2238__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2238__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2238__x, 0xdU));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2238__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2238__x 
                                               ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2238__x, 0x11U));
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2238__x 
                                            = (__Vfunc_tb_riscv_system__DOT__next_rand__2238__x 
                                               ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2238__x, 5U));
                                        vlSelf->tb_riscv_system__DOT__rng_state 
                                            = __Vfunc_tb_riscv_system__DOT__next_rand__2238__x;
                                        __Vfunc_tb_riscv_system__DOT__next_rand__2238__Vfuncout 
                                            = (0x7fffffffU 
                                               & __Vfunc_tb_riscv_system__DOT__next_rand__2238__x);
                                    }(), __Vfunc_tb_riscv_system__DOT__next_rand__2238__Vfuncout), (IData)(4U)));
                        __Vtask_tb_riscv_system__DOT__e_sb__2237__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vfunc_tb_riscv_system__DOT__enc_s__2240__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_sb__2237__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_s__2240__imm 
                            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_sb__2237__imm);
                        __Vfunc_tb_riscv_system__DOT__enc_s__2240__Vfuncout 
                            = (0xe0023U | ((0xfe000000U 
                                            & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2240__imm) 
                                               << 0x14U)) 
                                           | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2240__rs2) 
                                               << 0x14U) 
                                              | (0xf80U 
                                                 & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_s__2240__imm) 
                                                    << 7U)))));
                        __Vtask_tb_riscv_system__DOT__emit__2239__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_s__2240__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2239__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd = 0U;
                    }
                }
            } else if (VL_GTS_III(32, 0x5eU, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__op_cat)) {
                __Vfunc_tb_riscv_system__DOT__next_rand__2241__x 
                    = vlSelf->tb_riscv_system__DOT__rng_state;
                __Vfunc_tb_riscv_system__DOT__next_rand__2241__x 
                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2241__x 
                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2241__x, 0xdU));
                __Vfunc_tb_riscv_system__DOT__next_rand__2241__x 
                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2241__x 
                       ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2241__x, 0x11U));
                __Vfunc_tb_riscv_system__DOT__next_rand__2241__x 
                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2241__x 
                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2241__x, 5U));
                vlSelf->tb_riscv_system__DOT__rng_state 
                    = __Vfunc_tb_riscv_system__DOT__next_rand__2241__x;
                __Vfunc_tb_riscv_system__DOT__next_rand__2241__Vfuncout 
                    = (0x7fffffffU & __Vfunc_tb_riscv_system__DOT__next_rand__2241__x);
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rtmp 
                    = __Vfunc_tb_riscv_system__DOT__next_rand__2241__Vfuncout;
                if ((0U != VL_MODDIVS_III(32, ([&]() {
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2242__x 
                                        = vlSelf->tb_riscv_system__DOT__rng_state;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2242__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2242__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2242__x, 0xdU));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2242__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2242__x 
                                           ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2242__x, 0x11U));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2242__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2242__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2242__x, 5U));
                                    vlSelf->tb_riscv_system__DOT__rng_state 
                                        = __Vfunc_tb_riscv_system__DOT__next_rand__2242__x;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2242__Vfuncout 
                                        = (0x7fffffffU 
                                           & __Vfunc_tb_riscv_system__DOT__next_rand__2242__x);
                                }(), __Vfunc_tb_riscv_system__DOT__next_rand__2242__Vfuncout), (IData)(2U)))) {
                    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__uimm 
                        = (0xfffffU & __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rtmp);
                    __Vtask_tb_riscv_system__DOT__e_lui__2243__imm20 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__uimm;
                    __Vtask_tb_riscv_system__DOT__e_lui__2243__rd 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                    __Vfunc_tb_riscv_system__DOT__enc_u__2245__rd 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2243__rd);
                    __Vfunc_tb_riscv_system__DOT__enc_u__2245__imm20 
                        = __Vtask_tb_riscv_system__DOT__e_lui__2243__imm20;
                    __Vfunc_tb_riscv_system__DOT__enc_u__2245__Vfuncout 
                        = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2245__imm20 
                                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2245__rd) 
                                                 << 7U)));
                    __Vtask_tb_riscv_system__DOT__emit__2244__instr 
                        = __Vfunc_tb_riscv_system__DOT__enc_u__2245__Vfuncout;
                    vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                        & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                        = __Vtask_tb_riscv_system__DOT__emit__2244__instr;
                    vlSelf->tb_riscv_system__DOT__asm_idx 
                        = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                } else {
                    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__uimm 
                        = (0xffU & __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rtmp);
                    __Vtask_tb_riscv_system__DOT__e_auipc__2246__imm20 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__uimm;
                    __Vtask_tb_riscv_system__DOT__e_auipc__2246__rd 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                    __Vfunc_tb_riscv_system__DOT__enc_u__2248__rd 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_auipc__2246__rd);
                    __Vfunc_tb_riscv_system__DOT__enc_u__2248__imm20 
                        = __Vtask_tb_riscv_system__DOT__e_auipc__2246__imm20;
                    __Vfunc_tb_riscv_system__DOT__enc_u__2248__Vfuncout 
                        = (0x17U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2248__imm20 
                                     << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2248__rd) 
                                                 << 7U)));
                    __Vtask_tb_riscv_system__DOT__emit__2247__instr 
                        = __Vfunc_tb_riscv_system__DOT__enc_u__2248__Vfuncout;
                    vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                        & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                        = __Vtask_tb_riscv_system__DOT__emit__2247__instr;
                    vlSelf->tb_riscv_system__DOT__asm_idx 
                        = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                }
            } else {
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__max_fwd 
                    = (((IData)(0x78U) - __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__unnamedblk14__DOT__k) 
                       - (IData)(1U));
                if (VL_LTES_III(32, 4U, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__max_fwd)) {
                    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w 
                        = ((IData)(2U) + VL_MODDIVS_III(32, 
                                                        ([&]() {
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2249__x 
                                        = vlSelf->tb_riscv_system__DOT__rng_state;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2249__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2249__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2249__x, 0xdU));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2249__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2249__x 
                                           ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2249__x, 0x11U));
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2249__x 
                                        = (__Vfunc_tb_riscv_system__DOT__next_rand__2249__x 
                                           ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2249__x, 5U));
                                    vlSelf->tb_riscv_system__DOT__rng_state 
                                        = __Vfunc_tb_riscv_system__DOT__next_rand__2249__x;
                                    __Vfunc_tb_riscv_system__DOT__next_rand__2249__Vfuncout 
                                        = (0x7fffffffU 
                                           & __Vfunc_tb_riscv_system__DOT__next_rand__2249__x);
                                }(), __Vfunc_tb_riscv_system__DOT__next_rand__2249__Vfuncout), (IData)(3U)));
                    if (VL_GTS_III(32, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w, __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__max_fwd)) {
                        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__max_fwd;
                    }
                    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op 
                        = VL_MODDIVS_III(32, ([&]() {
                                __Vfunc_tb_riscv_system__DOT__next_rand__2250__x 
                                    = vlSelf->tb_riscv_system__DOT__rng_state;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2250__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2250__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2250__x, 0xdU));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2250__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2250__x 
                                       ^ VL_SHIFTR_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2250__x, 0x11U));
                                __Vfunc_tb_riscv_system__DOT__next_rand__2250__x 
                                    = (__Vfunc_tb_riscv_system__DOT__next_rand__2250__x 
                                       ^ VL_SHIFTL_III(32,32,32, __Vfunc_tb_riscv_system__DOT__next_rand__2250__x, 5U));
                                vlSelf->tb_riscv_system__DOT__rng_state 
                                    = __Vfunc_tb_riscv_system__DOT__next_rand__2250__x;
                                __Vfunc_tb_riscv_system__DOT__next_rand__2250__Vfuncout 
                                    = (0x7fffffffU 
                                       & __Vfunc_tb_riscv_system__DOT__next_rand__2250__x);
                            }(), __Vfunc_tb_riscv_system__DOT__next_rand__2250__Vfuncout), (IData)(6U));
                    if ((0U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_beq__2251__off_bytes 
                            = VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w);
                        __Vtask_tb_riscv_system__DOT__e_beq__2251__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_beq__2251__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2253__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_beq__2251__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2253__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_beq__2251__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2253__offset_bytes 
                            = __Vtask_tb_riscv_system__DOT__e_beq__2251__off_bytes;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2253__imm 
                            = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2253__offset_bytes);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2253__Vfuncout 
                            = (0x63U | ((0x80000000U 
                                         & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2253__imm) 
                                            << 0x13U)) 
                                        | ((0x7e000000U 
                                            & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2253__imm) 
                                               << 0x14U)) 
                                           | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2253__rs2) 
                                               << 0x14U) 
                                              | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2253__rs1) 
                                                  << 0xfU) 
                                                 | ((0xf00U 
                                                     & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2253__imm) 
                                                        << 7U)) 
                                                    | (0x80U 
                                                       & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2253__imm) 
                                                          >> 4U))))))));
                        __Vtask_tb_riscv_system__DOT__emit__2252__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_b__2253__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2252__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((1U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_bne__2254__off_bytes 
                            = VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w);
                        __Vtask_tb_riscv_system__DOT__e_bne__2254__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_bne__2254__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2256__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_bne__2254__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2256__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_bne__2254__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2256__offset_bytes 
                            = __Vtask_tb_riscv_system__DOT__e_bne__2254__off_bytes;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2256__imm 
                            = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2256__offset_bytes);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2256__Vfuncout 
                            = (0x1063U | ((0x80000000U 
                                           & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2256__imm) 
                                              << 0x13U)) 
                                          | ((0x7e000000U 
                                              & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2256__imm) 
                                                 << 0x14U)) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2256__rs2) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2256__rs1) 
                                                    << 0xfU) 
                                                   | ((0xf00U 
                                                       & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2256__imm) 
                                                          << 7U)) 
                                                      | (0x80U 
                                                         & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2256__imm) 
                                                            >> 4U))))))));
                        __Vtask_tb_riscv_system__DOT__emit__2255__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_b__2256__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2255__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((2U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_blt__2257__off_bytes 
                            = VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w);
                        __Vtask_tb_riscv_system__DOT__e_blt__2257__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_blt__2257__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2259__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_blt__2257__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2259__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_blt__2257__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2259__offset_bytes 
                            = __Vtask_tb_riscv_system__DOT__e_blt__2257__off_bytes;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2259__imm 
                            = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2259__offset_bytes);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2259__Vfuncout 
                            = (0x4063U | ((0x80000000U 
                                           & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2259__imm) 
                                              << 0x13U)) 
                                          | ((0x7e000000U 
                                              & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2259__imm) 
                                                 << 0x14U)) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2259__rs2) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2259__rs1) 
                                                    << 0xfU) 
                                                   | ((0xf00U 
                                                       & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2259__imm) 
                                                          << 7U)) 
                                                      | (0x80U 
                                                         & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2259__imm) 
                                                            >> 4U))))))));
                        __Vtask_tb_riscv_system__DOT__emit__2258__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_b__2259__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2258__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((3U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_bge__2260__off_bytes 
                            = VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w);
                        __Vtask_tb_riscv_system__DOT__e_bge__2260__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_bge__2260__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2262__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_bge__2260__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2262__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_bge__2260__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2262__offset_bytes 
                            = __Vtask_tb_riscv_system__DOT__e_bge__2260__off_bytes;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2262__imm 
                            = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2262__offset_bytes);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2262__Vfuncout 
                            = (0x5063U | ((0x80000000U 
                                           & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2262__imm) 
                                              << 0x13U)) 
                                          | ((0x7e000000U 
                                              & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2262__imm) 
                                                 << 0x14U)) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2262__rs2) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2262__rs1) 
                                                    << 0xfU) 
                                                   | ((0xf00U 
                                                       & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2262__imm) 
                                                          << 7U)) 
                                                      | (0x80U 
                                                         & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2262__imm) 
                                                            >> 4U))))))));
                        __Vtask_tb_riscv_system__DOT__emit__2261__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_b__2262__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2261__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((4U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_bltu__2263__off_bytes 
                            = VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w);
                        __Vtask_tb_riscv_system__DOT__e_bltu__2263__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_bltu__2263__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2265__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_bltu__2263__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2265__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_bltu__2263__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2265__offset_bytes 
                            = __Vtask_tb_riscv_system__DOT__e_bltu__2263__off_bytes;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2265__imm 
                            = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2265__offset_bytes);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2265__Vfuncout 
                            = (0x6063U | ((0x80000000U 
                                           & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2265__imm) 
                                              << 0x13U)) 
                                          | ((0x7e000000U 
                                              & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2265__imm) 
                                                 << 0x14U)) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2265__rs2) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2265__rs1) 
                                                    << 0xfU) 
                                                   | ((0xf00U 
                                                       & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2265__imm) 
                                                          << 7U)) 
                                                      | (0x80U 
                                                         & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2265__imm) 
                                                            >> 4U))))))));
                        __Vtask_tb_riscv_system__DOT__emit__2264__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_b__2265__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2264__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    } else if ((5U == __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__sub_op)) {
                        __Vtask_tb_riscv_system__DOT__e_bgeu__2266__off_bytes 
                            = VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__skip_w);
                        __Vtask_tb_riscv_system__DOT__e_bgeu__2266__rs2 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                        __Vtask_tb_riscv_system__DOT__e_bgeu__2266__rs1 
                            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2268__rs1 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_bgeu__2266__rs1);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2268__rs2 
                            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_bgeu__2266__rs2);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2268__offset_bytes 
                            = __Vtask_tb_riscv_system__DOT__e_bgeu__2266__off_bytes;
                        __Vfunc_tb_riscv_system__DOT__enc_b__2268__imm 
                            = (0x1fffU & __Vfunc_tb_riscv_system__DOT__enc_b__2268__offset_bytes);
                        __Vfunc_tb_riscv_system__DOT__enc_b__2268__Vfuncout 
                            = (0x7063U | ((0x80000000U 
                                           & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2268__imm) 
                                              << 0x13U)) 
                                          | ((0x7e000000U 
                                              & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2268__imm) 
                                                 << 0x14U)) 
                                             | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2268__rs2) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2268__rs1) 
                                                    << 0xfU) 
                                                   | ((0xf00U 
                                                       & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2268__imm) 
                                                          << 7U)) 
                                                      | (0x80U 
                                                         & ((IData)(__Vfunc_tb_riscv_system__DOT__enc_b__2268__imm) 
                                                            >> 4U))))))));
                        __Vtask_tb_riscv_system__DOT__emit__2267__instr 
                            = __Vfunc_tb_riscv_system__DOT__enc_b__2268__Vfuncout;
                        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                            = __Vtask_tb_riscv_system__DOT__emit__2267__instr;
                        vlSelf->tb_riscv_system__DOT__asm_idx 
                            = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                    }
                    __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd = 0U;
                } else {
                    __Vtask_tb_riscv_system__DOT__e_add__2269__rs2 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs2;
                    __Vtask_tb_riscv_system__DOT__e_add__2269__rs1 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rs1;
                    __Vtask_tb_riscv_system__DOT__e_add__2269__rd 
                        = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
                    __Vfunc_tb_riscv_system__DOT__enc_r__2271__rd 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_add__2269__rd);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2271__rs1 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_add__2269__rs1);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2271__rs2 
                        = (0x1fU & __Vtask_tb_riscv_system__DOT__e_add__2269__rs2);
                    __Vfunc_tb_riscv_system__DOT__enc_r__2271__Vfuncout 
                        = (0x33U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2271__rs2) 
                                     << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2271__rs1) 
                                                   << 0xfU) 
                                                  | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_r__2271__rd) 
                                                     << 7U))));
                    __Vtask_tb_riscv_system__DOT__emit__2270__instr 
                        = __Vfunc_tb_riscv_system__DOT__enc_r__2271__Vfuncout;
                    vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                        & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                        = __Vtask_tb_riscv_system__DOT__emit__2270__instr;
                    vlSelf->tb_riscv_system__DOT__asm_idx 
                        = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
                }
            }
            if ((0U != __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd)) {
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd[2U] 
                    = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd
                    [1U];
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd[1U] 
                    = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd
                    [0U];
                __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__recent_rd[0U] 
                    = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__rd;
            }
            __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__unnamedblk14__DOT__k 
                = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__unnamedblk14__DOT__k);
        }
        __Vtask_tb_riscv_system__DOT__e_li__2273__rd = 0x1eU;
        __Vtask_tb_riscv_system__DOT__e_li__2273__lo_s = 0x3fcU;
        __Vtask_tb_riscv_system__DOT__e_addi__2280__imm 
            = __Vtask_tb_riscv_system__DOT__e_li__2273__lo_s;
        __Vtask_tb_riscv_system__DOT__e_addi__2280__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__2273__rd;
        __Vfunc_tb_riscv_system__DOT__enc_i__2282__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2280__rd);
        __Vfunc_tb_riscv_system__DOT__enc_i__2282__imm 
            = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2280__imm);
        __Vfunc_tb_riscv_system__DOT__enc_i__2282__Vfuncout 
            = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2282__imm) 
                         << 0x14U) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2282__rd) 
                                      << 7U)));
        __Vtask_tb_riscv_system__DOT__emit__2281__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_i__2282__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__2281__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__e_li__2283__rd = 0x1fU;
        __Vtask_tb_riscv_system__DOT__e_li__2283__lo = 0xabeU;
        __Vtask_tb_riscv_system__DOT__e_li__2283__lo_s = 0xfffffabeU;
        __Vtask_tb_riscv_system__DOT__e_li__2283__hi = 0xcafecU;
        __Vtask_tb_riscv_system__DOT__e_lui__2284__imm20 
            = __Vtask_tb_riscv_system__DOT__e_li__2283__hi;
        __Vtask_tb_riscv_system__DOT__e_lui__2284__rd 
            = __Vtask_tb_riscv_system__DOT__e_li__2283__rd;
        __Vfunc_tb_riscv_system__DOT__enc_u__2286__rd 
            = (0x1fU & __Vtask_tb_riscv_system__DOT__e_lui__2284__rd);
        __Vfunc_tb_riscv_system__DOT__enc_u__2286__imm20 
            = __Vtask_tb_riscv_system__DOT__e_lui__2284__imm20;
        __Vfunc_tb_riscv_system__DOT__enc_u__2286__Vfuncout 
            = (0x37U | ((__Vfunc_tb_riscv_system__DOT__enc_u__2286__imm20 
                         << 0xcU) | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_u__2286__rd) 
                                     << 7U)));
        __Vtask_tb_riscv_system__DOT__emit__2285__instr 
            = __Vfunc_tb_riscv_system__DOT__enc_u__2286__Vfuncout;
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] 
            = __Vtask_tb_riscv_system__DOT__emit__2285__instr;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        if ((0U != (IData)(__Vtask_tb_riscv_system__DOT__e_li__2283__lo))) {
            __Vtask_tb_riscv_system__DOT__e_addi__2287__imm 
                = __Vtask_tb_riscv_system__DOT__e_li__2283__lo_s;
            __Vtask_tb_riscv_system__DOT__e_addi__2287__rs1 
                = __Vtask_tb_riscv_system__DOT__e_li__2283__rd;
            __Vtask_tb_riscv_system__DOT__e_addi__2287__rd 
                = __Vtask_tb_riscv_system__DOT__e_li__2283__rd;
            __Vfunc_tb_riscv_system__DOT__enc_i__2289__rd 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2287__rd);
            __Vfunc_tb_riscv_system__DOT__enc_i__2289__rs1 
                = (0x1fU & __Vtask_tb_riscv_system__DOT__e_addi__2287__rs1);
            __Vfunc_tb_riscv_system__DOT__enc_i__2289__imm 
                = (0xfffU & __Vtask_tb_riscv_system__DOT__e_addi__2287__imm);
            __Vfunc_tb_riscv_system__DOT__enc_i__2289__Vfuncout 
                = (0x13U | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2289__imm) 
                             << 0x14U) | (((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2289__rs1) 
                                           << 0xfU) 
                                          | ((IData)(__Vfunc_tb_riscv_system__DOT__enc_i__2289__rd) 
                                             << 7U))));
            __Vtask_tb_riscv_system__DOT__emit__2288__instr 
                = __Vfunc_tb_riscv_system__DOT__enc_i__2289__Vfuncout;
            vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                                & vlSelf->tb_riscv_system__DOT__asm_idx)] 
                = __Vtask_tb_riscv_system__DOT__emit__2288__instr;
            vlSelf->tb_riscv_system__DOT__asm_idx = 
                ((IData)(1U) + vlSelf->tb_riscv_system__DOT__asm_idx);
        }
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x1ff2023U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x13U;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        vlSelf->tb_riscv_system__DOT__imem[(0xfffU 
                                            & vlSelf->tb_riscv_system__DOT__asm_idx)] = 0x6fU;
        vlSelf->tb_riscv_system__DOT__asm_idx = ((IData)(1U) 
                                                 + vlSelf->tb_riscv_system__DOT__asm_idx);
        __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__name 
            = VL_SFORMATF_NX("12_Random_RV32IM_Fuzz_%02d",
                             32,vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p) ;
        __Vtask_tb_riscv_system__DOT__run_and_check__2301__max_cycles = 0x2ee0U;
        __Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name 
            = __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__name;
        {
            vlSelf->tb_riscv_system__DOT__total_tests 
                = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__total_tests);
            __Vtask_tb_riscv_system__DOT__run_and_check__2301__prev_xz 
                = vlSelf->tb_riscv_system__DOT__xz_errors;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__max_steps 
                = VL_MULS_III(32, (IData)(2U), __Vtask_tb_riscv_system__DOT__run_and_check__2301__max_cycles);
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
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__unnamedblk2__DOT__m = 0U;
            while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__unnamedblk2__DOT__m)) {
                vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                        & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__unnamedblk2__DOT__m)] = 0U;
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__unnamedblk2__DOT__m 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__unnamedblk2__DOT__m);
            }
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__done = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ok = 0U;
            vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0U;
            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__step = 0U;
            while ((VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__step, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__max_steps) 
                    & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__done)))) {
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                    = ((0x1000U > (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                   >> 2U)) ? vlSelf->tb_riscv_system__DOT__imem
                       [(0xfffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                   >> 2U))] : 0x13U);
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode 
                    = (0x7fU & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr);
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rd 
                    = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                >> 7U));
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3 
                    = (7U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                             >> 0xcU));
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rs1 
                    = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                >> 0xfU));
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rs2 
                    = (0x1fU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                >> 0x14U));
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct7 
                    = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                       >> 0x19U);
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i 
                    = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                    >> 0x1fU))) << 0xcU) 
                       | (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                          >> 0x14U));
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_s 
                    = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                    >> 0x1fU))) << 0xcU) 
                       | ((0xfe0U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                     >> 0x14U)) | (0x1fU 
                                                   & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                                      >> 7U))));
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b 
                    = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                    >> 0x1fU))) << 0xdU) 
                       | ((0x1000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                      >> 0x13U)) | 
                          ((0x800U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                      << 4U)) | ((0x7e0U 
                                                  & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                                     >> 0x14U)) 
                                                 | (0x1eU 
                                                    & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                                       >> 7U))))));
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_u 
                    = (0xfffff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr);
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_j 
                    = (((- (IData)((__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                    >> 0x1fU))) << 0x15U) 
                       | ((0x100000U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                        >> 0xbU)) | 
                          ((0xff000U & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr) 
                           | ((0x800U & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                         >> 9U)) | 
                              (0x7feU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__instr 
                                         >> 0x14U))))));
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                    = vlSelf->tb_riscv_system__DOT__ref_rf
                    [__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rs1];
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b 
                    = vlSelf->tb_riscv_system__DOT__ref_rf
                    [__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rs2];
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a;
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb32 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b;
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res = 0U;
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 0U;
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                    = ((IData)(4U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc);
                if ((0x40U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                    if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                        if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode) 
                                      >> 4U)))) {
                            if ((8U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = ((IData)(4U) 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc);
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 1U;
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                                   + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_j);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x15U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x15U]);
                                            if ((0U 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_j)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__done = 1U;
                                            }
                                        }
                                    }
                                }
                            } else if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = ((IData)(4U) 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 1U;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                                            = (0xfffffffeU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                  + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x16U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x16U]);
                                    }
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                    if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                                if (
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                     >= __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                                                        = 
                                                        (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                                         + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b);
                                                }
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1cU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x1cU]);
                                            } else {
                                                if (
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                     < __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                                                        = 
                                                        (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                                         + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b);
                                                }
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x1bU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x1bU]);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            if (VL_GTES_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb32)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x1aU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x1aU]);
                                        } else {
                                            if (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb32)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x19U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x19U]);
                                        }
                                    } else if ((1U 
                                                & (~ 
                                                   ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3) 
                                                    >> 1U)))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                 != __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x18U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x18U]);
                                        } else {
                                            if ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_b);
                                            }
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x17U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x17U]);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else if ((0x20U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                    if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                        if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode) 
                                      >> 3U)))) {
                            if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_u;
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 1U;
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x13U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x13U]);
                                    }
                                }
                            } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 1U;
                                    if ((1U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa64 
                                            = (((QData)((IData)(
                                                                (- (IData)(
                                                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                                            >> 0x1fU))))) 
                                                << 0x20U) 
                                               | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a)));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb64 
                                            = (((QData)((IData)(
                                                                (- (IData)(
                                                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b 
                                                                            >> 0x1fU))))) 
                                                << 0x20U) 
                                               | (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ub64_s 
                                            = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ua64 
                                            = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ub64 
                                            = (QData)((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b));
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_ss 
                                            = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb64);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_su 
                                            = VL_MULS_QQQ(64, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa64, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ub64_s);
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_uu 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ua64 
                                               * __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ub64);
                                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            if ((2U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                        = 
                                                        ((0U 
                                                          == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)
                                                          ? __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a
                                                          : 
                                                         VL_MODDIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b));
                                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x2cU] 
                                                        = 
                                                        ((IData)(1U) 
                                                         + 
                                                         vlSelf->tb_riscv_system__DOT__cov_hits
                                                         [0x2cU]);
                                                } else {
                                                    if (
                                                        (0U 
                                                         == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)) {
                                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a;
                                                    } else if (
                                                               ((0x80000000U 
                                                                 == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a) 
                                                                & (0xffffffffU 
                                                                   == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b))) {
                                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res = 0U;
                                                    } else {
                                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__r32 
                                                            = 
                                                            VL_MODDIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb32);
                                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                            = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__r32;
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
                                                        & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                    = 
                                                    ((0U 
                                                      == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)
                                                      ? 0xffffffffU
                                                      : 
                                                     VL_DIV_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x2aU] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x2aU]);
                                            } else {
                                                if (
                                                    (0U 
                                                     == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res = 0xffffffffU;
                                                } else if (
                                                           ((0x80000000U 
                                                             == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a) 
                                                            & (0xffffffffU 
                                                               == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b))) {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res = 0x80000000U;
                                                } else {
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__q32 
                                                        = 
                                                        VL_DIVS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb32);
                                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__q32;
                                                }
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x29U] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x29U]);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                    = (IData)(
                                                              (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_uu 
                                                               >> 0x20U));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x28U] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x28U]);
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                    = (IData)(
                                                              (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_su 
                                                               >> 0x20U));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[0x27U] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [0x27U]);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = (IData)(
                                                          (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_ss 
                                                           >> 0x20U));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x26U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x26U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__prod_uu);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x25U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x25U]);
                                        }
                                    } else if ((4U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            if ((1U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                     & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b);
                                                vlSelf->tb_riscv_system__DOT__cov_hits[9U] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [9U]);
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                     | __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b);
                                                vlSelf->tb_riscv_system__DOT__cov_hits[8U] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [8U]);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            if ((0x20U 
                                                 & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct7))) {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__s_tmp 
                                                    = 
                                                    VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32, 
                                                                   (0x1fU 
                                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b));
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__s_tmp;
                                                vlSelf->tb_riscv_system__DOT__cov_hits[7U] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [7U]);
                                            } else {
                                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                    = 
                                                    (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                     >> 
                                                     (0x1fU 
                                                      & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b));
                                                vlSelf->tb_riscv_system__DOT__cov_hits[6U] 
                                                    = 
                                                    ((IData)(1U) 
                                                     + 
                                                     vlSelf->tb_riscv_system__DOT__cov_hits
                                                     [6U]);
                                            }
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                   ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[5U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [5U]);
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = (
                                                   (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                    < __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b)
                                                    ? 1U
                                                    : 0U);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[4U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [4U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = (
                                                   VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sb32)
                                                    ? 1U
                                                    : 0U);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[3U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [3U]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                               << (0x1fU 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[2U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [2U]);
                                    } else if ((0x20U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct7))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                               - __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[1U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [1U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0U]);
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode) 
                                         >> 3U)))) {
                        if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode) 
                                      >> 2U)))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr 
                                        = (0x3ffU & 
                                           (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                            + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_s));
                                    if ((0U == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                                & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)] 
                                            = (0xffU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x22U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x22U]);
                                    } else if ((1U 
                                                == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                                & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)] 
                                            = (0xffU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b);
                                        vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                                & ((IData)(1U) 
                                                                                + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                            = (0xffU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b 
                                                  >> 8U));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x23U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x23U]);
                                    } else if ((2U 
                                                == (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                                & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)] 
                                            = (0xffU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b);
                                        vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                                & ((IData)(1U) 
                                                                                + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                            = (0xffU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b 
                                                  >> 8U));
                                        vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                                & ((IData)(2U) 
                                                                                + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                            = (0xffU 
                                               & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b 
                                                  >> 0x10U));
                                        vlSelf->tb_riscv_system__DOT__ref_dmem[(0x3ffU 
                                                                                & ((IData)(3U) 
                                                                                + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b 
                                               >> 0x18U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x24U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x24U]);
                                        if (((0x3fcU 
                                              == (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                  + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_s)) 
                                             & (0xcafebabeU 
                                                == __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__b))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__done = 1U;
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ok = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else if ((0x10U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode) 
                                  >> 3U)))) {
                        if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                            if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_u);
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 1U;
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x14U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x14U]);
                                }
                            }
                        } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 1U;
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                   & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0xfU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0xfU]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                   | __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i);
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0xeU] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0xeU]);
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        if ((0x20U 
                                             & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct7))) {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__s_tmp 
                                                = VL_SHIFTRS_III(32,32,5, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32, 
                                                                 (0x1fU 
                                                                  & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i));
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__s_tmp;
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x12U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x12U]);
                                        } else {
                                            __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                                = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                   >> 
                                                   (0x1fU 
                                                    & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i));
                                            vlSelf->tb_riscv_system__DOT__cov_hits[0x11U] 
                                                = ((IData)(1U) 
                                                   + 
                                                   vlSelf->tb_riscv_system__DOT__cov_hits
                                                   [0x11U]);
                                        }
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                               ^ __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xdU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xdU]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = ((__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                < __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xcU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xcU]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = (VL_LTS_III(32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__sa32, __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i)
                                                ? 1U
                                                : 0U);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0xbU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0xbU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                           << (0x1fU 
                                               & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x10U] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x10U]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                        = (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                           + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0xaU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0xaU]);
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode) 
                                     >> 3U)))) {
                    if ((1U & (~ ((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode) 
                                  >> 2U)))) {
                        if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                            if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__opcode))) {
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr 
                                    = (0x3ffU & (__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__a 
                                                 + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__imm_i));
                                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 1U;
                                if ((4U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                    if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 0U;
                                    } else if ((1U 
                                                & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(1U) 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                                << 8U) 
                                               | vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)]);
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x21U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x21U]);
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = vlSelf->tb_riscv_system__DOT__ref_dmem
                                            [(0x3ffU 
                                              & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)];
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x20U] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x20U]);
                                    }
                                } else if ((2U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                    if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd = 0U;
                                    } else {
                                        __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                            = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                [(0x3ffU 
                                                  & ((IData)(3U) 
                                                     + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                                << 0x18U) 
                                               | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                   [
                                                   (0x3ffU 
                                                    & ((IData)(2U) 
                                                       + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                                   << 0x10U) 
                                                  | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                                      [
                                                      (0x3ffU 
                                                       & ((IData)(1U) 
                                                          + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                                      << 8U) 
                                                     | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                     [
                                                     (0x3ffU 
                                                      & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)])));
                                        vlSelf->tb_riscv_system__DOT__cov_hits[0x1fU] 
                                            = ((IData)(1U) 
                                               + vlSelf->tb_riscv_system__DOT__cov_hits
                                               [0x1fU]);
                                    }
                                } else if ((1U & (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__funct3))) {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                        = (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                           [
                                                           (0x3ffU 
                                                            & ((IData)(1U) 
                                                               + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                                           >> 7U)))) 
                                            << 0x10U) 
                                           | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                               [(0x3ffU 
                                                 & ((IData)(1U) 
                                                    + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr))] 
                                               << 8U) 
                                              | vlSelf->tb_riscv_system__DOT__ref_dmem
                                              [(0x3ffU 
                                                & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)]));
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1eU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1eU]);
                                } else {
                                    __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res 
                                        = (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                           [
                                                           (0x3ffU 
                                                            & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)] 
                                                           >> 7U)))) 
                                            << 8U) 
                                           | vlSelf->tb_riscv_system__DOT__ref_dmem
                                           [(0x3ffU 
                                             & __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__addr)]);
                                    vlSelf->tb_riscv_system__DOT__cov_hits[0x1dU] 
                                        = ((IData)(1U) 
                                           + vlSelf->tb_riscv_system__DOT__cov_hits
                                           [0x1dU]);
                                }
                            }
                        }
                    }
                }
                if (((IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__write_rd) 
                     & (0U != (IData)(__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rd)))) {
                    vlSelf->tb_riscv_system__DOT__ref_rf[__Vtask_tb_riscv_system__DOT__run_golden_iss__2302__rd] 
                        = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__res;
                }
                vlSelf->tb_riscv_system__DOT__ref_rf[0U] = 0U;
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__pc 
                    = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__next_pc;
                vlSelf->tb_riscv_system__DOT__ref_instr_retired 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__ref_instr_retired);
                __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__step 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__step);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__2301__iss_ok 
                = __Vtask_tb_riscv_system__DOT__run_golden_iss__2302__ok;
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv_system__DOT__run_and_check__2301__iss_ok))))) {
                VL_WRITEF("[FAIL] %-44@ | Golden ISS did not reach TOHOST!\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                vlSelf->tb_riscv_system__DOT__failed_tests 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
                goto __Vlabel13;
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
            __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk7__DOT__w = 0U;
            while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk7__DOT__w)) {
                vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[(0xffU 
                                                                 & __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk7__DOT__w)] = 0U;
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk7__DOT__w 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk7__DOT__w);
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
                    & VL_LTS_III(32, vlSelf->tb_riscv_system__DOT__cycle_cnt, __Vtask_tb_riscv_system__DOT__run_and_check__2301__max_cycles))) {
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
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name),
                          32,vlSelf->tb_riscv_system__DOT__cycle_cnt,
                          32,vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
                vlSelf->tb_riscv_system__DOT__failed_tests 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
                goto __Vlabel13;
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches = 0U;
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x00 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [1U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [1U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x01 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [1U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [1U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [1U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [2U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [2U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x02 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [2U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [2U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [2U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [3U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [3U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x03 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [3U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [3U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [3U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [4U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [4U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x04 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [4U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [4U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [4U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [5U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [5U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x05 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [5U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [5U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [5U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [6U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [6U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x06 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [6U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [6U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [6U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [7U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [7U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x07 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [7U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [7U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [7U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [8U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [8U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x08 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [8U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [8U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [8U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [9U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [9U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x09 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [9U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [9U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [9U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0xaU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0xaU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x10 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xaU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xaU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xaU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0xbU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0xbU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x11 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xbU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xbU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xbU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0xcU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0xcU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x12 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xcU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xcU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xcU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0xdU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0xdU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x13 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xdU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xdU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xdU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0xeU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0xeU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x14 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xeU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xeU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xeU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0xfU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0xfU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x15 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xfU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xfU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0xfU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x10U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x10U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x16 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x10U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x10U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x10U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x11U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x11U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x17 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x11U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x11U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x11U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x12U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x12U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x18 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x12U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x12U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x12U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x13U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x13U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x19 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x13U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x13U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x13U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x14U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x14U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x20 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x14U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x14U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x14U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x15U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x15U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x21 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x15U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x15U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x15U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x16U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x16U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x22 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x16U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x16U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x16U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x17U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x17U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x23 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x17U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x17U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x17U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x18U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x18U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x24 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x18U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x18U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x18U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x19U] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x19U]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x25 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x19U],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x19U],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x19U]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x1aU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x1aU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x26 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1aU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1aU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1aU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x1bU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x1bU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x27 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1bU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1bU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1bU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x1cU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x1cU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x28 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1cU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1cU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1cU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x1dU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x1dU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x29 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1dU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1dU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1dU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x1eU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x1eU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x30 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1eU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1eU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1eU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            if (VL_UNLIKELY((vlSelf->tb_riscv_system__DOT__shadow_rf
                             [0x1fU] != vlSelf->tb_riscv_system__DOT__ref_rf
                             [0x1fU]))) {
                if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches))) {
                    VL_WRITEF("  --- Register Mismatches in %@ ---\n",
                              -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                }
                VL_WRITEF("    x31 : DUT = 0x%08x (%0d)  |  REF = 0x%08x (%0d)\n",
                          32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1fU],32,vlSelf->tb_riscv_system__DOT__shadow_rf
                          [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1fU],32,vlSelf->tb_riscv_system__DOT__ref_rf
                          [0x1fU]);
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches);
            }
            __Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches = 0U;
            __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w = 0U;
            while (VL_GTS_III(32, 0x100U, __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w)) {
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__ref_word 
                    = ((vlSelf->tb_riscv_system__DOT__ref_dmem
                        [(0x3ffU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w)))] 
                        << 0x18U) | ((vlSelf->tb_riscv_system__DOT__ref_dmem
                                      [(0x3ffU & ((IData)(2U) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w)))] 
                                      << 0x10U) | (
                                                   (vlSelf->tb_riscv_system__DOT__ref_dmem
                                                    [
                                                    (0x3ffU 
                                                     & ((IData)(1U) 
                                                        + 
                                                        VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w)))] 
                                                    << 8U) 
                                                   | vlSelf->tb_riscv_system__DOT__ref_dmem
                                                   [
                                                   (0x3ffU 
                                                    & VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w))])));
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__dut_word 
                    = vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                    [(0xffU & __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w)];
                if ((__Vtask_tb_riscv_system__DOT__run_and_check__2301__dut_word 
                     != __Vtask_tb_riscv_system__DOT__run_and_check__2301__ref_word)) {
                    if (VL_UNLIKELY((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches))) {
                        VL_WRITEF("  --- DMEM Mismatches in %@ ---\n",
                                  -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name));
                    }
                    if (VL_UNLIKELY(VL_GTS_III(32, 0xaU, __Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches))) {
                        VL_WRITEF("    dmem[%03d] (0x%03x) : DUT = 0x%08x  |  REF = 0x%08x\n",
                                  32,__Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w,
                                  32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w),
                                  32,__Vtask_tb_riscv_system__DOT__run_and_check__2301__dut_word,
                                  32,__Vtask_tb_riscv_system__DOT__run_and_check__2301__ref_word);
                    }
                    __Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches 
                        = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches);
                }
                __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w 
                    = ((IData)(1U) + __Vtask_tb_riscv_system__DOT__run_and_check__2301__unnamedblk9__DOT__w);
            }
            if ((((0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches) 
                  & (0U == __Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches)) 
                 & (vlSelf->tb_riscv_system__DOT__xz_errors 
                    == __Vtask_tb_riscv_system__DOT__run_and_check__2301__prev_xz))) {
                VL_WRITEF("[PASS] %-44@ | cycles=%-5d | retired=%-4d | CPI=%0.2f\n",
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name),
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
                          -1,&(__Vtask_tb_riscv_system__DOT__run_and_check__2301__test_name),
                          32,__Vtask_tb_riscv_system__DOT__run_and_check__2301__reg_mismatches,
                          32,__Vtask_tb_riscv_system__DOT__run_and_check__2301__mem_mismatches,
                          32,(vlSelf->tb_riscv_system__DOT__xz_errors 
                              - __Vtask_tb_riscv_system__DOT__run_and_check__2301__prev_xz));
                vlSelf->tb_riscv_system__DOT__failed_tests 
                    = ((IData)(1U) + vlSelf->tb_riscv_system__DOT__failed_tests);
            }
            __Vlabel13: ;
        }
        vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p 
            = ((IData)(1U) + vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p);
    }
    tb_riscv_system__DOT__unnamedblk16__DOT__covered = 0U;
    VL_WRITEF("\n====================================================================================\n                    RV32IM INSTRUCTION COVERAGE REPORT (45 OPS)                     \n====================================================================================\n");
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_466 = vlSelf->tb_riscv_system__DOT__cov_names
        [0U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_466),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [1U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_468 = vlSelf->tb_riscv_system__DOT__cov_names
        [1U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_468),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [1U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [2U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_470 = vlSelf->tb_riscv_system__DOT__cov_names
        [2U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_470),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [2U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [3U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_472 = vlSelf->tb_riscv_system__DOT__cov_names
        [3U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_472),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [3U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [4U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_474 = vlSelf->tb_riscv_system__DOT__cov_names
        [4U];
    VL_WRITEF("  %-6@: %-5d\n",-1,&(__Vtemp_474),32,
              vlSelf->tb_riscv_system__DOT__cov_hits
              [4U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [5U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_476 = vlSelf->tb_riscv_system__DOT__cov_names
        [5U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_476),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [5U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [6U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_478 = vlSelf->tb_riscv_system__DOT__cov_names
        [6U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_478),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [6U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [7U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_480 = vlSelf->tb_riscv_system__DOT__cov_names
        [7U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_480),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [7U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [8U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_482 = vlSelf->tb_riscv_system__DOT__cov_names
        [8U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_482),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [8U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [9U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_484 = vlSelf->tb_riscv_system__DOT__cov_names
        [9U];
    VL_WRITEF("  %-6@: %-5d\n",-1,&(__Vtemp_484),32,
              vlSelf->tb_riscv_system__DOT__cov_hits
              [9U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0xaU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_486 = vlSelf->tb_riscv_system__DOT__cov_names
        [0xaU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_486),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0xaU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0xbU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_488 = vlSelf->tb_riscv_system__DOT__cov_names
        [0xbU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_488),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0xbU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0xcU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_490 = vlSelf->tb_riscv_system__DOT__cov_names
        [0xcU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_490),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0xcU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0xdU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_492 = vlSelf->tb_riscv_system__DOT__cov_names
        [0xdU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_492),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0xdU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0xeU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_494 = vlSelf->tb_riscv_system__DOT__cov_names
        [0xeU];
    VL_WRITEF("  %-6@: %-5d\n",-1,&(__Vtemp_494),32,
              vlSelf->tb_riscv_system__DOT__cov_hits
              [0xeU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0xfU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_496 = vlSelf->tb_riscv_system__DOT__cov_names
        [0xfU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_496),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0xfU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x10U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_498 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x10U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_498),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x10U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x11U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_500 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x11U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_500),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x11U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x12U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_502 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x12U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_502),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x12U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x13U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_504 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x13U];
    VL_WRITEF("  %-6@: %-5d\n",-1,&(__Vtemp_504),32,
              vlSelf->tb_riscv_system__DOT__cov_hits
              [0x13U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x14U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_506 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x14U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_506),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x14U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x15U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_508 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x15U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_508),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x15U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x16U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_510 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x16U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_510),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x16U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x17U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_512 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x17U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_512),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x17U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x18U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_514 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x18U];
    VL_WRITEF("  %-6@: %-5d\n",-1,&(__Vtemp_514),32,
              vlSelf->tb_riscv_system__DOT__cov_hits
              [0x18U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x19U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_516 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x19U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_516),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x19U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x1aU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_518 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x1aU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_518),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x1aU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x1bU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_520 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x1bU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_520),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x1bU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x1cU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_522 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x1cU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_522),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x1cU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x1dU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_524 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x1dU];
    VL_WRITEF("  %-6@: %-5d\n",-1,&(__Vtemp_524),32,
              vlSelf->tb_riscv_system__DOT__cov_hits
              [0x1dU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x1eU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_526 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x1eU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_526),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x1eU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x1fU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_528 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x1fU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_528),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x1fU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x20U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_530 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x20U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_530),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x20U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x21U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_532 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x21U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_532),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x21U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x22U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_534 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x22U];
    VL_WRITEF("  %-6@: %-5d\n",-1,&(__Vtemp_534),32,
              vlSelf->tb_riscv_system__DOT__cov_hits
              [0x22U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x23U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_536 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x23U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_536),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x23U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x24U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_538 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x24U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_538),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x24U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x25U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_540 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x25U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_540),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x25U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x26U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_542 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x26U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_542),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x26U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x27U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_544 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x27U];
    VL_WRITEF("  %-6@: %-5d\n",-1,&(__Vtemp_544),32,
              vlSelf->tb_riscv_system__DOT__cov_hits
              [0x27U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x28U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_546 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x28U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_546),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x28U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x29U])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_548 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x29U];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_548),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x29U]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x2aU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_550 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x2aU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_550),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x2aU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x2bU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_552 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x2bU];
    VL_WRITEF("  %-6@: %-5d",-1,&(__Vtemp_552),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x2bU]);
    if (VL_LTS_III(32, 0U, vlSelf->tb_riscv_system__DOT__cov_hits
                   [0x2cU])) {
        tb_riscv_system__DOT__unnamedblk16__DOT__covered 
            = ((IData)(1U) + tb_riscv_system__DOT__unnamedblk16__DOT__covered);
    }
    __Vtemp_554 = vlSelf->tb_riscv_system__DOT__cov_names
        [0x2cU];
    VL_WRITEF("  %-6@: %-5d\n\n------------------------------------------------------------------------------------\n  Instruction Coverage : %0d / 45 (%0.1f%%)\n  Test Summary         : %0d PASSED  |  %0d FAILED  |  0 TOTAL\n====================================================================================\n",
              -1,&(__Vtemp_554),32,vlSelf->tb_riscv_system__DOT__cov_hits
              [0x2cU],32,tb_riscv_system__DOT__unnamedblk16__DOT__covered,
              64,((100.0 * VL_ISTOR_D_I(32, tb_riscv_system__DOT__unnamedblk16__DOT__covered)) 
                  / 45.0),32,vlSelf->tb_riscv_system__DOT__passed_tests,
              32,vlSelf->tb_riscv_system__DOT__failed_tests);
    if ((0U == vlSelf->tb_riscv_system__DOT__failed_tests)) {
        VL_WRITEF("\n  >>> ALL RV32IM TESTS PASSED 100%%! <<<\n\n");
    } else {
        VL_WRITEF("\n  >>> VERIFICATION FAILED (%0d suite(s) failed) \342\200\224 Inspect mismatches above. <<<\n\n",
                  32,vlSelf->tb_riscv_system__DOT__failed_tests);
    }
    VL_FINISH_MT("testbench/tb_riscv_system.sv", 2780, "");
}
