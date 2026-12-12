// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_boot_rom.h for the primary calling header

#include "Vtb_boot_rom__pch.h"
#include "Vtb_boot_rom___024root.h"

VL_ATTR_COLD void Vtb_boot_rom___024root___eval_static__TOP(Vtb_boot_rom___024root* vlSelf);

VL_ATTR_COLD void Vtb_boot_rom___024root___eval_static(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_static\n"); );
    // Body
    Vtb_boot_rom___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_boot_rom___024root___eval_static__TOP(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_boot_rom__DOT__pass_cnt = 0U;
    vlSelf->tb_boot_rom__DOT__fail_cnt = 0U;
    vlSelf->tb_boot_rom__DOT__proto_err_cnt = 0U;
}

VL_ATTR_COLD void Vtb_boot_rom___024root___eval_initial__TOP(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_initial__TOP\n"); );
    // Init
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk1__DOT__i;
    tb_boot_rom__DOT__unnamedblk1__DOT__i = 0;
    IData/*31:0*/ tb_boot_rom__DOT__dut__DOT__unnamedblk1__DOT__i;
    tb_boot_rom__DOT__dut__DOT__unnamedblk1__DOT__i = 0;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    tb_boot_rom__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x400U, tb_boot_rom__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_boot_rom__DOT__golden_rom[(0x3ffU 
                                              & tb_boot_rom__DOT__unnamedblk1__DOT__i)] = 0x13U;
        tb_boot_rom__DOT__unnamedblk1__DOT__i = ((IData)(1U) 
                                                 + tb_boot_rom__DOT__unnamedblk1__DOT__i);
    }
    __Vtemp_2[0U] = 0x2e686578U;
    __Vtemp_2[1U] = 0x5f726f6dU;
    __Vtemp_2[2U] = 0x626f6f74U;
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_2)
                 ,  &(vlSelf->tb_boot_rom__DOT__golden_rom)
                 , 0, ~0ULL);
    tb_boot_rom__DOT__dut__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x400U, tb_boot_rom__DOT__dut__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_boot_rom__DOT__dut__DOT__rom[(0x3ffU 
                                                 & tb_boot_rom__DOT__dut__DOT__unnamedblk1__DOT__i)] = 0x13U;
        tb_boot_rom__DOT__dut__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + tb_boot_rom__DOT__dut__DOT__unnamedblk1__DOT__i);
    }
    __Vtemp_4[0U] = 0x2e686578U;
    __Vtemp_4[1U] = 0x5f726f6dU;
    __Vtemp_4[2U] = 0x626f6f74U;
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_4)
                 ,  &(vlSelf->tb_boot_rom__DOT__dut__DOT__rom)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vtb_boot_rom___024root___eval_final(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_boot_rom___024root___dump_triggers__stl(Vtb_boot_rom___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_boot_rom___024root___eval_phase__stl(Vtb_boot_rom___024root* vlSelf);

VL_ATTR_COLD void Vtb_boot_rom___024root___eval_settle(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_boot_rom___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb_boot_rom.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_boot_rom___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_boot_rom___024root___dump_triggers__stl(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtb_boot_rom___024root___act_comb__TOP__0(Vtb_boot_rom___024root* vlSelf);

VL_ATTR_COLD void Vtb_boot_rom___024root___eval_stl(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_boot_rom___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_boot_rom___024root___eval_triggers__stl(Vtb_boot_rom___024root* vlSelf);

VL_ATTR_COLD bool Vtb_boot_rom___024root___eval_phase__stl(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_boot_rom___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_boot_rom___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_boot_rom___024root___dump_triggers__act(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_boot_rom.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_boot_rom.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_boot_rom___024root___dump_triggers__nba(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_boot_rom.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_boot_rom.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_boot_rom___024root___ctor_var_reset(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_boot_rom__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_boot_rom__DOT__rst_n = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_boot_rom__DOT__golden_rom[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_boot_rom__DOT__pass_cnt = 0;
    vlSelf->tb_boot_rom__DOT__fail_cnt = 0;
    vlSelf->tb_boot_rom__DOT__proto_err_cnt = 0;
    for (int __Vi0 = 0; __Vi0 < 28; ++__Vi0) {
        vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[__Vi0].__PVT__addr = VL_RAND_RESET_I(32);
        vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[__Vi0].__PVT__exp = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_boot_rom__DOT__unnamedblk13__DOT__unnamedblk14__DOT__test_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_boot_rom__DOT__unnamedblk13__DOT__unnamedblk14__DOT__stall_dly = 0;
    vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__idle_dly = 0;
    vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__stall_dly = 0;
    vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_prot = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_boot_rom__DOT__dut__DOT__rom[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_boot_rom__DOT__dut__DOT__rvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_boot_rom__DOT__dut__DOT__rvalid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_boot_rom__DOT__dut__DOT__temp_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_boot_rom__DOT__dut__DOT__temp_rdata_next = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__ar_idle_cycles = 0;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__r_stall_cycles = 0;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__noise_araddr_during_stall = 0;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk2__DOT__i = 0;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk3__DOT__s = 0;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_boot_rom__DOT__clk__0 = VL_RAND_RESET_I(1);
}
