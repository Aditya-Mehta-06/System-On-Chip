// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv32_soc_top.h for the primary calling header

#include "Vtb_rv32_soc_top__pch.h"
#include "Vtb_rv32_soc_top___024root.h"

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_static__TOP(Vtb_rv32_soc_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_static(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_static\n"); );
    // Body
    Vtb_rv32_soc_top___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[0x17U] = 1U;
    vlSelf->__Vm_traceActivity[0x16U] = 1U;
    vlSelf->__Vm_traceActivity[0x15U] = 1U;
    vlSelf->__Vm_traceActivity[0x14U] = 1U;
    vlSelf->__Vm_traceActivity[0x13U] = 1U;
    vlSelf->__Vm_traceActivity[0x12U] = 1U;
    vlSelf->__Vm_traceActivity[0x11U] = 1U;
    vlSelf->__Vm_traceActivity[0x10U] = 1U;
    vlSelf->__Vm_traceActivity[0xfU] = 1U;
    vlSelf->__Vm_traceActivity[0xeU] = 1U;
    vlSelf->__Vm_traceActivity[0xdU] = 1U;
    vlSelf->__Vm_traceActivity[0xcU] = 1U;
    vlSelf->__Vm_traceActivity[0xbU] = 1U;
    vlSelf->__Vm_traceActivity[0xaU] = 1U;
    vlSelf->__Vm_traceActivity[9U] = 1U;
    vlSelf->__Vm_traceActivity[8U] = 1U;
    vlSelf->__Vm_traceActivity[7U] = 1U;
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_static__TOP(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_rv32_soc_top__DOT__abs_cycles = 0U;
    vlSelf->tb_rv32_soc_top__DOT__total_pass = 0U;
    vlSelf->tb_rv32_soc_top__DOT__total_fail = 0U;
    vlSelf->tb_rv32_soc_top__DOT__proto_err = 0U;
    vlSelf->tb_rv32_soc_top__DOT__quiet_to = 0U;
    vlSelf->tb_rv32_soc_top__DOT__iss_only = 0U;
    vlSelf->tb_rv32_soc_top__DOT__bus_only = 0U;
    vlSelf->tb_rv32_soc_top__DOT__n_suites = 0U;
    vlSelf->tb_rv32_soc_top__DOT__s2_wait_mask = 3U;
    vlSelf->tb_rv32_soc_top__DOT__rst_low_cycles = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_s2_rd = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_s2_wr = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_m0_rd = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_m0_wr = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_okay = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_slverr = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_decerr = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_max = 0U;
    vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_cur = 0U;
    vlSelf->tb_rv32_soc_top__DOT__soc_was_reset = 0U;
}

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_initial__TOP(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_2;
    // Body
    vlSelf->tb_rv32_soc_top__DOT__clk_i = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x400U, vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rom[(0x3ffU 
                                                                        & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__unnamedblk1__DOT__i)] = 0x13U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__unnamedblk1__DOT__i);
    }
    __Vtemp_2[0U] = 0x2e686578U;
    __Vtemp_2[1U] = 0x5f726f6dU;
    __Vtemp_2[2U] = 0x626f6f74U;
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_2)
                 ,  &(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rom)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_final(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___dump_triggers__stl(Vtb_rv32_soc_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_rv32_soc_top___024root___eval_phase__stl(Vtb_rv32_soc_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_settle(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_settle\n"); );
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
            Vtb_rv32_soc_top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb_rv32_soc_top.sv", 3129, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_rv32_soc_top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___dump_triggers__stl(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
    if ((2ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 1 is active: @([hybrid] tb_rv32_soc_top.u_dut.rom_if.out or [hybrid] tb_rv32_soc_top.u_dut.sram_if.out)\n");
    }
    if ((4ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 2 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_cpu.csr_if.out)\n");
    }
    if ((8ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 3 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_cpu.bus_stall)\n");
    }
    if ((0x10ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 4 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_axi_interconnect.err_slave_if.in)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___stl_sequent__TOP__0(Vtb_rv32_soc_top___024root* vlSelf);
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___stl_comb__TOP__0(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_sequent__TOP__1(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_sequent__TOP__2(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_sequent__TOP__3(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__2(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__1(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__3(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__4(Vtb_rv32_soc_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_stl(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((5ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___stl_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((0x11ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((3ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((9ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((0x13ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((0xdULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((0x17ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((0x1fULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__4(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_triggers__stl(Vtb_rv32_soc_top___024root* vlSelf);

VL_ATTR_COLD bool Vtb_rv32_soc_top___024root___eval_phase__stl(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_rv32_soc_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_rv32_soc_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___dump_triggers__act(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([hybrid] tb_rv32_soc_top.u_dut.rom_if.out or [hybrid] tb_rv32_soc_top.u_dut.sram_if.out)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_cpu.csr_if.out)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_cpu.bus_stall)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_axi_interconnect.err_slave_if.in)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @(posedge tb_rv32_soc_top.clk_i or negedge tb_rv32_soc_top.rst_ni)\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @(posedge tb_rv32_soc_top.clk_i)\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @(negedge tb_rv32_soc_top.clk_i)\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___dump_triggers__nba(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([hybrid] tb_rv32_soc_top.u_dut.rom_if.out or [hybrid] tb_rv32_soc_top.u_dut.sram_if.out)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_cpu.csr_if.out)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_cpu.bus_stall)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([hybrid] tb_rv32_soc_top.u_dut.u_axi_interconnect.err_slave_if.in)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @(posedge tb_rv32_soc_top.clk_i or negedge tb_rv32_soc_top.rst_ni)\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @(posedge tb_rv32_soc_top.clk_i)\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @(negedge tb_rv32_soc_top.clk_i)\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___ctor_var_reset(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_rv32_soc_top__DOT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__rst_ni = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__m0_rready_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__m0_wvalid_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__m0_bready_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_arready_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_awready_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_wready_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_bresp_i = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__s2_bvalid_i = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__cycle_cnt = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__abs_cycles = 0;
    vlSelf->tb_rv32_soc_top__DOT__total_pass = 0;
    vlSelf->tb_rv32_soc_top__DOT__total_fail = 0;
    vlSelf->tb_rv32_soc_top__DOT__proto_err = 0;
    vlSelf->tb_rv32_soc_top__DOT__quiet_to = 0;
    vlSelf->tb_rv32_soc_top__DOT__iss_only = 0;
    vlSelf->tb_rv32_soc_top__DOT__bus_only = 0;
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__check_log[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv32_soc_top__DOT__check_cnt = 0;
    vlSelf->tb_rv32_soc_top__DOT__suite_done_flag = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__suite_done_val = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__spass[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__sfail[__Vi0] = 0;
    }
    vlSelf->tb_rv32_soc_top__DOT__n_suites = 0;
    vlSelf->tb_rv32_soc_top__DOT__sb_pass = 0;
    vlSelf->tb_rv32_soc_top__DOT__sb_fail = 0;
    vlSelf->tb_rv32_soc_top__DOT__s2_rand_wait_en = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_wait_mask = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__s2_lfsr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__s2_wcount = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__irq_level_reg = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__irq_pending_bits = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__irq_delay_cnt = VL_RAND_RESET_I(8);
    vlSelf->tb_rv32_soc_top__DOT__s2_r_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__s2_r_wait_q = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__s2_aw_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_w_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_b_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__s2_b_wait_q = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_ar_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_aw_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_w_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_araddr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_awaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_arprot = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_awprot = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__p_s2_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__p_m0_r_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__p_m0_b_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__p_m0_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__p_m0_rresp = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__p_m0_bresp = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__m0_ar_cnt = 0;
    vlSelf->tb_rv32_soc_top__DOT__m0_r_cnt = 0;
    vlSelf->tb_rv32_soc_top__DOT__m0_aw_cnt = 0;
    vlSelf->tb_rv32_soc_top__DOT__m0_w_cnt = 0;
    vlSelf->tb_rv32_soc_top__DOT__m0_b_cnt = 0;
    vlSelf->tb_rv32_soc_top__DOT__rst_low_cycles = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_s2_rd = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_s2_wr = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_m0_rd = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_m0_wr = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_okay = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_slverr = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_decerr = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_max = 0;
    vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_cur = 0;
    vlSelf->tb_rv32_soc_top__DOT__m0_chaos_en = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__m0_chaos_txns = 0;
    vlSelf->tb_rv32_soc_top__DOT__m0_chaos_errs = 0;
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_araddr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_awaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_arprot = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_arvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_rready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_awvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_wvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__tb_m0_bready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_arvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_rready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_awvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_wvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_bready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__chaos_sel = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_state = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__ch_idx = VL_RAND_RESET_I(8);
    vlSelf->tb_rv32_soc_top__DOT__ch_op = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__ch_exp_data = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__ch_exp_resp = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__ch_chk_data = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_aw_done = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_w_done = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__ch_lfsr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__ch_gap = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__ch_rsp_dly = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__ch_aw_dly = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__ch_w_dly = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__prog_buf[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv32_soc_top__DOT__pc_idx = 0;
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__ex_buf[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv32_soc_top__DOT__ex_n = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__iss_x[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__iss_mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__iss_init[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_rv32_soc_top__DOT__iss_s2_scratch = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__iss_s2_scratch2 = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__iss_wcount = 0;
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__exp_log[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv32_soc_top__DOT__exp_cnt = 0;
    vlSelf->tb_rv32_soc_top__DOT__iss_steps = 0;
    vlSelf->tb_rv32_soc_top__DOT__iss_uninit = 0;
    vlSelf->tb_rv32_soc_top__DOT__iss_done = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__iss_err = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__rng_s = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__gen_last_rd = VL_RAND_RESET_I(5);
    vlSelf->tb_rv32_soc_top__DOT__gen_last2_rd = VL_RAND_RESET_I(5);
    vlSelf->tb_rv32_soc_top__DOT__gen_pushes = 0;
    vlSelf->tb_rv32_soc_top__DOT__gen_wcount = 0;
    vlSelf->tb_rv32_soc_top__DOT__soc_was_reset = 0;
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__aw_hs = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__w_hs = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__aw_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__w_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_strb = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i = 0;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_flush = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_err = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_uses_rs1 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_uses_rs2 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff = VL_RAND_RESET_I(5);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs2_eff = VL_RAND_RESET_I(5);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_branch_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_raw_hazard = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_jump_eff = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__next_state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo_next = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_next = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_pc_mux__DOT__branch_detect = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = VL_RAND_RESET_I(18);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter = VL_RAND_RESET_I(6);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = VL_RAND_RESET_I(6);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2 = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__trial_q = VL_RAND_RESET_Q(33);
    VL_RAND_RESET_W(65, vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem);
    VL_RAND_RESET_W(65, vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__sign = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_msie = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_mtie = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_meie = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base = VL_RAND_RESET_I(30);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base = VL_RAND_RESET_I(30);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_code = VL_RAND_RESET_I(5);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_irq = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr_write = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__is_write_attempt = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_active = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_code = VL_RAND_RESET_I(5);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_write_en = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mip = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__pending_irq = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_pending = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_hazard_unit__DOT__branch_hazard = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__next_state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__err_resp_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__dec_addr_in = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__ar_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__r_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_arvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_arready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_rready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_rvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__next_state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__err_resp_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__b_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_complete = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_complete = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_awvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_awready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_wvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_wready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_bready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_bvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__dec_addr_in = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel = VL_RAND_RESET_I(3);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__ar_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_next = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_reg = VL_RAND_RESET_I(2);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_next = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rom[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__ar_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__r_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_addr = VL_RAND_RESET_I(10);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_next = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__ar_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__r_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_addr = VL_RAND_RESET_I(14);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__bvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_addr_reg = VL_RAND_RESET_I(14);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_waddr = VL_RAND_RESET_I(14);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_data_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_strb_reg = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__do_write = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_handshake = VL_RAND_RESET_I(1);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__b_handshake = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_rv32_soc_top__DOT__cycle_cnt = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_arready_i = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_awready_i = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_wready_i = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if__out__0 = VL_RAND_RESET_Q(36);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if__out__0 = VL_RAND_RESET_Q(41);
    VL_RAND_RESET_W(67, vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__0);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if__in__0 = VL_RAND_RESET_I(9);
    vlSelf->__VstlDidInit = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if__out__1 = VL_RAND_RESET_Q(36);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if__out__1 = VL_RAND_RESET_Q(41);
    VL_RAND_RESET_W(67, vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall__1 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if__in__1 = VL_RAND_RESET_I(9);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__clk_i__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__rst_ni__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 24; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
