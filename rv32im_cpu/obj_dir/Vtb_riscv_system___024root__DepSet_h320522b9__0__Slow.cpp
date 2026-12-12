// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system___024root.h"

VL_ATTR_COLD void Vtb_riscv_system___024root___eval_static__TOP(Vtb_riscv_system___024root* vlSelf);

VL_ATTR_COLD void Vtb_riscv_system___024root___eval_static(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_static\n"); );
    // Body
    Vtb_riscv_system___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_riscv_system___024root___eval_static__TOP(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_riscv_system__DOT__cov_names[0U] = std::string{"ADD"};
    vlSelf->tb_riscv_system__DOT__cov_names[1U] = std::string{"SUB"};
    vlSelf->tb_riscv_system__DOT__cov_names[2U] = std::string{"SLL"};
    vlSelf->tb_riscv_system__DOT__cov_names[3U] = std::string{"SLT"};
    vlSelf->tb_riscv_system__DOT__cov_names[4U] = std::string{"SLTU"};
    vlSelf->tb_riscv_system__DOT__cov_names[5U] = std::string{"XOR"};
    vlSelf->tb_riscv_system__DOT__cov_names[6U] = std::string{"SRL"};
    vlSelf->tb_riscv_system__DOT__cov_names[7U] = std::string{"SRA"};
    vlSelf->tb_riscv_system__DOT__cov_names[8U] = std::string{"OR"};
    vlSelf->tb_riscv_system__DOT__cov_names[9U] = std::string{"AND"};
    vlSelf->tb_riscv_system__DOT__cov_names[0xaU] = 
        std::string{"ADDI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0xbU] = 
        std::string{"SLTI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0xcU] = 
        std::string{"SLTIU"};
    vlSelf->tb_riscv_system__DOT__cov_names[0xdU] = 
        std::string{"XORI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0xeU] = 
        std::string{"ORI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0xfU] = 
        std::string{"ANDI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x10U] = 
        std::string{"SLLI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x11U] = 
        std::string{"SRLI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x12U] = 
        std::string{"SRAI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x13U] = 
        std::string{"LUI"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x14U] = 
        std::string{"AUIPC"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x15U] = 
        std::string{"JAL"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x16U] = 
        std::string{"JALR"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x17U] = 
        std::string{"BEQ"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x18U] = 
        std::string{"BNE"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x19U] = 
        std::string{"BLT"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x1aU] = 
        std::string{"BGE"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x1bU] = 
        std::string{"BLTU"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x1cU] = 
        std::string{"BGEU"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x1dU] = 
        std::string{"LB"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x1eU] = 
        std::string{"LH"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x1fU] = 
        std::string{"LW"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x20U] = 
        std::string{"LBU"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x21U] = 
        std::string{"LHU"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x22U] = 
        std::string{"SB"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x23U] = 
        std::string{"SH"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x24U] = 
        std::string{"SW"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x25U] = 
        std::string{"MUL"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x26U] = 
        std::string{"MULH"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x27U] = 
        std::string{"MULHSU"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x28U] = 
        std::string{"MULHU"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x29U] = 
        std::string{"DIV"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x2aU] = 
        std::string{"DIVU"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x2bU] = 
        std::string{"REM"};
    vlSelf->tb_riscv_system__DOT__cov_names[0x2cU] = 
        std::string{"REMU"};
}

VL_ATTR_COLD void Vtb_riscv_system___024root___eval_initial__TOP(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->tb_riscv_system__DOT__clk = 0U;
}

VL_ATTR_COLD void Vtb_riscv_system___024root___eval_final(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv_system___024root___dump_triggers__stl(Vtb_riscv_system___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_riscv_system___024root___eval_phase__stl(Vtb_riscv_system___024root* vlSelf);

VL_ATTR_COLD void Vtb_riscv_system___024root___eval_settle(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_settle\n"); );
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
            Vtb_riscv_system___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_riscv_system.sv", 1393, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_riscv_system___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv_system___024root___dump_triggers__stl(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_riscv_system___024root___stl_sequent__TOP__0(Vtb_riscv_system___024root* vlSelf);

VL_ATTR_COLD void Vtb_riscv_system___024root___eval_stl(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_riscv_system___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_riscv_system___024root___eval_triggers__stl(Vtb_riscv_system___024root* vlSelf);

VL_ATTR_COLD bool Vtb_riscv_system___024root___eval_phase__stl(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_riscv_system___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_riscv_system___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv_system___024root___dump_triggers__act(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(negedge tb_riscv_system.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_riscv_system.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge tb_riscv_system.clk or posedge tb_riscv_system.reset)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv_system___024root___dump_triggers__nba(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(negedge tb_riscv_system.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_riscv_system.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge tb_riscv_system.clk or posedge tb_riscv_system.reset)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_riscv_system___024root___ctor_var_reset(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_riscv_system__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv_system__DOT__reset = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_riscv_system__DOT__imem[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_riscv_system__DOT__shadow_rf[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_riscv_system__DOT__test_active = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv_system__DOT__tohost_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv_system__DOT__cycle_cnt = 0;
    vlSelf->tb_riscv_system__DOT__xz_errors = 0;
    for (int __Vi0 = 0; __Vi0 < 45; ++__Vi0) {
        vlSelf->tb_riscv_system__DOT__cov_hits[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_riscv_system__DOT__ref_rf[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_riscv_system__DOT__ref_dmem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_riscv_system__DOT__ref_instr_retired = 0;
    vlSelf->tb_riscv_system__DOT__asm_idx = 0;
    vlSelf->tb_riscv_system__DOT__total_tests = 0;
    vlSelf->tb_riscv_system__DOT__passed_tests = 0;
    vlSelf->tb_riscv_system__DOT__failed_tests = 0;
    vlSelf->tb_riscv_system__DOT__rng_state = 0;
    vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff = VL_RAND_RESET_I(5);
    vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs2_eff = VL_RAND_RESET_I(5);
    vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_raw_hazard = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_hazard_stall = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter = VL_RAND_RESET_I(6);
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_counter = VL_RAND_RESET_I(6);
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__mul_div_reg2 = VL_RAND_RESET_I(32);
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(65, vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem);
    VL_RAND_RESET_W(65, vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem);
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__sign = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = VL_RAND_RESET_I(1);
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state = VL_RAND_RESET_I(2);
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtask_tb_riscv_system__DOT__run_and_check__1362__max_cycles = 0;
    vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__rd = 0;
    vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__hi = VL_RAND_RESET_I(20);
    vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__lo = VL_RAND_RESET_I(12);
    vlSelf->__Vtask_tb_riscv_system__DOT__e_li__2046__lo_s = 0;
    vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p = 0;
    for (int __Vi0 = 0; __Vi0 < 12; ++__Vi0) {
        vlSelf->__Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_riscv_system__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_riscv_system__DOT__reset__0 = VL_RAND_RESET_I(1);
}
