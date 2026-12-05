// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv___024root.h"

VL_ATTR_COLD void Vtb_riscv___024root___eval_static__TOP(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_riscv__DOT__clk = 0U;
    vlSelf->tb_riscv__DOT__reset = 1U;
    vlSelf->tb_riscv__DOT__base_seed = 0xc0de1234U;
    vlSelf->tb_riscv__DOT__nrand = 0x28U;
    vlSelf->tb_riscv__DOT__ninstr = 0x1f4U;
    vlSelf->tb_riscv__DOT__verbose = 0U;
    vlSelf->tb_riscv__DOT__stop_on_fail = 0U;
    vlSelf->tb_riscv__DOT__only_dir = 0U;
    vlSelf->tb_riscv__DOT__only_rand = 0U;
    vlSelf->tb_riscv__DOT__one_prof = 0xffffffffU;
    vlSelf->tb_riscv__DOT__one_seed = 0U;
    vlSelf->tb_riscv__DOT__one_seed_set = 0U;
    vlSelf->tb_riscv__DOT__filter = std::string{""};
    vlSelf->tb_riscv__DOT__tcount = 0U;
    vlSelf->tb_riscv__DOT__npass = 0U;
    vlSelf->tb_riscv__DOT__nfail = 0U;
    vlSelf->tb_riscv__DOT__ngen_err = 0U;
    vlSelf->tb_riscv__DOT__nsva = 0U;
    vlSelf->tb_riscv__DOT__total_cycles = 0ULL;
    vlSelf->tb_riscv__DOT__total_instr = 0ULL;
    vlSelf->tb_riscv__DOT__ph = 0U;
    vlSelf->tb_riscv__DOT__PROF_NAME[0U] = std::string{"balanced"};
    vlSelf->tb_riscv__DOT__PROF_NAME[1U] = std::string{"alu-hazard-dense"};
    vlSelf->tb_riscv__DOT__PROF_NAME[2U] = std::string{"mem-heavy"};
    vlSelf->tb_riscv__DOT__PROF_NAME[3U] = std::string{"M-ext-heavy"};
    vlSelf->tb_riscv__DOT__PROF_NAME[4U] = std::string{"control-heavy"};
    vlSelf->tb_riscv__DOT__PROF_NAME[5U] = std::string{"load-use"};
    vlSelf->tb_riscv__DOT__PROF_NAME[6U] = std::string{"tiny-pool"};
    vlSelf->tb_riscv__DOT__PROF_NAME[7U] = std::string{"wide-pool"};
}

VL_ATTR_COLD void Vtb_riscv___024root___eval_final(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv___024root___dump_triggers__stl(Vtb_riscv___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_riscv___024root___eval_phase__stl(Vtb_riscv___024root* vlSelf);

VL_ATTR_COLD void Vtb_riscv___024root___eval_settle(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___eval_settle\n"); );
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
            Vtb_riscv___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_riscv.sv", 18, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_riscv___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv___024root___dump_triggers__stl(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_riscv___024root___stl_sequent__TOP__0(Vtb_riscv___024root* vlSelf);

VL_ATTR_COLD void Vtb_riscv___024root___eval_stl(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_riscv___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_riscv___024root___eval_triggers__stl(Vtb_riscv___024root* vlSelf);

VL_ATTR_COLD bool Vtb_riscv___024root___eval_phase__stl(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_riscv___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_riscv___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv___024root___dump_triggers__act(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_riscv.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_riscv.clk or posedge tb_riscv.reset)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_riscv.clk)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv___024root___dump_triggers__nba(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_riscv.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_riscv.clk or posedge tb_riscv.reset)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_riscv.clk)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_riscv___024root___ctor_var_reset(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_riscv__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv__DOT__base_seed = 0;
    vlSelf->tb_riscv__DOT__nrand = 0;
    vlSelf->tb_riscv__DOT__ninstr = 0;
    vlSelf->tb_riscv__DOT__verbose = 0;
    vlSelf->tb_riscv__DOT__stop_on_fail = 0;
    vlSelf->tb_riscv__DOT__only_dir = 0;
    vlSelf->tb_riscv__DOT__only_rand = 0;
    vlSelf->tb_riscv__DOT__one_prof = 0;
    vlSelf->tb_riscv__DOT__one_seed = 0;
    vlSelf->tb_riscv__DOT__one_seed_set = 0;
    vlSelf->tb_riscv__DOT__tcount = 0;
    vlSelf->tb_riscv__DOT__npass = 0;
    vlSelf->tb_riscv__DOT__nfail = 0;
    vlSelf->tb_riscv__DOT__ngen_err = 0;
    vlSelf->tb_riscv__DOT__nsva = 0;
    vlSelf->tb_riscv__DOT__total_cycles = 0;
    vlSelf->tb_riscv__DOT__total_instr = 0;
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_riscv__DOT__dinit[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_riscv__DOT__pc_hist[__Vi0] = 0;
    }
    vlSelf->tb_riscv__DOT__ph = 0;
    vlSelf->tb_riscv__DOT__dut_st_log.atDefault() = 0;
    vlSelf->tb_riscv__DOT____Vrepeat0 = VL_RAND_RESET_I(32);
    vlSelf->tb_riscv__DOT____Vrepeat1 = VL_RAND_RESET_I(32);
    vlSelf->tb_riscv__DOT__unnamedblk2__DOT__wa = 0;
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_rs1_eff = VL_RAND_RESET_I(5);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_rs2_eff = VL_RAND_RESET_I(5);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__jalr_raw_hazard = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__jalr_hazard_stall = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__counter = VL_RAND_RESET_I(6);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = VL_RAND_RESET_I(6);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2 = VL_RAND_RESET_I(32);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(65, vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem);
    VL_RAND_RESET_W(65, vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__sign = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state = VL_RAND_RESET_I(2);
    vlSelf->tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_riscv__DOT__dut__DOT__u_imem__DOT__imem[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_riscv__DOT__dut__DOT__u_dmem__DOT__dmem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_riscv__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_riscv__DOT__reset__0 = VL_RAND_RESET_I(1);
}
