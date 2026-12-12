// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram___024root.h"

VL_ATTR_COLD void Vtb_sram___024root___eval_static__TOP(Vtb_sram___024root* vlSelf);

VL_ATTR_COLD void Vtb_sram___024root___eval_static(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_static\n"); );
    // Body
    Vtb_sram___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_sram___024root___eval_static__TOP(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_sram__DOT__pass_cnt = 0U;
    vlSelf->tb_sram__DOT__fail_cnt = 0U;
    vlSelf->tb_sram__DOT__proto_err_cnt = 0U;
    vlSelf->tb_sram__DOT__read_cnt = 0U;
    vlSelf->tb_sram__DOT__write_cnt = 0U;
    vlSelf->tb_sram__DOT__read_stall_cnt = 0U;
    vlSelf->tb_sram__DOT__b_stall_cnt = 0U;
    vlSelf->tb_sram__DOT__aw_wait_cnt = 0U;
    vlSelf->tb_sram__DOT__w_wait_cnt = 0U;
    vlSelf->tb_sram__DOT__lfsr = 0xace1beefU;
}

VL_ATTR_COLD void Vtb_sram___024root___eval_final(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sram___024root___dump_triggers__stl(Vtb_sram___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_sram___024root___eval_phase__stl(Vtb_sram___024root* vlSelf);

VL_ATTR_COLD void Vtb_sram___024root___eval_settle(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_settle\n"); );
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
            Vtb_sram___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb_sram.sv", 1142, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_sram___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sram___024root___dump_triggers__stl(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtb_sram___024root___act_comb__TOP__0(Vtb_sram___024root* vlSelf);

VL_ATTR_COLD void Vtb_sram___024root___eval_stl(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_sram___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_sram___024root___eval_triggers__stl(Vtb_sram___024root* vlSelf);

VL_ATTR_COLD bool Vtb_sram___024root___eval_phase__stl(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_sram___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_sram___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sram___024root___dump_triggers__act(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_sram.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_sram.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sram___024root___dump_triggers__nba(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_sram.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_sram.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_sram___024root___ctor_var_reset(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_sram__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__rst_n = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_sram__DOT__golden_mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_sram__DOT__pass_cnt = 0;
    vlSelf->tb_sram__DOT__fail_cnt = 0;
    vlSelf->tb_sram__DOT__proto_err_cnt = 0;
    vlSelf->tb_sram__DOT__read_cnt = 0;
    vlSelf->tb_sram__DOT__write_cnt = 0;
    vlSelf->tb_sram__DOT__read_stall_cnt = 0;
    vlSelf->tb_sram__DOT__b_stall_cnt = 0;
    vlSelf->tb_sram__DOT__aw_wait_cnt = 0;
    vlSelf->tb_sram__DOT__w_wait_cnt = 0;
    vlSelf->tb_sram__DOT__lfsr = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__mon_ar_hold = 0;
    vlSelf->tb_sram__DOT__mon_aw_hold = 0;
    vlSelf->tb_sram__DOT__mon_w_hold = 0;
    vlSelf->tb_sram__DOT__mon_r_hold = 0;
    vlSelf->tb_sram__DOT__mon_b_hold = 0;
    vlSelf->tb_sram__DOT__mon_araddr = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__mon_arprot = VL_RAND_RESET_I(3);
    vlSelf->tb_sram__DOT__mon_awaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__mon_awprot = VL_RAND_RESET_I(3);
    vlSelf->tb_sram__DOT__mon_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__mon_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_sram__DOT__mon_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__mon_rresp = VL_RAND_RESET_I(2);
    vlSelf->tb_sram__DOT__mon_bresp = VL_RAND_RESET_I(2);
    vlSelf->tb_sram__DOT____Vrepeat3 = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT____Vrepeat4 = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_sram__DOT__dut__DOT__sram_reg[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_sram__DOT__dut__DOT__rvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__dut__DOT__rvalid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__dut__DOT__temp_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__dut__DOT__temp_rdata_next = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__dut__DOT__aw_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__dut__DOT__w_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__dut__DOT__aw_addr_reg = VL_RAND_RESET_I(14);
    vlSelf->tb_sram__DOT__dut__DOT__eff_waddr = VL_RAND_RESET_I(14);
    vlSelf->tb_sram__DOT__dut__DOT__w_data_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__dut__DOT__eff_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_sram__DOT__dut__DOT__w_strb_reg = VL_RAND_RESET_I(4);
    vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_sram__DOT__dut__DOT__do_write = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__dut__DOT__aw_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__dut__DOT__w_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_sram__DOT__dut__DOT__b_handshake = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__Vtask_tb_sram__DOT__suite_02_basic_patterns__23__patterns[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__b_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__25__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__25__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__stall_cycles = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__response_seen = 0;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__old_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__new_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__ar_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__r_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__noise_araddr_during_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__accepted = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__expected = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__33__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__33__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__actual = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__expected = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__actual = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__expected = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__41__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__41__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__41__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__41__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__41__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__41__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__57__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__57__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__57__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__57__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__57__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__57__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__w_idle = 0;
    for (int __Vi0 = 0; __Vi0 < 12; ++__Vi0) {
        vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 12; ++__Vi0) {
        vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 0;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected = VL_RAND_RESET_I(2);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout = VL_RAND_RESET_I(14);
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t = 0;
    vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__raddr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__waddr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__296__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__296__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__296__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__296__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__296__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__296__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__322__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__322__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__322__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__322__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__322__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__322__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__339__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__339__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__339__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__339__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__339__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__339__w_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__strb = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__awprot = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__aw_idle = 0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__w_idle = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_sram__DOT__clk__0 = VL_RAND_RESET_I(1);
}
