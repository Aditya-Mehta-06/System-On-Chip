// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect___024root.h"

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___eval_static__TOP(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___eval_static(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_static\n"); );
    // Body
    Vtb_axi_lite_interconnect___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___eval_static__TOP(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_axi_lite_interconnect__DOT__s0_mode = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_mode = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_mode = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_inj_rresp = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_inj_rresp = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_inj_bresp = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_inj_rresp = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_inj_bresp = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__iso_check_en = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_m_allow = 7U;
    vlSelf->tb_axi_lite_interconnect__DOT__iso_wr_m_allow = 3U;
    vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_s_allow = 7U;
    vlSelf->tb_axi_lite_interconnect__DOT__iso_wr_s_allow = 3U;
}

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___eval_initial__TOP(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__unnamedblk1__DOT__i;
    tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__unnamedblk1__DOT__i = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__unnamedblk1__DOT__i;
    tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__unnamedblk1__DOT__i = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__unnamedblk1__DOT__i;
    tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__unnamedblk1__DOT__i = 0;
    // Body
    tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x100U, tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__mem[(0xffU 
                                                                   & tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__unnamedblk1__DOT__i)] 
            = (0xb0070000U | tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__unnamedblk1__DOT__i);
        tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__unnamedblk1__DOT__i);
    }
    tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x100U, tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem[(0xffU 
                                                                    & tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__unnamedblk1__DOT__i)] 
            = (0x5a000000U | tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__unnamedblk1__DOT__i);
        tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__unnamedblk1__DOT__i);
    }
    tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x100U, tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem[(0xffU 
                                                                   & tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__unnamedblk1__DOT__i)] 
            = (0xa9b00000U | tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__unnamedblk1__DOT__i);
        tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__unnamedblk1__DOT__i);
    }
}

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___eval_final(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___dump_triggers__stl(Vtb_axi_lite_interconnect___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_axi_lite_interconnect___024root___eval_phase__stl(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___eval_settle(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_settle\n"); );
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
            Vtb_axi_lite_interconnect___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("axi_top_tb/tb_axi_lite_interconnect.sv", 1542, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_axi_lite_interconnect___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___dump_triggers__stl(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
    if ((2ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 1 is active: @([hybrid] tb_axi_lite_interconnect.dut.err_slave_if.in)\n");
    }
}
#endif  // VL_DEBUG

void Vtb_axi_lite_interconnect___024root___act_sequent__TOP__0(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___act_comb__TOP__0(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___act_comb__TOP__1(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___eval_stl(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_stl\n"); );
    // Body
    if ((3ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___act_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___act_comb__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___act_comb__TOP__1(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___eval_triggers__stl(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_ATTR_COLD bool Vtb_axi_lite_interconnect___024root___eval_phase__stl(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_axi_lite_interconnect___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_axi_lite_interconnect___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___dump_triggers__act(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([hybrid] tb_axi_lite_interconnect.dut.err_slave_if.in)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_axi_lite_interconnect.bus.clk_i or negedge tb_axi_lite_interconnect.bus.rst_ni)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge tb_axi_lite_interconnect.bus.clk_i)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @(negedge tb_axi_lite_interconnect.bus.clk_i)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___dump_triggers__nba(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([hybrid] tb_axi_lite_interconnect.dut.err_slave_if.in)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_axi_lite_interconnect.bus.clk_i or negedge tb_axi_lite_interconnect.bus.rst_ni)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge tb_axi_lite_interconnect.bus.clk_i)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @(negedge tb_axi_lite_interconnect.bus.clk_i)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___ctor_var_reset(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_axi_lite_interconnect__DOT__s0_mode = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_mode = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_mode = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_inj_rresp = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__s1_inj_rresp = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__s1_inj_bresp = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__s2_inj_rresp = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__s2_inj_bresp = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__s0_last_araddr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__s1_last_araddr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__s2_last_araddr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__s1_last_arprot = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__s2_last_arprot = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__s1_last_awaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__s2_last_awaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__s1_last_awprot = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__s2_last_awprot = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__s1_last_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__s2_last_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__s0_rd_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_rd_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_rd_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_wr_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_wr_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__wready_o = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__awready_o = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__wready_o = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__awready_o = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__mon_proto_err_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__iso_check_en = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_m_allow = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__iso_wr_m_allow = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_s_allow = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__iso_wr_s_allow = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_axi_lite_interconnect__DOT__golden_s1[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_axi_lite_interconnect__DOT__golden_s2[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s0_ara = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_ara = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_ara = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arp = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arp = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arp = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awa = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awa = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awp = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awp = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wd = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wd = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s1_ws = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__p_s2_ws = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rr = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rd = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rd = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rd = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rs = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rs = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rs = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m0_bv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m0_br = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m1_bv = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m1_br = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m0_bs = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__p_m1_bs = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat25 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat26 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat27 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__exp_val = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pat = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk7__DOT__b = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk7__DOT__unnamedblk8__DOT__w1 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk7__DOT__unnamedblk8__DOT__w0 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d0 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d1 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d2 = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r0 = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r1 = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r2 = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t0 = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t1 = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t2 = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m0 = VL_RAND_RESET_Q(64);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m1 = VL_RAND_RESET_Q(64);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m2 = VL_RAND_RESET_Q(64);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__slv = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk12__DOT__k = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk12__DOT__unnamedblk13__DOT__slv = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk12__DOT__unnamedblk13__DOT__idx = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk12__DOT__unnamedblk13__DOT__wv = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__d = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__t = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__d = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__t = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__d = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp_r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__t = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__slv = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__wv = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__st = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__exp_r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__t = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__i = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__slv = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__aw_l = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__w_l = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__wv = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__st = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__exp_r = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__t = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__i = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__slv = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__aw_l = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__w_l = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__next_state = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__err_resp_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decode__DOT__sel = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__next_state = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__err_resp_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decode__DOT__sel = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_next = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen_next = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen_next = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_next = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__ar_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__r_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q = VL_RAND_RESET_I(8);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__ar_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__r_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q = VL_RAND_RESET_I(8);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__bresp_q = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx = VL_RAND_RESET_I(8);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_prot = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__ar_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__r_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q = VL_RAND_RESET_I(8);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt = 0;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q = VL_RAND_RESET_I(3);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__bresp_q = VL_RAND_RESET_I(2);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs = VL_RAND_RESET_I(1);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data = VL_RAND_RESET_I(32);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx = VL_RAND_RESET_I(8);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb = VL_RAND_RESET_I(4);
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rready_delay = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__542__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__586__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__696__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__741__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__786__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__899__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__922__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__922__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__922__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__922__rready_delay = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rready_delay = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1424__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1446__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_to = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rready_delay = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__cond = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rready_delay = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__cond = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rready_delay = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rresp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__timed_out = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__ready_seen = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__rready = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1995__cond = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bready_delay = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bresp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__timed_out = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2010__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2010__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2014__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2014__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2016__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2016__bready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2017__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2017__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2018__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2018__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2019__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2019__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2020__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2020__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2021__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2021__bready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2022__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2022__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2023__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2023__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2024__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2024__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2025__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2025__bready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2026__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2026__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2027__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2027__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2028__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2028__bready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__old_v = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__new_v = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__old_v = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__new_v = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2031__cond = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_lead_cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bready_delay = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bresp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__timed_out = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_to = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2046__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2046__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2050__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2050__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2052__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2052__bready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2053__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2053__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2054__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2054__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2055__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2055__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2056__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2056__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2057__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2057__bready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2058__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2058__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2059__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2059__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2060__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2060__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2061__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2061__bready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2062__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2062__mid = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2063__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2063__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2064__mid = 0;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2064__bready = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__old_v = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__new_v = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__old_v = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__new_v = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2067__cond = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__Vfuncout = 0;
    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if__in__0 = VL_RAND_RESET_I(9);
    vlSelf->__VstlDidInit = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if__in__1 = VL_RAND_RESET_I(9);
    vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__bus__clk_i__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__bus__rst_ni__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
}
