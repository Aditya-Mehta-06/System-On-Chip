// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv32_soc_top.h for the primary calling header

#include "Vtb_rv32_soc_top__pch.h"
#include "Vtb_rv32_soc_top__Syms.h"
#include "Vtb_rv32_soc_top___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___dump_triggers__act(Vtb_rv32_soc_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_rv32_soc_top___024root___eval_triggers__act(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out 
                                      != vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if__out__1) 
                                     | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                                        != vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if__out__1)));
    vlSelf->__VactTriggered.set(1U, (0U != (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                              ^ vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__1[0U]) 
                                             | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
                                                ^ vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__1[1U])) 
                                            | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
                                               ^ vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__1[2U]))));
    vlSelf->__VactTriggered.set(2U, ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall) 
                                     != (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall__1)));
    vlSelf->__VactTriggered.set(3U, ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in) 
                                     != (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if__in__1)));
    vlSelf->__VactTriggered.set(4U, (((IData)(vlSelf->tb_rv32_soc_top__DOT__clk_i) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__clk_i__0))) 
                                     | ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__rst_ni__0))));
    vlSelf->__VactTriggered.set(5U, ((IData)(vlSelf->tb_rv32_soc_top__DOT__clk_i) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__clk_i__0))));
    vlSelf->__VactTriggered.set(6U, ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__clk_i)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__clk_i__0)));
    vlSelf->__VactTriggered.set(7U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if__out__1 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if__out__1 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__1[0U] 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U];
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__1[1U] 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U];
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__1[2U] 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U];
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall__1 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if__in__1 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__clk_i__0 
        = vlSelf->tb_rv32_soc_top__DOT__clk_i;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__rst_ni__0 
        = vlSelf->tb_rv32_soc_top__DOT__rst_ni;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(0U, 1U);
        vlSelf->__VactTriggered.set(1U, 1U);
        vlSelf->__VactTriggered.set(2U, 1U);
        vlSelf->__VactTriggered.set(3U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_rv32_soc_top___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_sequent__TOP__0(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re 
        = (IData)(((0x5000000U == (0x5000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U])) 
                   & (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we 
        = (IData)(((0x3000000U == (0x3000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U])) 
                   & (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[0U] 
        = ((0xfffffff8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]) 
           | (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                    >> 0x17U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[1U] 
        = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U]) 
           | (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U] 
                + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U]) 
               - (IData)(4U)) << 3U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[2U] 
        = ((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U] 
              + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U]) 
             - (IData)(4U)) >> 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
                                         << 3U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[3U] 
        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
            >> 0x1dU) | ((IData)((((QData)((IData)(
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[3U])))) 
                         << 3U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[4U] 
        = (((IData)((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U])) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[3U])))) 
            >> 0x1dU) | ((IData)(((((QData)((IData)(
                                                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[3U]))) 
                                  >> 0x20U)) << 3U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[5U] 
        = ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U])) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[3U]))) 
                    >> 0x20U)) >> 0x1dU);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo;
    if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state) 
                  >> 2U)))) {
        if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state) 
                      >> 1U)))) {
            if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state)))) {
                if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re) 
                              & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we))))) {
                    if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_next 
                            = (0xfffffffcU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                               << 0x1cU) 
                                              | (0xffffffcU 
                                                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                    >> 4U))));
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo_next 
                            = (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                     >> 4U));
                    }
                    if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re)))) {
                        if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we) {
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_next 
                                = (0xfffffffcU & ((
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                                   << 0x1cU) 
                                                  | (0xffffffcU 
                                                     & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                        >> 4U))));
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_next 
                                = (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.out 
                                           >> 4U));
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_next 
                                = (0xfU & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.out));
                        }
                    }
                }
            }
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall = 0U;
    if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
        if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state) 
                      >> 1U)))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall 
                = (1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state)));
        }
    } else if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall = 1U;
    } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall = 1U;
    } else if (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re) 
                & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall = 0U;
    } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall = 1U;
    } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall = 1U;
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.writedata 
        = ((4U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[0U])
            ? ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[0U])
                ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[5U] 
                    << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[4U] 
                                 >> 3U)) : ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[0U])
                                             ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[5U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[4U] 
                                                   >> 3U))
                                             : ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[1U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[0U] 
                                                   >> 3U))))
            : ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[0U])
                ? ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[0U])
                    ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[2U] 
                        << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[1U] 
                                     >> 3U)) : ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[3U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[2U] 
                                                   >> 3U)))
                : ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[0U])
                    ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[4U] 
                        << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[3U] 
                                     >> 3U)) : ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[5U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in[4U] 
                                                   >> 3U)))));
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_sequent__TOP__1(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_sequent__TOP__1\n"); );
    // Body
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
        = ((0x1fULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out) 
           | (((QData)((IData)((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_reg))))) 
               << 0x28U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_reg)) 
                             << 0x27U) | ((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_reg)) 
                                          << 0x25U))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__ar_handshake 
        = (IData)((((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in) 
                    >> 8U) & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                              >> 0x28U)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_handshake 
        = (1U & ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                          >> 0x27U)) & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in) 
                                        >> 5U)));
    if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__ar_handshake) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_next = 1U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_next 
            = (3U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in) 
                     >> 6U));
    } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_handshake) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_next = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_next = 0U;
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_next 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_reg;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_next 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_reg;
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
        = ((0x1ffffffffe3ULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out) 
           | ((QData)((IData)(((4U & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen)) 
                                      << 2U)) | ((2U 
                                                  & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen)) 
                                                     << 1U)) 
                                                 | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen) 
                                                    & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen)))))) 
              << 2U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
        = ((0x1fffffffffcULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out) 
           | (IData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_reg)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_handshake 
        = (1U & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in) 
                  >> 4U) & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                    >> 4U))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_handshake 
        = (1U & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in) 
                  >> 1U) & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                    >> 3U))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_handshake 
        = (1U & ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                          >> 2U)) & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_reg;
    if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_handshake) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen_next = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen_next = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_next 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_reg;
    } else {
        if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_handshake) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen_next = 1U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_next 
                = (3U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in) 
                         >> 2U));
        }
        if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_handshake) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen_next = 1U;
        }
    }
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_sequent__TOP__2(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_sequent__TOP__2\n"); );
    // Body
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0U] 
        = (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i)) 
                      << 0x23U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i)) 
                                    << 3U) | (QData)((IData)(
                                                             (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i))))))) 
            << 5U) | (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_awready_i) 
                       << 4U) | (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_wready_i) 
                                  << 3U) | (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_bresp_i) 
                                             << 1U) 
                                            | (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_bvalid_i)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U] 
        = (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i)) 
                      << 0x23U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i)) 
                                    << 3U) | (QData)((IData)(
                                                             (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i))))))) 
            >> 0x1bU) | (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out) 
                          << 9U) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i)) 
                                               << 0x23U) 
                                              | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i)) 
                                                  << 3U) 
                                                 | (QData)((IData)(
                                                                   (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i) 
                                                                     << 1U) 
                                                                    | (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i)))))) 
                                             >> 0x20U)) 
                                    << 5U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U] 
        = (((0x1fU & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out) 
                      >> 0x17U)) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i)) 
                                               << 0x23U) 
                                              | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i)) 
                                                  << 3U) 
                                                 | (QData)((IData)(
                                                                   (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i) 
                                                                     << 1U) 
                                                                    | (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i)))))) 
                                             >> 0x20U)) 
                                    >> 0x1bU)) | ((0x1e0U 
                                                   & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out) 
                                                      >> 0x17U)) 
                                                  | (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out) 
                                                      << 0x12U) 
                                                     | ((IData)(
                                                                (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                                                                 >> 0x20U)) 
                                                        << 9U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U] 
        = ((0xffc00000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U]) 
           | ((0x1fU & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out) 
                         >> 0xeU) | ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                                              >> 0x20U)) 
                                     >> 0x17U))) | 
              ((0x1e0U & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out) 
                           >> 0xeU) | ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                                                >> 0x20U)) 
                                       >> 0x17U))) 
               | ((0x3fe00U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out) 
                               >> 0xeU)) | ((IData)(
                                                    (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out 
                                                     >> 0x20U)) 
                                            << 0x12U)))));
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_sequent__TOP__3(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_sequent__TOP__3\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    __Vtemp_2[1U] = (((IData)((((QData)((IData)((3U 
                                                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                    >> 0xeU)))) 
                                << 0x20U) | (QData)((IData)(
                                                            (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
                                                             - (IData)(4U)))))) 
                      >> 0x1dU) | (((IData)((((QData)((IData)(
                                                              (0xfffU 
                                                               & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                  >> 2U)))) 
                                              << 0x21U) 
                                             | (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U])) 
                                                 << 1U) 
                                                | (QData)((IData)(
                                                                  (1U 
                                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                      >> 0x14U))))))) 
                                    << 5U) | ((IData)(
                                                      ((((QData)((IData)(
                                                                         (3U 
                                                                          & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                             >> 0xeU)))) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
                                                                           - (IData)(4U))))) 
                                                       >> 0x20U)) 
                                              << 3U)));
    __Vtemp_2[2U] = (((7U & ((IData)((((QData)((IData)(
                                                       (0xfffU 
                                                        & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                           >> 2U)))) 
                                       << 0x21U) | 
                                      (((QData)((IData)(
                                                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U])) 
                                        << 1U) | (QData)((IData)(
                                                                 (1U 
                                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                     >> 0x14U))))))) 
                             >> 0x1bU)) | ((IData)(
                                                   ((((QData)((IData)(
                                                                      (3U 
                                                                       & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                          >> 0xeU)))) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
                                                                        - (IData)(4U))))) 
                                                    >> 0x20U)) 
                                           >> 0x1dU)) 
                     | ((0x18U & ((IData)((((QData)((IData)(
                                                            (0xfffU 
                                                             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                >> 2U)))) 
                                            << 0x21U) 
                                           | (((QData)((IData)(
                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U])) 
                                               << 1U) 
                                              | (QData)((IData)(
                                                                (1U 
                                                                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                    >> 0x14U))))))) 
                                  >> 0x1bU)) | ((IData)(
                                                        ((((QData)((IData)(
                                                                           (0xfffU 
                                                                            & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                               >> 2U)))) 
                                                           << 0x21U) 
                                                          | (((QData)((IData)(
                                                                              vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U])) 
                                                              << 1U) 
                                                             | (QData)((IData)(
                                                                               (1U 
                                                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                                >> 0x14U)))))) 
                                                         >> 0x20U)) 
                                                << 5U)));
    __Vtemp_4[0U] = (((((IData)((((QData)((IData)((3U 
                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                      >> 0xeU)))) 
                                  << 0x20U) | (QData)((IData)(
                                                              (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
                                                               - (IData)(4U)))))) 
                        << 0xbU) | ((0x400U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                               >> 0xbU)) 
                                    | ((0x200U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                  >> 7U)) 
                                       | (0x100U & 
                                          (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                           >> 0xaU))))) 
                      | ((0xc0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                   << 6U)) | ((0x20U 
                                               & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                  >> 0xcU)) 
                                              | (0x10U 
                                                 & ((IData)(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg) 
                                                    << 4U))))) 
                     | ((8U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg) 
                               << 2U)) | ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg)) 
                                          | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall) 
                                              << 1U) 
                                             | (1U 
                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                   >> 0x16U))))));
    __Vtemp_4[1U] = ((0xfU & ((IData)((((QData)((IData)(
                                                        (3U 
                                                         & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                            >> 0xeU)))) 
                                        << 0x20U) | (QData)((IData)(
                                                                    (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
                                                                     - (IData)(4U)))))) 
                              >> 0x15U)) | ((0xf0U 
                                             & ((IData)(
                                                        (((QData)((IData)(
                                                                          (3U 
                                                                           & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                              >> 0xeU)))) 
                                                          << 0x20U) 
                                                         | (QData)((IData)(
                                                                           (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
                                                                            - (IData)(4U)))))) 
                                                >> 0x15U)) 
                                            | (__Vtemp_2[1U] 
                                               << 8U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
        = ((__Vtemp_4[0U] << 2U) | ((2U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                           >> 0x12U)) 
                                    | (IData)((0x3000000U 
                                               == (0x3000000U 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U])))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
        = ((__Vtemp_4[0U] >> 0x1eU) | (__Vtemp_4[1U] 
                                       << 2U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
        = ((__Vtemp_4[1U] >> 0x1eU) | ((0x3cU & (__Vtemp_2[1U] 
                                                 >> 0x16U)) 
                                       | ((0x3c0U & 
                                           (__Vtemp_2[1U] 
                                            >> 0x16U)) 
                                          | (__Vtemp_2[2U] 
                                             << 0xaU))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__is_write_attempt 
        = (1U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                  >> 0xfU) & ((1U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                                            >> 0xdU))) 
                              | (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                                    >> 1U)))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mip 
        = ((0x800U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                      << 7U)) | ((0x80U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                                           << 2U)) 
                                 | (8U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                                          >> 3U))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr_write 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__is_write_attempt) 
           & (0x3440000U == (0xfff0000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U])));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__pending_irq 
        = (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mip 
           & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_active = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_code = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending = 0U;
    if ((0x300U == (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                              >> 0x10U)))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
            = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]) 
               | (0xfffffff8U & (0xc000U | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie) 
                                             << 0xaU) 
                                            | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie) 
                                               << 6U)))));
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
            = (7U & (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie) 
                      >> 0x16U) | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie) 
                                   >> 0x1aU)));
    } else if ((0x304U == (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                     >> 0x10U)))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
            = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]) 
               | (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie 
                  << 3U));
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
            = (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie 
               >> 0x1dU);
    } else if ((0x305U == (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                     >> 0x10U)))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
            = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]) 
               | (0xfffffff8U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base 
                                 << 5U)));
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
            = (7U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base 
                     >> 0x1bU));
    } else if ((0x341U == (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                     >> 0x10U)))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
            = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]) 
               | (0xfffffff8U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base 
                                 << 5U)));
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
            = (7U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base 
                     >> 0x1bU));
    } else if ((0x342U == (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                     >> 0x10U)))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
            = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]) 
               | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_code) 
                  << 3U));
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
            = (7U & ((4U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_irq) 
                            << 2U)) | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_code) 
                                       >> 0x1dU)));
    } else if ((0x344U == (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                     >> 0x10U)))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
            = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]) 
               | (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mip 
                  << 3U));
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
            = (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mip 
               >> 0x1dU);
    } else {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
            = (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]);
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                     >> 0xfU));
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
        = ((1U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                         >> 0xdU))) ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                        << 0x10U) | 
                                       (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                                        >> 0x10U)) : 
           ((2U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                          >> 0xdU))) ? (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                          << 0x10U) 
                                         | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                                            >> 0x10U)) 
                                        | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
                                            << 0x1dU) 
                                           | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
                                              >> 3U)))
             : ((3U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                              >> 0xdU))) ? ((~ ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                                 << 0x10U) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                                                   >> 0x10U))) 
                                            & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
                                                << 0x1dU) 
                                               | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
                                                  >> 3U)))
                 : 0U)));
    if ((4U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U])) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_active 
            = ((((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie) 
                 & (0U != vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__pending_irq)) 
                & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                      >> 8U))) & (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U]));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_code 
            = ((0x800U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__pending_irq)
                ? 0xbU : ((8U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__pending_irq)
                           ? 3U : ((0x80U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__pending_irq)
                                    ? 7U : 0U)));
        if ((0x1000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause = 1U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending = 1U;
        } else if ((1U & (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                            >> 0xbU) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr)) 
                          | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr_write)))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause = 2U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending = 1U;
        } else if ((0x400U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause = 0xbU;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending = 1U;
        } else if ((0x200U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause 
                = ((0x100U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U])
                    ? 7U : 5U);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending = 1U;
        } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_active) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause 
                = (0x80000000U | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_code));
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending = 1U;
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_pending 
        = (IData)(((0x84U == (0x84U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U])) 
                   & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
        = ((0xfffffffeU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U]) 
           | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending) 
              | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_pending)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
        = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U]) 
           | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_pending)
                ? (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base 
                   << 2U) : (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base 
                             << 2U)) << 3U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
        = ((0xfffffff8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U]) 
           | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_pending)
                ? (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base 
                   << 2U) : (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base 
                             << 2U)) >> 0x1dU));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_taken 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_pending) 
           & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                 >> 3U)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_write_en 
        = (((((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__is_write_attempt) 
              & (4U == (0xcU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U]))) 
             & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr))) 
            & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr_write))) 
           & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending)));
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_comb__TOP__0(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_comb__TOP__0\n"); );
    // Init
    VlWide<4>/*127:0*/ __Vtemp_3;
    // Body
    vlSelf->tb_rv32_soc_top__DOT__chaos_sel = ((0U 
                                                != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state)) 
                                               | (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_chaos_en));
    if (vlSelf->tb_rv32_soc_top__DOT__chaos_sel) {
        vlSelf->tb_rv32_soc_top__DOT__m0_rready_i = vlSelf->tb_rv32_soc_top__DOT__ch_m0_rready;
        vlSelf->tb_rv32_soc_top__DOT__m0_bready_i = vlSelf->tb_rv32_soc_top__DOT__ch_m0_bready;
        vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i 
            = vlSelf->tb_rv32_soc_top__DOT__ch_m0_arvalid;
        vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i 
            = vlSelf->tb_rv32_soc_top__DOT__ch_m0_awvalid;
        vlSelf->tb_rv32_soc_top__DOT__m0_wvalid_i = vlSelf->tb_rv32_soc_top__DOT__ch_m0_wvalid;
    } else {
        vlSelf->tb_rv32_soc_top__DOT__m0_rready_i = vlSelf->tb_rv32_soc_top__DOT__tb_m0_rready;
        vlSelf->tb_rv32_soc_top__DOT__m0_bready_i = vlSelf->tb_rv32_soc_top__DOT__tb_m0_bready;
        vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i 
            = vlSelf->tb_rv32_soc_top__DOT__tb_m0_arvalid;
        vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i 
            = vlSelf->tb_rv32_soc_top__DOT__tb_m0_awvalid;
        vlSelf->tb_rv32_soc_top__DOT__m0_wvalid_i = vlSelf->tb_rv32_soc_top__DOT__tb_m0_wvalid;
    }
    __Vtemp_3[2U] = (((0x3fU & (((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                  ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr
                                  : vlSelf->tb_rv32_soc_top__DOT__tb_m0_awaddr) 
                                >> 0x16U)) | ((IData)(
                                                      ((((QData)((IData)(
                                                                         ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                           ? 0U
                                                                           : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot)))) 
                                                         << 0x21U) 
                                                        | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i)) 
                                                            << 0x20U) 
                                                           | (QData)((IData)(
                                                                             ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                               ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata
                                                                               : vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata))))) 
                                                       >> 0x20U)) 
                                              >> 0x1aU)) 
                     | (((IData)((((QData)((IData)(
                                                   ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                     ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr
                                                     : vlSelf->tb_rv32_soc_top__DOT__tb_m0_araddr))) 
                                   << 5U) | (QData)((IData)(
                                                            ((((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                ? 0U
                                                                : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_arprot)) 
                                                              << 2U) 
                                                             | (((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i) 
                                                                 << 1U) 
                                                                | (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_rready_i))))))) 
                         << 0xaU) | (0x3c0U & (((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                 ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr
                                                 : vlSelf->tb_rv32_soc_top__DOT__tb_m0_awaddr) 
                                               >> 0x16U))));
    __Vtemp_3[3U] = ((0x3fU & ((IData)((((QData)((IData)(
                                                         ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                           ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr
                                                           : vlSelf->tb_rv32_soc_top__DOT__tb_m0_araddr))) 
                                         << 5U) | (QData)((IData)(
                                                                  ((((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                      ? 0U
                                                                      : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_arprot)) 
                                                                    << 2U) 
                                                                   | (((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i) 
                                                                       << 1U) 
                                                                      | (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_rready_i))))))) 
                               >> 0x16U)) | ((0x3c0U 
                                              & ((IData)(
                                                         (((QData)((IData)(
                                                                           ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                             ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr
                                                                             : vlSelf->tb_rv32_soc_top__DOT__tb_m0_araddr))) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            ((((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                                ? 0U
                                                                                : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_arprot)) 
                                                                              << 2U) 
                                                                             | (((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_rready_i))))))) 
                                                 >> 0x16U)) 
                                             | ((IData)(
                                                        ((((QData)((IData)(
                                                                           ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                             ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr
                                                                             : vlSelf->tb_rv32_soc_top__DOT__tb_m0_araddr))) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            ((((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                                ? 0U
                                                                                : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_arprot)) 
                                                                              << 2U) 
                                                                             | (((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_rready_i)))))) 
                                                         >> 0x20U)) 
                                                << 0xaU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U] 
        = ((0x3ffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U]) 
           | (((IData)((((QData)((IData)(((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                           ? 0U : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot)))) 
                         << 0x21U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i)) 
                                       << 0x20U) | (QData)((IData)(
                                                                   ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                     ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata
                                                                     : vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata)))))) 
               << 0x10U) | ((((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                               ? (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_wstrb)
                               : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_wstrb)) 
                             << 0xcU) | (((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_wvalid_i) 
                                          << 0xbU) 
                                         | ((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_bready_i) 
                                            << 0xaU)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[9U] 
        = (((0x3ffU & ((IData)((((QData)((IData)(((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                   ? 0U
                                                   : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot)))) 
                                 << 0x21U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i)) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                  ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata
                                                                  : vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata)))))) 
                       >> 0x10U)) | ((0x3ffU & (((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                  ? (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_wstrb)
                                                  : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_wstrb)) 
                                                >> 0x14U)) 
                                     | ((0x3ffU & ((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_wvalid_i) 
                                                   >> 0x15U)) 
                                        | ((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_bready_i) 
                                           >> 0x16U)))) 
           | ((0xfc00U & ((IData)((((QData)((IData)(
                                                    ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                      ? 0U
                                                      : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot)))) 
                                    << 0x21U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i)) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                     ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata
                                                                     : vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata)))))) 
                          >> 0x10U)) | ((((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                           ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr
                                           : vlSelf->tb_rv32_soc_top__DOT__tb_m0_awaddr) 
                                         << 0x14U) 
                                        | ((IData)(
                                                   ((((QData)((IData)(
                                                                      ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                        ? 0U
                                                                        : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot)))) 
                                                      << 0x21U) 
                                                     | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i)) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                            ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata
                                                                            : vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata))))) 
                                                    >> 0x20U)) 
                                           << 0x10U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xaU] 
        = ((0x3ffU & ((((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                         ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr
                         : vlSelf->tb_rv32_soc_top__DOT__tb_m0_awaddr) 
                       >> 0xcU) | ((IData)(((((QData)((IData)(
                                                              ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                ? 0U
                                                                : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot)))) 
                                              << 0x21U) 
                                             | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i)) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                                                                    ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata
                                                                    : vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata))))) 
                                            >> 0x20U)) 
                                   >> 0x10U))) | (__Vtemp_3[2U] 
                                                  << 0xaU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xbU] 
        = (0x1ffffffU & ((__Vtemp_3[2U] >> 0x16U) | 
                         (__Vtemp_3[3U] << 0xaU)));
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_sequent__TOP__4(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_sequent__TOP__4\n"); );
    // Body
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[0U] 
        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[5U] 
            << 8U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                      >> 0x18U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[1U] 
        = (IData)((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.writedata)) 
                    << 0x20U) | (QData)((IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[6U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[5U] 
                                                    >> 0x18U))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[2U] 
        = (IData)(((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.writedata)) 
                     << 0x20U) | (QData)((IData)(((
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[6U] 
                                                   << 8U) 
                                                  | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[5U] 
                                                     >> 0x18U))))) 
                   >> 0x20U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[3U] 
        = (IData)((((QData)((IData)(((0xffcU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                >> 0xcU)) 
                                     | (((IData)((0x1800000U 
                                                  == 
                                                  (0x1800000U 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U]))) 
                                         << 1U) | (IData)(
                                                          ((0x4400000U 
                                                            == 
                                                            (0x4400000U 
                                                             & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U])) 
                                                           & (~ 
                                                              vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U]))))))) 
                    << 0x2aU) | (((QData)((IData)((0x1fU 
                                                   & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                                       << 1U) 
                                                      | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                                         >> 0x1fU))))) 
                                  << 0x25U) | (((QData)((IData)(
                                                                (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                 >> 0x1bU))) 
                                                << 0x20U) 
                                               | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.writedata))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
        = (IData)(((((QData)((IData)(((0xffcU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                 >> 0xcU)) 
                                      | (((IData)((0x1800000U 
                                                   == 
                                                   (0x1800000U 
                                                    & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U]))) 
                                          << 1U) | (IData)(
                                                           ((0x4400000U 
                                                             == 
                                                             (0x4400000U 
                                                              & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U])) 
                                                            & (~ 
                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U]))))))) 
                     << 0x2aU) | (((QData)((IData)(
                                                   (0x1fU 
                                                    & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                                        << 1U) 
                                                       | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                                          >> 0x1fU))))) 
                                   << 0x25U) | (((QData)((IData)(
                                                                 (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                                  >> 0x1bU))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.writedata))))) 
                   >> 0x20U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
        = ((0xffffffffULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out) 
           | ((QData)((IData)(((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                  >> 0xbU) & (0U != 
                                              (0x1fU 
                                               & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                  >> 5U)))) 
                                & ((0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                             >> 5U)) 
                                   == (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                >> 0x11U))))
                                ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[3U]
                                : ((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                      >> 0xaU) & (0U 
                                                  != 
                                                  (0x1fU 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U]))) 
                                    & ((0x1fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U]) 
                                       == (0x1fU & 
                                           (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                            >> 0x11U))))
                                    ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[2U]
                                    : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[1U])))) 
              << 0x20U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
        = ((0xffffffff00000000ULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out) 
           | (IData)((IData)(((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                 >> 0xbU) & (0U != 
                                             (0x1fU 
                                              & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                 >> 5U)))) 
                               & ((0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                            >> 5U)) 
                                  == (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                               >> 0xcU))))
                               ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[3U]
                               : ((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                     >> 0xaU) & (0U 
                                                 != 
                                                 (0x1fU 
                                                  & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U]))) 
                                   & ((0x1fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U]) 
                                      == (0x1fU & (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                   >> 0xcU))))
                                   ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[2U]
                                   : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[0U])))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U] 
        = (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out);
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
        = (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                   >> 0x20U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U] 
        = ((8U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                     >> 0x14U))) | (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                          >> 0x1cU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U] 
        = (((IData)((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                    << 8U) 
                                                   | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                      >> 0x18U)))))) 
            << 1U) | (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                            >> 0x16U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[1U] 
        = (((IData)((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                    << 8U) 
                                                   | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                      >> 0x18U)))))) 
            >> 0x1fU) | ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                                  << 8U) 
                                                                 | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                                    >> 0x18U))))) 
                                  >> 0x20U)) << 1U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[2U] 
        = ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                    << 8U) 
                                                   | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                      >> 0x18U))))) 
                    >> 0x20U)) >> 0x1fU);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_branch_taken = 0U;
    if ((1U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                >> 5U) & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                          >> 0x17U)))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_branch_taken 
            = ((0x40000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                ? ((0x20000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                    ? ((0x10000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                        ? ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                    >> 0x20U)) >= (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out))
                        : ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                    >> 0x20U)) < (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)))
                    : ((0x10000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                        ? VL_GTES_III(32, (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                   >> 0x20U)), (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out))
                        : VL_LTS_III(32, (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                  >> 0x20U)), (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out))))
                : ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                             >> 0x1dU))) && ((0x10000000U 
                                              & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                              ? ((IData)(
                                                         (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                          >> 0x20U)) 
                                                 != (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out))
                                              : ((IData)(
                                                         (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                          >> 0x20U)) 
                                                 == (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)))));
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U] 
        = (IData)((((QData)((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                     >> 0x20U))) << 0x20U) 
                   | (QData)((IData)(((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U])
                                       ? ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U])
                                           ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[1U] 
                                               << 0x1fU) 
                                              | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U] 
                                                 >> 1U))
                                           : 0U) : 
                                      ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[2U] 
                                        << 0x1fU) | 
                                       (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[1U] 
                                        >> 1U)))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
        = (IData)(((((QData)((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                      >> 0x20U))) << 0x20U) 
                    | (QData)((IData)(((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U])
                                        ? ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U])
                                            ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[1U] 
                                                << 0x1fU) 
                                               | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U] 
                                                  >> 1U))
                                            : 0U) : 
                                       ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[2U] 
                                         << 0x1fU) 
                                        | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[1U] 
                                           >> 1U)))))) 
                   >> 0x20U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U] 
        = (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.out) 
            << 1U) | (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                            >> 3U)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_jump_eff 
        = (1U & ((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                    >> 0xfU) & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U]) 
                  & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_branch_taken))) 
                 & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_raw_hazard))));
    if ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out = 0ULL;
    } else {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out 
            = ((1ULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out) 
               | ((QData)((IData)(((0x10U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                    ? ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                        ? 0U : ((4U 
                                                 & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                                 ? 
                                                ((2U 
                                                  & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                                  ? 0U
                                                  : 
                                                 vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U])
                                                 : 
                                                ((2U 
                                                  & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                                  ? 
                                                 VL_SHIFTRS_III(32,32,5, 
                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U], 
                                                                (0x1fU 
                                                                 & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U]))
                                                  : 
                                                 (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
                                                  >> 
                                                  (0x1fU 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U])))))
                                    : ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                        ? ((4U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                            ? ((2U 
                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                                ? (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
                                                   << 
                                                   (0x1fU 
                                                    & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U]))
                                                : (
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
                                                    < 
                                                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U])
                                                    ? 1U
                                                    : 0U))
                                            : ((2U 
                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                                ? (
                                                   VL_LTS_III(32, 
                                                              vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U], 
                                                              vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U])
                                                    ? 1U
                                                    : 0U)
                                                : (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
                                                   ^ 
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U])))
                                        : ((4U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                            ? ((2U 
                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                                ? (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
                                                   | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U])
                                                : (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U]))
                                            : ((2U 
                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[2U])
                                                ? (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
                                                   - 
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U])
                                                : (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[1U] 
                                                   + 
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in[0U]))))))) 
                  << 1U));
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out 
            = ((0x1fffffffeULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out) 
               | (IData)((IData)((0U == (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out 
                                                 >> 1U))))));
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_flush 
        = (1U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_branch_taken)) 
                 | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_jump_eff)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
        = ((((0x200000U & (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                             << 0xeU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                         << 3U)) & 
                           (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                            >> 2U))) | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff) 
                                         << 0x10U) 
                                        | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs2_eff) 
                                            << 0xbU) 
                                           | (0x7c0U 
                                              & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                 >> 3U))))) 
            | ((0x38U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                         >> 0x19U)) | (4U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                              >> 3U) 
                                             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                                >> 0x15U))))) 
           | ((2U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out) 
                     << 1U)) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_jump_eff)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_reg;
    if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state) 
                  >> 1U)))) {
        if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state)))) {
            if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_flush)))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_next 
                    = (0xfffffffcU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out);
            }
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_reg;
    if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
        if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata 
                = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_reg;
        }
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_stall 
            = (1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state)));
    } else {
        if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state)))) {
            if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_flush) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata = 0x13U;
            }
        }
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_stall 
            = (1U & ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state)) 
                     || (1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_flush)))));
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_hazard_unit__DOT__branch_hazard 
        = ((((((IData)((6U == (0x3eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in))) 
               | (IData)((0xcU == (0x3eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in)))) 
              | (IData)((0x24U == (0x3eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in)))) 
             | (IData)((0x2eU == (0x3eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in)))) 
            | (IData)((0x34U == (0x3eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in)))) 
           | (IData)((0x3eU == (0x3eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[0U] 
        = ((((IData)(4U) + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out) 
            << 1U) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[1U] 
        = ((((IData)(4U) + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out) 
            >> 0x1fU) | ((IData)((((QData)((IData)(
                                                   ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err)
                                                     ? 0x13U
                                                     : vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata))) 
                                   << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out)))) 
                         << 1U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[2U] 
        = (((IData)((((QData)((IData)(((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err)
                                        ? 0x13U : vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata))) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out)))) 
            >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                    ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err)
                                                      ? 0x13U
                                                      : vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata))) 
                                    << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out))) 
                                  >> 0x20U)) << 1U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[3U] 
        = ((IData)(((((QData)((IData)(((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err)
                                        ? 0x13U : vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata))) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out))) 
                    >> 0x20U)) >> 0x1fU);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall) 
           | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_stall));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out = 0U;
    if ((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
           >> 0x15U) & (((0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                   >> 0x10U)) == (0x1fU 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                                     >> 6U))) 
                        | ((0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                     >> 0xbU)) == (0x1fU 
                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                                      >> 6U))))) 
         & (0U != (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                            >> 6U))))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out = 0xdU;
    } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_hazard_unit__DOT__branch_hazard) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out = 3U;
    } else if ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in)) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out = 2U;
    }
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_comb__TOP__1(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_comb__TOP__1\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<6>/*191:0*/ __Vtemp_12;
    VlWide<7>/*223:0*/ __Vtemp_13;
    VlWide<7>/*223:0*/ __Vtemp_14;
    VlWide<7>/*223:0*/ __Vtemp_15;
    // Body
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
        = ((0xfffffff9U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U]) 
           | ((((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending) 
                & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                      >> 3U))) << 2U) | (2U & ((0x7ffffffeU 
                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                                   >> 1U)) 
                                               | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_taken) 
                                                  << 1U)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
        = (((QData)((IData)((((IData)((0x4400000U == 
                                       (0x4400000U 
                                        & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U]))) 
                              << 5U) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff)))) 
            << 0x2bU) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs2_eff)) 
                          << 0x26U) | (((QData)((IData)(
                                                        (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                                         >> 0x1bU))) 
                                        << 0x21U) | 
                                       (((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.writedata)) 
                                         << 1U) | (QData)((IData)(
                                                                  (1U 
                                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                                                      >> 2U))))))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__trial_q = 0ULL;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U];
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U];
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[2U];
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__sign;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state;
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out = 0ULL;
    if ((4U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) {
        if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state))) {
            if ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = 0x20U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 0U;
            } else if ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) {
                if ((0U != vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U])) {
                    if (((0x80000000U == vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]) 
                         & (0xffffffffU == vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]))) {
                        if ((4U != (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                            if ((6U != (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                                if ((5U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                                        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U];
                                } else if ((7U == (7U 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                                        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U];
                                }
                            }
                        }
                    } else if ((4U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U] 
                                >> 0x1fU) ? ((IData)(1U) 
                                             + (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]))
                                : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]);
                    } else if ((5U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U];
                    } else if ((6U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U] 
                                >> 0x1fU) ? ((IData)(1U) 
                                             + (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]))
                                : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]);
                    } else if ((7U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U];
                    }
                }
                if ((0U == vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U])) {
                    if (((4U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) 
                         | (5U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0xffffffffU;
                    } else if (((6U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) 
                                | (7U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                            = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U];
                    }
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 2U;
                } else if (((0x80000000U == vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]) 
                            & (0xffffffffU == vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]))) {
                    if ((4U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0x80000000U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 2U;
                    } else if ((6U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 2U;
                    } else if ((5U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U];
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 1U;
                    } else if ((7U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U];
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 1U;
                    }
                } else {
                    if ((4U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
                                >> 0x1fU) ? ((IData)(1U) 
                                             + (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]))
                                : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]);
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign 
                            = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
                                ^ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]) 
                               >> 0x1fU);
                    } else if ((5U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U];
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                    } else if ((6U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        if ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
                             >> 0x1fU)) {
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                                = ((IData)(1U) + (~ 
                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]));
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 1U;
                        } else {
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                                = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U];
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                        }
                    } else if ((7U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U];
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                    }
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 1U;
                }
            }
            if ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                          >> 1U)))) {
                if ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out 
                        = (1ULL | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out);
                }
            }
        } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state))) {
            if ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = 0x20U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 0U;
            } else if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = 0x20U;
                if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign) {
                    if (((4U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) 
                         | (5U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = ((IData)(1U) + (~ vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]));
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                            = (IData)((0x1ffffffffULL 
                                       & (((QData)((IData)(
                                                           vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[2U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])))));
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                            = (IData)(((0x1ffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[2U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])))) 
                                       >> 0x20U));
                    } else if (((6U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) 
                                | (7U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])))) {
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = (IData)((((QData)((IData)(
                                                        ((IData)(1U) 
                                                         + 
                                                         (~ 
                                                          vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])))) 
                                        << 0x20U) | (QData)((IData)(
                                                                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]))));
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                            = (IData)(((((QData)((IData)(
                                                         ((IData)(1U) 
                                                          + 
                                                          (~ 
                                                           vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]))) 
                                       >> 0x20U));
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                            = (1U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[2U]);
                    }
                }
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 2U;
            } else {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter 
                    = (0x3fU & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter) 
                                - (IData)(1U)));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                    = ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U])))) 
                       << 1U);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                    = (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U])))) 
                        >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]))) 
                                              >> 0x20U)) 
                                     << 1U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                    = ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]))) 
                                >> 0x20U)) >> 0x1fU);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__trial_q 
                    = (0x1ffffffffULL & ((((QData)((IData)(
                                                           vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U]))) 
                                         - (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2))));
                if ((1U & (~ (IData)((vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__trial_q 
                                      >> 0x20U))))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                        = (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__trial_q);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                        = (1U & (IData)((vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__trial_q 
                                         >> 0x20U)));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                        = (1U | vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U]);
                }
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 1U;
            }
            if ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                          >> 1U)))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out 
                    = (1ULL | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out);
            }
        } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state))) {
            if ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = 0x20U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 0U;
            } else {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state 
                    = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall)
                        ? 2U : 0U);
            }
            if ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                          >> 1U)))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out 
                    = ((1ULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out) 
                       | ((QData)((IData)(((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall)
                                            ? 0U : 
                                           (((4U == 
                                              (7U & 
                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) 
                                             | (5U 
                                                == 
                                                (7U 
                                                 & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])))
                                             ? vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]
                                             : (((6U 
                                                  == 
                                                  (7U 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) 
                                                 | (7U 
                                                    == 
                                                    (7U 
                                                     & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])))
                                                 ? 
                                                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U]
                                                 : 0U))))) 
                          << 1U));
            }
        } else {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 0U;
        }
    } else if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state))) {
        if ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = 0x20U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 0U;
        } else if ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) {
            if ((0U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
                        >> 0x1fU) ? ((IData)(1U) + 
                                     (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]))
                        : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U] 
                        >> 0x1fU) ? ((IData)(1U) + 
                                     (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]))
                        : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
                        ^ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]) 
                       >> 0x1fU);
            } else if ((1U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
                        >> 0x1fU) ? ((IData)(1U) + 
                                     (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]))
                        : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U] 
                        >> 0x1fU) ? ((IData)(1U) + 
                                     (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]))
                        : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
                        ^ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U]) 
                       >> 0x1fU);
            } else if ((2U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                if ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U] 
                     >> 0x1fU)) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                        = ((IData)(1U) + (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U]));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U];
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 1U;
                } else {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U];
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U];
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
                }
            } else if ((3U == (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 
                    = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[1U];
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                    = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[0U];
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
            }
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 1U;
        }
        if ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                      >> 1U)))) {
            if ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out 
                    = (1ULL | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out);
            }
        }
    } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state))) {
        if ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = 0x20U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 0U;
        } else if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = 0x20U;
            if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                    = (IData)((1ULL + (~ (((QData)((IData)(
                                                           vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]))))));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                    = (IData)(((1ULL + (~ (((QData)((IData)(
                                                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]))))) 
                               >> 0x20U));
            }
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 2U;
        } else {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter 
                = (0x3fU & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter) 
                            - (IData)(1U)));
            if ((1U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U])) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                    = (IData)((0x1ffffffffULL & ((QData)((IData)(
                                                                 vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                                 + (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2)))));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                    = (1U & (IData)(((0x1ffffffffULL 
                                      & ((QData)((IData)(
                                                         vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                         + (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2)))) 
                                     >> 0x20U)));
            }
            __Vtemp_2[1U] = ((vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                              << 0x1fU) | (IData)((
                                                   (0x7fffffffffffffffULL 
                                                    & (((QData)((IData)(
                                                                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U])) 
                                                        << 0x1fU) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U])) 
                                                          >> 1U))) 
                                                   >> 0x20U)));
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                = (IData)((0x7fffffffffffffffULL & 
                           (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U])) 
                             << 0x1fU) | ((QData)((IData)(
                                                          vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U])) 
                                          >> 1U))));
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                = __Vtemp_2[1U];
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 1U;
        }
        if ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                      >> 1U)))) {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out 
                = (1ULL | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out);
        }
    } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state))) {
        if ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2 = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter = 0x20U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 0U;
        } else {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state 
                = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall)
                    ? 2U : 0U);
        }
        if ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                      >> 1U)))) {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out 
                = ((1ULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out) 
                   | ((QData)((IData)(((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall)
                                        ? 0U : ((0U 
                                                 == 
                                                 (7U 
                                                  & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))
                                                 ? 
                                                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U]
                                                 : 
                                                ((((1U 
                                                    == 
                                                    (7U 
                                                     & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])) 
                                                   | (2U 
                                                      == 
                                                      (7U 
                                                       & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U]))) 
                                                  | (3U 
                                                     == 
                                                     (7U 
                                                      & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U])))
                                                  ? 
                                                 vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U]
                                                  : 0U))))) 
                      << 1U));
        }
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state = 0U;
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out 
        = ((0xffffffffULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out) 
           | ((QData)((IData)(((0U == (0x1fU & (IData)(
                                                       (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                        >> 0x2bU))))
                                ? 0U : (((((0x1fU & (IData)(
                                                            (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                             >> 0x2bU))) 
                                           == (0x1fU 
                                               & (IData)(
                                                         (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                          >> 0x21U)))) 
                                          & (IData)(
                                                    (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                     >> 0x30U))) 
                                         & (0U != (0x1fU 
                                                   & (IData)(
                                                             (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                              >> 0x21U)))))
                                         ? (IData)(
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                    >> 1U))
                                         : vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem
                                        [(0x1fU & (IData)(
                                                          (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                           >> 0x2bU)))])))) 
              << 0x20U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out 
        = ((0xffffffff00000000ULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out) 
           | (IData)((IData)(((0U == (0x1fU & (IData)(
                                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                       >> 0x26U))))
                               ? 0U : (((((0x1fU & (IData)(
                                                           (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                            >> 0x26U))) 
                                          == (0x1fU 
                                              & (IData)(
                                                        (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                         >> 0x21U)))) 
                                         & (IData)(
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                    >> 0x30U))) 
                                        & (0U != (0x1fU 
                                                  & (IData)(
                                                            (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                             >> 0x21U)))))
                                        ? (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                   >> 1U))
                                        : vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem
                                       [(0x1fU & (IData)(
                                                         (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                          >> 0x26U)))])))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[0U] 
        = (IData)((((QData)((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out 
                                     >> 1U))) << 0x20U) 
                   | (QData)((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out 
                                      >> 1U)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[1U] 
        = (IData)(((((QData)((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out 
                                      >> 1U))) << 0x20U) 
                    | (QData)((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out 
                                       >> 1U)))) >> 0x20U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[2U] 
        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                 >> 3U));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall 
        = (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_raw_hazard) 
            & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_branch_taken))) 
           & (~ (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out)));
    __Vtemp_3[0U] = (((((IData)((0x1800000U == (0x5840000U 
                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U]))) 
                        & (0U != (0x1fU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                            << 1U) 
                                           | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                              >> 0x1fU))))) 
                       & (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) 
                      & ((0x1fU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                    << 1U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                              >> 0x1fU))) 
                         == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff)))
                      ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.writedata
                      : (((((IData)((0x4400000U == 
                                     (0x4400000U & 
                                      vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U]))) 
                            & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                  >> 2U))) & (0U != 
                                              (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                               >> 0x1bU))) 
                          & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                              >> 0x1bU) == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff)))
                          ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.writedata
                          : (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out 
                                     >> 0x20U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[0U] 
        = ((__Vtemp_3[0U] << 2U) | (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                          >> 3U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[1U] 
        = ((__Vtemp_3[0U] >> 0x1eU) | ((IData)((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if.immext)) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                                    << 0x1eU) 
                                                                   | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[1U] 
                                                                      >> 2U)))))) 
                                       << 2U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[2U] 
        = (((IData)((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if.immext)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                    << 0x1eU) 
                                                   | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[1U] 
                                                      >> 2U)))))) 
            >> 0x1eU) | ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if.immext)) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                                  << 0x1eU) 
                                                                 | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[1U] 
                                                                    >> 2U))))) 
                                  >> 0x20U)) << 2U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[3U] 
        = ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if.immext)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                    << 0x1eU) 
                                                   | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[1U] 
                                                      >> 2U))))) 
                    >> 0x20U)) >> 0x1eU);
    __Vtemp_5[2U] = (((IData)((((QData)((IData)(((0x40000U 
                                                  & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                  ? 
                                                 ((0x40000000U 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                   ? 
                                                  ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                    << 8U) 
                                                   | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                      >> 0x18U))
                                                   : (IData)(
                                                             (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                              >> 0x20U)))
                                                  : 
                                                 ((1U 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[2U])
                                                   ? 
                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[0U]
                                                   : 
                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[1U])))) 
                                << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)))) 
                      >> 0x17U) | ((IData)(((((QData)((IData)(
                                                              ((0x40000U 
                                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                                ? 
                                                               ((0x40000000U 
                                                                 & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                                 ? 
                                                                ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                                  << 8U) 
                                                                 | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                                    >> 0x18U))
                                                                 : (IData)(
                                                                           (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                                            >> 0x20U)))
                                                                : 
                                                               ((1U 
                                                                 & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[2U])
                                                                 ? 
                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[0U]
                                                                 : 
                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[1U])))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out))) 
                                            >> 0x20U)) 
                                   << 9U));
    __Vtemp_6[1U] = ((0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                              >> 0xbU)) | ((0x1ff0U 
                                            & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                               >> 0xbU)) 
                                           | ((IData)(
                                                      (((QData)((IData)(
                                                                        ((0x40000U 
                                                                          & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                                          ? 
                                                                         ((0x40000000U 
                                                                           & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                                           ? 
                                                                          ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                                            << 8U) 
                                                                           | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                                              >> 0x18U))
                                                                           : (IData)(
                                                                                (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                                                >> 0x20U)))
                                                                          : 
                                                                         ((1U 
                                                                           & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[2U])
                                                                           ? 
                                                                          vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[0U]
                                                                           : 
                                                                          vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[1U])))) 
                                                        << 0x20U) 
                                                       | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)))) 
                                              << 0xdU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[0U] 
        = ((((0x80000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                             << 0x16U)) | (0x78000000U 
                                           & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                              << 3U))) 
            | ((0x6000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                              << 0x13U)) | ((0x1000000U 
                                             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                                << 1U)) 
                                            | (0x800000U 
                                               & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                  << 0xfU))))) 
           | ((0x700000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                            << 0x14U)) | (0xfffffU 
                                          & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[1U] 
        = ((((0x7ff000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                           << 0xcU)) | (0xff0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[2U] 
                                                  >> 0x14U))) 
            | (0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                       >> 0xaU))) | (__Vtemp_6[1U] 
                                     << 0x17U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[2U] 
        = ((__Vtemp_6[1U] >> 9U) | ((0x7800000U & ((IData)(
                                                           (((QData)((IData)(
                                                                             ((0x40000U 
                                                                               & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                                               ? 
                                                                              ((0x40000000U 
                                                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                                                ? 
                                                                               ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                                                << 8U) 
                                                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                                                >> 0x18U))
                                                                                : (IData)(
                                                                                (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                                                >> 0x20U)))
                                                                               : 
                                                                              ((1U 
                                                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[2U])
                                                                                ? 
                                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[0U]
                                                                                : 
                                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[1U])))) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out)))) 
                                                   << 4U)) 
                                    | (__Vtemp_5[2U] 
                                       << 0x1bU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[3U] 
        = ((0x7fffffU & (__Vtemp_5[2U] >> 5U)) | ((0x7800000U 
                                                   & (__Vtemp_5[2U] 
                                                      >> 5U)) 
                                                  | (0xf8000000U 
                                                     & ((IData)(
                                                                ((((QData)((IData)(
                                                                                ((0x40000U 
                                                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                                                 ? 
                                                                                ((0x40000000U 
                                                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                                                                 ? 
                                                                                ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                                                << 8U) 
                                                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                                                >> 0x18U))
                                                                                 : (IData)(
                                                                                (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                                                >> 0x20U)))
                                                                                 : 
                                                                                ((1U 
                                                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[2U])
                                                                                 ? 
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[0U]
                                                                                 : 
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[1U])))) 
                                                                   << 0x20U) 
                                                                  | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out))) 
                                                                 >> 0x20U)) 
                                                        << 4U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[4U] 
        = ((IData)(((((QData)((IData)(((0x40000U & 
                                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                        ? ((0x40000000U 
                                            & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                                            ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                                << 8U) 
                                               | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                                  >> 0x18U))
                                            : (IData)(
                                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                                       >> 0x20U)))
                                        : ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[2U])
                                            ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[0U]
                                            : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[1U])))) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out))) 
                    >> 0x20U)) >> 0x1cU);
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out 
        = ((0U == (3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[0U]))
            ? (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[2U] 
                 << 0x1eU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[1U] 
                              >> 2U)) + ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[3U] 
                                          << 0x1eU) 
                                         | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[2U] 
                                            >> 2U)))
            : ((1U == (3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[0U]))
                ? (0xfffffffeU & (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[1U] 
                                    << 0x1eU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[0U] 
                                                 >> 2U)) 
                                  + ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[3U] 
                                      << 0x1eU) | (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[2U] 
                                                   >> 2U))))
                : ((3U == (3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[0U]))
                    ? (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[2U] 
                         << 0x1eU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[1U] 
                                      >> 2U)) + ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[3U] 
                                                  << 0x1eU) 
                                                 | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in[2U] 
                                                    >> 2U)))
                    : 0U)));
    __Vtemp_12[0U] = (((((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff) 
                         << 0x1bU) | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs2_eff) 
                                       << 0x16U) | 
                                      (0x3e0000U & 
                                       (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                        >> 1U)))) | 
                       ((0x1e000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                     >> 3U)) | ((0x1000U 
                                                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                    << 6U)) 
                                                | (0x800U 
                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                                      << 6U))))) 
                      | ((0x700U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                    >> 0xcU)) | ((0x80U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                                     >> 6U)) 
                                                 | ((0x70U 
                                                     & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                                        >> 0xbU)) 
                                                    | (0xfU 
                                                       & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                                          >> 6U))))));
    __Vtemp_12[1U] = ((0x7ffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out 
                                 | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff) 
                                     >> 5U) | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs2_eff) 
                                               >> 0xaU)))) 
                      | ((0x1f800U & ((0xfffff800U 
                                       & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out) 
                                      | ((0x7fff800U 
                                          & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff) 
                                             >> 5U)) 
                                         | (0x3ff800U 
                                            & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs2_eff) 
                                               >> 0xaU))))) 
                         | (0xfffe0000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out)));
    __Vtemp_12[2U] = ((0x7ffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] 
                                 >> 2U)) | ((0x1f800U 
                                             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] 
                                                >> 2U)) 
                                            | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[1U] 
                                                << 0x1eU) 
                                               | (0x3ffe0000U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] 
                                                     >> 2U)))));
    __Vtemp_12[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if.immext;
    __Vtemp_13[4U] = ((__Vtemp_12[3U] >> 0x1eU) | (
                                                   (0x1ffcU 
                                                    & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out) 
                                                       << 2U)) 
                                                   | ((0x7e000U 
                                                       & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out) 
                                                          << 2U)) 
                                                      | (0xfff80000U 
                                                         & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out) 
                                                            << 2U)))));
    __Vtemp_13[5U] = (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out) 
                       >> 0x1eU) | ((0x1ffcU & ((IData)(
                                                        (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out 
                                                         >> 0x20U)) 
                                                << 2U)) 
                                    | ((0x7e000U & 
                                        ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out 
                                                  >> 0x20U)) 
                                         << 2U)) | 
                                       (0xfff80000U 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out 
                                                    >> 0x20U)) 
                                           << 2U)))));
    __Vtemp_14[6U] = ((__Vtemp_13[5U] >> 0x1cU) | (0x30U 
                                                   & ((IData)(
                                                              (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out 
                                                               >> 0x20U)) 
                                                      >> 0x1aU)));
    __Vtemp_15[0U] = ((((__Vtemp_12[0U] << 0xaU) | 
                        ((0x200U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] 
                                    << 9U)) | (0x100U 
                                               & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                                  >> 0xfU)))) 
                       | ((0xc0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                    >> 7U)) | ((0x20U 
                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] 
                                                   << 4U)) 
                                               | (0x10U 
                                                  & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out)))) 
                      | ((8U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                << 1U)) | ((4U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                                  << 2U)) 
                                           | ((2U & 
                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U]) 
                                              | (1U 
                                                 & (IData)(
                                                           ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                                             >> 1U) 
                                                            & (1U 
                                                               == 
                                                               (3U 
                                                                & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U])))))))));
    __Vtemp_15[1U] = ((0xfU & (__Vtemp_12[0U] >> 0x16U)) 
                      | ((0xf0U & (__Vtemp_12[0U] >> 0x16U)) 
                         | ((0x300U & (__Vtemp_12[0U] 
                                       >> 0x16U)) | 
                            (__Vtemp_12[1U] << 0xaU))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[0U] 
        = ((__Vtemp_15[0U] << 0xeU) | ((0x3000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                                   << 0xaU)) 
                                       | (0xfffU & 
                                          (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                           >> 3U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[1U] 
        = ((__Vtemp_15[0U] >> 0x12U) | (__Vtemp_15[1U] 
                                        << 0xeU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[2U] 
        = ((__Vtemp_15[1U] >> 0x12U) | ((0x3c000U & 
                                         (__Vtemp_12[1U] 
                                          >> 8U)) | 
                                        ((0x3c0000U 
                                          & (__Vtemp_12[1U] 
                                             >> 8U)) 
                                         | ((0xc00000U 
                                             & (__Vtemp_12[1U] 
                                                >> 8U)) 
                                            | (__Vtemp_12[2U] 
                                               << 0x18U)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[3U] 
        = ((0x3fffU & (__Vtemp_12[2U] >> 8U)) | ((0x3c000U 
                                                  & (__Vtemp_12[2U] 
                                                     >> 8U)) 
                                                 | ((0x3c0000U 
                                                     & (__Vtemp_12[2U] 
                                                        >> 8U)) 
                                                    | ((0xc00000U 
                                                        & (__Vtemp_12[2U] 
                                                           >> 8U)) 
                                                       | (__Vtemp_12[3U] 
                                                          << 0x18U)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[4U] 
        = ((0x3fffU & (__Vtemp_12[3U] >> 8U)) | ((0x3c000U 
                                                  & (__Vtemp_12[3U] 
                                                     >> 8U)) 
                                                 | ((0x3c0000U 
                                                     & (__Vtemp_12[3U] 
                                                        >> 8U)) 
                                                    | (__Vtemp_13[4U] 
                                                       << 0x16U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[5U] 
        = ((0x3fffU & (__Vtemp_13[4U] >> 0xaU)) | (
                                                   (0x3c000U 
                                                    & (__Vtemp_13[4U] 
                                                       >> 0xaU)) 
                                                   | ((0x3c0000U 
                                                       & (__Vtemp_13[4U] 
                                                          >> 0xaU)) 
                                                      | (__Vtemp_13[5U] 
                                                         << 0x16U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[6U] 
        = ((0x3fffU & (__Vtemp_13[5U] >> 0xaU)) | (
                                                   (0x3c000U 
                                                    & (__Vtemp_13[5U] 
                                                       >> 0xaU)) 
                                                   | (__Vtemp_14[6U] 
                                                      << 0x12U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[0U] 
        = (IData)((((QData)((IData)((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                           >> 1U)))) 
                    << 0x20U) | (QData)((IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
                                                  << 0x1dU) 
                                                 | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                                    >> 3U))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[1U] 
        = (((IData)((((QData)((IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[2U] 
                                        << 8U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                  >> 0x18U)))) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out)))) 
            << 1U) | (IData)(((((QData)((IData)((1U 
                                                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                                    >> 1U)))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
                                                              << 0x1dU) 
                                                             | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                                                >> 3U))))) 
                              >> 0x20U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[2U] 
        = (((IData)((((QData)((IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[2U] 
                                        << 8U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                  >> 0x18U)))) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out)))) 
            >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                    ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[2U] 
                                                      << 8U) 
                                                     | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                        >> 0x18U)))) 
                                    << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out))) 
                                  >> 0x20U)) << 1U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[3U] 
        = (((IData)((((QData)((IData)(((2U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                               >> 4U) 
                                              & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                                 >> 0x16U))) 
                                       | (1U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out))))) 
                      << 0x24U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_jump_eff)) 
                                    << 0x23U) | (((QData)((IData)(
                                                                  (7U 
                                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                                                      >> 0x1cU)))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   ((IData)(4U) 
                                                                    + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out))))))) 
            << 1U) | ((IData)(((((QData)((IData)(((
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[2U] 
                                                   << 8U) 
                                                  | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                     >> 0x18U)))) 
                                 << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out))) 
                               >> 0x20U)) >> 0x1fU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U] 
        = (((IData)((((QData)((IData)(((2U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                               >> 4U) 
                                              & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                                 >> 0x16U))) 
                                       | (1U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out))))) 
                      << 0x24U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_jump_eff)) 
                                    << 0x23U) | (((QData)((IData)(
                                                                  (7U 
                                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                                                      >> 0x1cU)))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   ((IData)(4U) 
                                                                    + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out))))))) 
            >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                    ((2U 
                                                      & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                          >> 4U) 
                                                         & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                                            >> 0x16U))) 
                                                     | (1U 
                                                        & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out))))) 
                                    << 0x24U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_jump_eff)) 
                                                  << 0x23U) 
                                                 | (((QData)((IData)(
                                                                     (7U 
                                                                      & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                                                         >> 0x1cU)))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((IData)(4U) 
                                                                       + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out)))))) 
                                  >> 0x20U)) << 1U));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_pc_mux__DOT__branch_detect 
        = ((((((IData)((0x60U == (0x6eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U]))) 
               | (IData)((0x42U == (0x6eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U])))) 
              | (IData)((0x48U == (0x6eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U])))) 
             | (IData)((0x6aU == (0x6eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U])))) 
            | (IData)((0x4cU == (0x6eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U])))) 
           | (IData)((0x6eU == (0x6eU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U]))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.out 
        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U] 
            << 0x1fU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[3U] 
                         >> 1U));
    if ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[1U])) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.out 
            = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[0U];
    } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_pc_mux__DOT__branch_detect) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.out 
            = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[3U] 
                << 0x1fU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[2U] 
                             >> 1U));
    } else if ((0x10U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U])) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.out 
            = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[2U] 
                << 0x1fU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[1U] 
                             >> 1U));
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.in 
        = (((QData)((IData)((1U & ((((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                                     >> 3U) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall)) 
                                   & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                         >> 1U)))))) 
            << 0x21U) | (((QData)((IData)((1U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out) 
                                                 & (~ 
                                                    (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                                     >> 1U)))))) 
                          << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.out))));
}

extern const VlUnpacked<CData/*2:0*/, 8> Vtb_rv32_soc_top__ConstPool__TABLE_h4a0eea04_0;
extern const VlWide<9>/*287:0*/ Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0;
extern const VlWide<8>/*255:0*/ Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0;

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_comb__TOP__2(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_comb__TOP__2\n"); );
    // Init
    CData/*2:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*2:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    // Body
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[0U] 
        = (IData)((((QData)((IData)((1U & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                   >> 0x28U))))) 
                    << 0x23U) | (((QData)((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                   >> 5U))) 
                                  << 3U) | (QData)((IData)(
                                                           ((6U 
                                                             & ((IData)(
                                                                        (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                                         >> 0x25U)) 
                                                                << 1U)) 
                                                            | (1U 
                                                               & (IData)(
                                                                         (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                                          >> 0x27U)))))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[1U] 
        = (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                        << 0x1bU) | 
                                       ((QData)((IData)(
                                                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0U])) 
                                        >> 5U)))) << 4U) 
           | (IData)(((((QData)((IData)((1U & (IData)(
                                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                       >> 0x28U))))) 
                        << 0x23U) | (((QData)((IData)(
                                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                       >> 5U))) 
                                      << 3U) | (QData)((IData)(
                                                               ((6U 
                                                                 & ((IData)(
                                                                            (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                                             >> 0x25U)) 
                                                                    << 1U)) 
                                                                | (1U 
                                                                   & (IData)(
                                                                             (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                                              >> 0x27U)))))))) 
                      >> 0x20U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[2U] 
        = (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                        << 0x1bU) | 
                                       ((QData)((IData)(
                                                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0U])) 
                                        >> 5U)))) >> 0x1cU) 
           | (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                           vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                           << 0x12U) 
                                          | ((QData)((IData)(
                                                             vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                             >> 0xeU)))) 
               << 8U) | ((IData)(((0xfffffffffULL & 
                                   (((QData)((IData)(
                                                     vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                     << 0x1bU) | ((QData)((IData)(
                                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0U])) 
                                                  >> 5U))) 
                                  >> 0x20U)) << 4U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[3U] 
        = (((0xfU & ((IData)((0xfffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                 << 0x12U) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                                   >> 0xeU)))) 
                     >> 0x18U)) | ((IData)(((0xfffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                                 << 0x1bU) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0U])) 
                                                   >> 5U))) 
                                            >> 0x20U)) 
                                   >> 0x1cU)) | (((IData)(
                                                          (0xfffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                               << 0xeU) 
                                                              | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                                 >> 0x12U)))) 
                                                  << 0xcU) 
                                                 | ((0xf0U 
                                                     & ((IData)(
                                                                (0xfffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                                     << 0x12U) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                                                       >> 0xeU)))) 
                                                        >> 0x18U)) 
                                                    | ((IData)(
                                                               ((0xfffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                                     << 0x12U) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                                                       >> 0xeU))) 
                                                                >> 0x20U)) 
                                                       << 8U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
        = ((0xfU & (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                 << 0xeU) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                   >> 0x12U)))) 
                     >> 0x14U) | ((IData)(((0xfffffffffULL 
                                            & (((QData)((IData)(
                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                << 0x12U) 
                                               | ((QData)((IData)(
                                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U])) 
                                                  >> 0xeU))) 
                                           >> 0x20U)) 
                                  >> 0x18U))) | (((IData)(
                                                          (0x1fffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U])) 
                                                               << 0xaU) 
                                                              | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                                 >> 0x16U)))) 
                                                  << 0x10U) 
                                                 | ((0xff0U 
                                                     & ((IData)(
                                                                (0xfffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                                     << 0xeU) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                                       >> 0x12U)))) 
                                                        >> 0x14U)) 
                                                    | ((IData)(
                                                               ((0xfffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                                     << 0xeU) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                                       >> 0x12U))) 
                                                                >> 0x20U)) 
                                                       << 0xcU))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
        = ((0xfU & (((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U])) 
                                                  << 0xaU) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                    >> 0x16U)))) 
                     >> 0x10U) | ((IData)(((0xfffffffffULL 
                                            & (((QData)((IData)(
                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                << 0xeU) 
                                               | ((QData)((IData)(
                                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[2U])) 
                                                  >> 0x12U))) 
                                           >> 0x20U)) 
                                  >> 0x14U))) | (((IData)(
                                                          (0x1fffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U])) 
                                                               << 0x1bU) 
                                                              | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U])) 
                                                                 >> 5U)))) 
                                                  << 0x15U) 
                                                 | ((0xfff0U 
                                                     & ((IData)(
                                                                (0x1fffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U])) 
                                                                     << 0xaU) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                                       >> 0x16U)))) 
                                                        >> 0x10U)) 
                                                    | ((IData)(
                                                               ((0x1fffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U])) 
                                                                     << 0xaU) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                                       >> 0x16U))) 
                                                                >> 0x20U)) 
                                                       << 0x10U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
        = ((0xfU & (((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U])) 
                                                  << 0x1bU) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U])) 
                                                    >> 5U)))) 
                     >> 0xbU) | ((IData)(((0x1fffffffffULL 
                                           & (((QData)((IData)(
                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U])) 
                                               << 0xaU) 
                                              | ((QData)((IData)(
                                                                 vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U])) 
                                                 >> 0x16U))) 
                                          >> 0x20U)) 
                                 >> 0x10U))) | (((IData)(
                                                         (0x1fffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xbU])) 
                                                              << 0xcU) 
                                                             | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xaU])) 
                                                                >> 0x14U)))) 
                                                 << 0x1aU) 
                                                | ((0x1ffff0U 
                                                    & ((IData)(
                                                               (0x1fffffffffULL 
                                                                & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U])) 
                                                                    << 0x1bU) 
                                                                   | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U])) 
                                                                      >> 5U)))) 
                                                       >> 0xbU)) 
                                                   | ((IData)(
                                                              ((0x1fffffffffULL 
                                                                & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U])) 
                                                                    << 0x1bU) 
                                                                   | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U])) 
                                                                      >> 5U))) 
                                                               >> 0x20U)) 
                                                      << 0x15U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[7U] 
        = ((0xfU & (((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xbU])) 
                                                  << 0xcU) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xaU])) 
                                                    >> 0x14U)))) 
                     >> 6U) | ((IData)(((0x1fffffffffULL 
                                         & (((QData)((IData)(
                                                             vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U])) 
                                             << 0x1bU) 
                                            | ((QData)((IData)(
                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U])) 
                                               >> 5U))) 
                                        >> 0x20U)) 
                               >> 0xbU))) | ((0x3fffff0U 
                                              & ((IData)(
                                                         (0x1fffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xbU])) 
                                                              << 0xcU) 
                                                             | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xaU])) 
                                                                >> 0x14U)))) 
                                                 >> 6U)) 
                                             | ((IData)(
                                                        ((0x1fffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xbU])) 
                                                              << 0xcU) 
                                                             | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xaU])) 
                                                                >> 0x14U))) 
                                                         >> 0x20U)) 
                                                << 0x1aU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
        = ((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[5U] 
              << 0x14U) | (0xf8000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U] 
                                       >> 0xcU))) | 
            ((0x7c00U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[1U] 
                         << 1U)) | ((0x3e0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0U] 
                                               << 5U)) 
                                    | (0x18U & ((IData)(
                                                        (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                                         >> 3U)) 
                                                << 3U))))) 
           | ((6U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out) 
                     << 1U)) | (1U & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out 
                                              >> 2U)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
        = ((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[5U] 
                  >> 0xcU)) | ((0x7ff8U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[5U] 
                                           >> 0xcU)) 
                               | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[6U] 
                                   << 0x14U) | (0xf8000U 
                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[5U] 
                                                   >> 0xcU)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
        = ((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[6U] 
                  >> 0xcU)) | ((0xfe000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U] 
                                               << 0xfU)) 
                               | ((0x7ff8U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[6U] 
                                              >> 0xcU)) 
                                  | (0x1ff8000U & (
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U] 
                                                    << 0x14U) 
                                                   | (0xf8000U 
                                                      & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[6U] 
                                                         >> 0xcU)))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[3U] 
        = ((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U] 
                  >> 0x11U)) | (((0x1ff8000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[9U] 
                                                << 0xfU)) 
                                 | (0x7ff8U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U] 
                                               >> 0x11U))) 
                                | (0xfe000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[9U] 
                                                  << 0xfU))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[4U] 
        = ((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[9U] 
                  >> 0x11U)) | (((0x1ff8000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xaU] 
                                                << 0xfU)) 
                                 | (0x7ff8U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[9U] 
                                               >> 0x11U))) 
                                | (0xfe000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xaU] 
                                                  << 0xfU))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[5U] 
        = (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[0xaU] 
                 >> 0x11U));
    if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_rready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                     >> 0x1aU));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_arvalid 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                     >> 0x1bU));
    } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_rready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                     >> 0x15U));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_arvalid 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                     >> 0x16U));
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_rready 
            = (1U & ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg)) 
                     && (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                               >> 0x10U))));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_arvalid 
            = (1U & ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg)) 
                     && (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                               >> 0x11U))));
    }
    if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
        if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_rvalid 
                = (1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[0U]);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_arready 
                = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[1U] 
                         >> 3U));
        } else {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_rvalid 
                = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[1U] 
                         >> 4U));
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_arready 
                = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[2U] 
                         >> 7U));
        }
    } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_rvalid 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[2U] 
                     >> 8U));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_arready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[3U] 
                     >> 0xbU));
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_rvalid 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[3U] 
                     >> 0xcU));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_arready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                     >> 0xfU));
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__r_handshake 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_rready) 
           & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_rvalid));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__ar_handshake 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_arvalid) 
           & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_arready));
    __Vtableidx2 = ((4U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                           >> 0xfU)) | ((2U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                                               >> 0x15U)) 
                                        | (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                                                 >> 0x1bU))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out 
        = Vtb_rv32_soc_top__ConstPool__TABLE_h4a0eea04_0
        [__Vtableidx2];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[0U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[1U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[2U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[3U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[4U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[4U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[5U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[6U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[7U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[7U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h8599945e_0[8U];
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid = 0U;
    if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state))) {
        if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state))) {
            if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[7U] 
                        << 1U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                                  >> 0x1fU));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot 
                    = (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                             >> 0x1cU));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                             >> 0x1bU));
            } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                        << 6U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                                  >> 0x1aU));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot 
                    = (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                             >> 0x17U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                             >> 0x16U));
            } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                        << 0xbU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                                    >> 0x15U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot 
                    = (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                             >> 0x12U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                             >> 0x11U));
            } else {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid = 0U;
            }
            if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U] 
                        = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U]) 
                           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid)))))) 
                              << 3U));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U] 
                        = ((0xffffff80U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U]) 
                           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid)))))) 
                               >> 0x1dU) | ((IData)(
                                                    ((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                          << 1U) 
                                                                         | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid))))) 
                                                     >> 0x20U)) 
                                            << 3U)));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[1U] 
                                 >> 3U));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U] 
                        = ((0xfffffffcU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U]) 
                           | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__err_resp_reg));
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U] 
                        = ((0xffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U]) 
                           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid)))))) 
                              << 8U));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U] 
                        = ((0xfffff000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U]) 
                           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid)))))) 
                               >> 0x18U) | ((IData)(
                                                    ((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                          << 1U) 
                                                                         | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid))))) 
                                                     >> 0x20U)) 
                                            << 8U)));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[2U] 
                                 >> 7U));
                }
            } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U] 
                    = ((0x1fffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U]) 
                       | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid)))))) 
                          << 0xdU));
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U] 
                    = ((0xfffe0000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U]) 
                       | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid)))))) 
                           >> 0x13U) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid))))) 
                                                 >> 0x20U)) 
                                        << 0xdU)));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[3U] 
                             >> 0xbU));
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U] 
                    = ((0x3ffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid)))))) 
                          << 0x12U));
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[4U] 
                    = ((0xffc00000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid)))))) 
                           >> 0xeU) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr)) 
                                                  << 4U) 
                                                 | (QData)((IData)(
                                                                   (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot) 
                                                                     << 1U) 
                                                                    | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid))))) 
                                                >> 0x20U)) 
                                       << 0x12U)));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                             >> 0xfU));
            }
            if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U] 
                    = ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U]) 
                       | (3U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready) 
                                << 1U)));
            } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U] 
                    = ((0xdfffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U]) 
                       | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready) 
                          << 0x1dU));
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U] 
                    = ((0xfdffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U]) 
                       | (((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg)) 
                           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready)) 
                          << 0x19U));
            }
        } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state))) {
            if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata 
                        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[1U] 
                            << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[0U] 
                                         >> 3U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp 
                        = (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[0U] 
                                 >> 1U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid 
                        = (1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[0U]);
                } else {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata 
                        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[2U] 
                            << 0x19U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[1U] 
                                         >> 7U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp 
                        = (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[1U] 
                                 >> 5U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[1U] 
                                 >> 4U));
                }
            } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[3U] 
                        << 0x15U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[2U] 
                                     >> 0xbU));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp 
                    = (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[2U] 
                             >> 9U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[2U] 
                             >> 8U));
            } else {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                        << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[3U] 
                                     >> 0xfU));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp 
                    = (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[3U] 
                             >> 0xdU));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[3U] 
                             >> 0xcU));
            }
            if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U] 
                    = ((0x3fffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U]) 
                       | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                    << 3U) | (QData)((IData)(
                                                             (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid)))))) 
                          << 0x1eU));
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[7U] 
                    = (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                  << 3U) | (QData)((IData)(
                                                           (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                             << 1U) 
                                                            | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid)))))) 
                        >> 2U) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                             << 3U) 
                                            | (QData)((IData)(
                                                              (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid))))) 
                                           >> 0x20U)) 
                                  << 0x1eU));
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U] 
                    = ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U]) 
                       | (3U & ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                           << 3U) | (QData)((IData)(
                                                                    (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid))))) 
                                         >> 0x20U)) 
                                >> 2U)));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                             >> 0x1aU));
            } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U] 
                    = ((0x3ffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U]) 
                       | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                    << 3U) | (QData)((IData)(
                                                             (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid)))))) 
                          << 0x1aU));
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U] 
                    = ((0xe0000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U]) 
                       | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                     << 3U) | (QData)((IData)(
                                                              (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid)))))) 
                           >> 6U) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                                << 3U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid))))) 
                                              >> 0x20U)) 
                                     << 0x1aU)));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                             >> 0x15U));
            } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[4U] 
                    = ((0x3fffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[4U]) 
                       | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                    << 3U) | (QData)((IData)(
                                                             (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid)))))) 
                          << 0x16U));
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U] 
                    = ((0xfe000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U]) 
                       | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                     << 3U) | (QData)((IData)(
                                                              (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid)))))) 
                           >> 0xaU) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata)) 
                                                  << 3U) 
                                                 | (QData)((IData)(
                                                                   (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp) 
                                                                     << 1U) 
                                                                    | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid))))) 
                                                >> 0x20U)) 
                                       << 0x16U)));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                             >> 0x10U));
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U] 
                    = (0x3fffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U]);
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[7U] = 0U;
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U] 
                    = (2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U]);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready = 0U;
            }
            if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U] 
                        = ((0xfffffffbU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U]) 
                           | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready) 
                              << 2U));
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U] 
                        = ((0xffffff7fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U]) 
                           | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready) 
                              << 7U));
                }
            } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U] 
                    = ((0xffffefffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U]) 
                       | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready) 
                          << 0xcU));
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U] 
                    = ((0xfffdffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U]) 
                       | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready) 
                          << 0x11U));
            }
        }
    }
    if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_bready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
                     >> 0x19U));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_wvalid 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
                     >> 0x1aU));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_awvalid 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[3U] 
                     >> 0x1fU));
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_bready 
            = (1U & ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg)) 
                     && (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                               >> 0xfU))));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_wvalid 
            = (1U & ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg)) 
                     && (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                               >> 0x10U))));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_awvalid 
            = (1U & ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg)) 
                     && (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
                               >> 0x15U))));
    }
    if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_bvalid 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                     >> 0xaU));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_wready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                     >> 0xdU));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_awready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                     >> 0xeU));
    } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_bvalid 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                     >> 5U));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_wready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                     >> 8U));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_awready 
            = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                     >> 9U));
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_bvalid 
            = (1U & ((3U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg)) 
                     && (1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U])));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_wready 
            = (1U & ((3U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg)) 
                     && (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                               >> 3U))));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_awready 
            = (1U & ((3U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg)) 
                     && (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                               >> 4U))));
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__b_handshake 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_bready) 
           & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_bvalid));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_handshake 
        = (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_wvalid) 
            & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_wready)) 
           & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_complete 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg) 
           | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_handshake));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_handshake 
        = (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_awvalid) 
            & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_awready)) 
           & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_complete 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg) 
           | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_handshake));
    __Vtableidx3 = ((2U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
                           >> 0x14U)) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[3U] 
                                         >> 0x1fU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out 
        = Vtb_rv32_soc_top__ConstPool__TABLE_h4a0eea04_0
        [__Vtableidx3];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0[0U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[1U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0[1U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[2U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0[2U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[3U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0[3U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0[4U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0[5U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[6U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0[6U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U] 
        = Vtb_rv32_soc_top__ConstPool__CONST_h9513bbd8_0[7U];
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid = 0U;
    if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state))) {
        if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state))) {
            if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg)))) {
                if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr 
                        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[5U] 
                            << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[4U] 
                                         >> 3U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot 
                        = (7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[4U]);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid 
                        = (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[3U] 
                           >> 0x1fU);
                } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr 
                        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
                            << 7U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
                                      >> 0x19U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot 
                        = (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
                                 >> 0x16U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
                                 >> 0x15U));
                } else {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid = 0U;
                }
                if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U] 
                        = ((0xfffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U]) 
                           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid)))))) 
                              << 0x1cU));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[6U] 
                        = (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                      << 4U) | (QData)((IData)(
                                                               (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                 << 1U) 
                                                                | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid)))))) 
                            >> 4U) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                                 << 4U) 
                                                | (QData)((IData)(
                                                                  (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid))))) 
                                               >> 0x20U)) 
                                      << 0x1cU));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                 >> 0xeU));
                } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[3U] 
                        = ((0x3ffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[3U]) 
                           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid)))))) 
                              << 0x12U));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U] 
                        = ((0xffc00000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U]) 
                           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid)))))) 
                               >> 0xeU) | ((IData)(
                                                   ((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                                      << 4U) 
                                                     | (QData)((IData)(
                                                                       (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                         << 1U) 
                                                                        | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid))))) 
                                                    >> 0x20U)) 
                                           << 0x12U)));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                 >> 9U));
                } else if ((3U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[1U] 
                        = ((0xffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[1U]) 
                           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid)))))) 
                              << 8U));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[2U] 
                        = ((0xfffff000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[2U]) 
                           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid)))))) 
                               >> 0x18U) | ((IData)(
                                                    ((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot) 
                                                                          << 1U) 
                                                                         | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid))))) 
                                                     >> 0x20U)) 
                                            << 8U)));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                 >> 4U));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U] 
                        = ((0xfffffffcU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U]) 
                           | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__err_resp_reg));
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U] 
                        = (0xfffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U]);
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[6U] = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready = 0U;
                }
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U] 
                    = ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))
                        ? ((0x1ffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U]) 
                           | (0x3ffU & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready) 
                                        << 9U))) : 
                       ((0x3efU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U]) 
                        | (0x3ffU & (((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg)) 
                                      && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready)) 
                                     << 4U))));
            }
            if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg)))) {
                if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata 
                        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[3U] 
                            << 1U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
                                      >> 0x1fU));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb 
                        = (0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
                                   >> 0x1bU));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
                                 >> 0x1aU));
                } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata 
                        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
                            << 0xbU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                        >> 0x15U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb 
                        = (0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                   >> 0x11U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                 >> 0x10U));
                } else {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid = 0U;
                }
                if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U]) 
                           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                        << 5U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U] 
                        = ((0xf0000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U]) 
                           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                         << 5U) | (QData)((IData)(
                                                                  (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                                    << 5U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                       << 1U) 
                                                                      | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                 >> 0xdU));
                } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[2U] 
                        = ((0x1fffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[2U]) 
                           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                        << 5U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid)))))) 
                              << 0xdU));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[3U] 
                        = ((0xfffc0000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[3U]) 
                           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                         << 5U) | (QData)((IData)(
                                                                  (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid)))))) 
                               >> 0x13U) | ((IData)(
                                                    ((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                                       << 5U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                          << 1U) 
                                                                         | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid))))) 
                                                     >> 0x20U)) 
                                            << 0xdU)));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                 >> 8U));
                } else if ((3U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U] 
                        = ((7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U]) 
                           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                        << 5U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid)))))) 
                              << 3U));
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[1U] 
                        = ((0xffffff00U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[1U]) 
                           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                         << 5U) | (QData)((IData)(
                                                                  (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid)))))) 
                               >> 0x1dU) | ((IData)(
                                                    ((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata)) 
                                                       << 5U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb) 
                                                                          << 1U) 
                                                                         | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid))))) 
                                                     >> 0x20U)) 
                                            << 3U)));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready 
                        = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                                 >> 3U));
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U] 
                        = (0x7fffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U]);
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U] 
                        = (0xf0000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U]);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready = 0U;
                }
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U] 
                    = ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))
                        ? ((0x2ffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U]) 
                           | (0x3ffU & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready) 
                                        << 8U))) : 
                       ((0x3f7U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U]) 
                        | (0x3ffU & (((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg)) 
                                      && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready)) 
                                     << 3U))));
            }
        } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state))) {
            if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp 
                    = (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                             >> 0xbU));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                             >> 0xaU));
            } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp 
                    = (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                             >> 6U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                             >> 5U));
            } else if ((3U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp 
                    = (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                             >> 1U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid 
                    = (1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U]);
            } else {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid = 0U;
            }
            if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U] 
                    = ((0x31fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U]) 
                       | (0x3e0U & (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp) 
                                     << 6U) | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid) 
                                               << 5U))));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
                             >> 0x19U));
            } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U] 
                    = ((0x3f8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U]) 
                       | (0x3ffU & (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp) 
                                     << 1U) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid))));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready 
                    = (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[0U] 
                             >> 0xfU));
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U] 
                    = (0x3f8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U]);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready = 0U;
            }
            if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U]) 
                       | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready) 
                          << 0x16U));
            } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[2U] 
                    = ((0xffffefffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[2U]) 
                       | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready) 
                          << 0xcU));
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U] 
                    = ((0xfffffffbU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U]) 
                       | (((3U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg)) 
                           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready)) 
                          << 2U));
            }
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__next_state 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state;
    if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state))) {
        if ((4U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__next_state = 1U;
        }
    } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state))) {
        if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__ar_handshake) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state))) {
        if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__r_handshake) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__next_state = 0U;
        }
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__next_state = 0U;
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__dec_addr_in 
        = ((0U == (3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out)))
            ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[7U] 
                << 1U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                          >> 0x1fU)) : ((1U == (3U 
                                                & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out)))
                                         ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                                             << 6U) 
                                            | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                                               >> 0x1aU))
                                         : ((2U == 
                                             (3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out)))
                                             ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                                                 << 0xbU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                                                   >> 0x15U))
                                             : 0U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
        = ((0x1fffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU]) 
           | ((IData)((0xfffffffffULL & (((QData)((IData)(
                                                          vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U])) 
                                          << 0x22U) 
                                         | (((QData)((IData)(
                                                             vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[7U])) 
                                             << 2U) 
                                            | ((QData)((IData)(
                                                               vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U])) 
                                               >> 0x1eU))))) 
              << 0x15U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
        = (0x1ffffffU & (((IData)((0xfffffffffULL & 
                                   (((QData)((IData)(
                                                     vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U])) 
                                     << 0x22U) | (((QData)((IData)(
                                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[7U])) 
                                                   << 2U) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U])) 
                                                     >> 0x1eU))))) 
                          >> 0xbU) | ((IData)(((0xfffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[8U])) 
                                                    << 0x22U) 
                                                   | (((QData)((IData)(
                                                                       vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[7U])) 
                                                       << 2U) 
                                                      | ((QData)((IData)(
                                                                         vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U])) 
                                                         >> 0x1eU)))) 
                                               >> 0x20U)) 
                                      << 0x15U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
        = ((0xfffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U]) 
           | ((IData)((0xfffffffffULL & (((QData)((IData)(
                                                          vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U])) 
                                          << 6U) | 
                                         ((QData)((IData)(
                                                          vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U])) 
                                          >> 0x1aU)))) 
              << 0xcU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
        = ((0xffff0000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU]) 
           | (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                           vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U])) 
                                           << 6U) | 
                                          ((QData)((IData)(
                                                           vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U])) 
                                           >> 0x1aU)))) 
               >> 0x14U) | ((IData)(((0xfffffffffULL 
                                      & (((QData)((IData)(
                                                          vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[6U])) 
                                          << 6U) | 
                                         ((QData)((IData)(
                                                          vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U])) 
                                          >> 0x1aU))) 
                                     >> 0x20U)) << 0xcU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[5U] 
        = ((0x1ffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[5U]) 
           | (0xfe000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U] 
                             << 0xdU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[6U] 
        = (((0x1ffe000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U] 
                           << 0xdU)) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U] 
                                        >> 0x13U)) 
           | (0xfe000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U] 
                             << 0xdU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[7U] 
        = (((0x1ffe000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[4U] 
                           << 0xdU)) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[3U] 
                                        >> 0x13U)) 
           | (0xfe000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[4U] 
                             << 0xdU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U] 
        = (((0x1ffe000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U] 
                           << 0xdU)) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[4U] 
                                        >> 0x13U)) 
           | (0xfe000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U] 
                             << 0xdU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
        = ((0xffffff80U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U]) 
           | (0x7fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[5U] 
                       >> 0x13U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
        = ((0x3ffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U]) 
           | ((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                           vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U])) 
                                           << 0x19U) 
                                          | ((QData)((IData)(
                                                             vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U])) 
                                             >> 7U)))) 
              << 0xaU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U] 
        = ((0xffff8000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U]) 
           | (((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U])) 
                                            << 0x19U) 
                                           | ((QData)((IData)(
                                                              vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U])) 
                                              >> 7U)))) 
               >> 0x16U) | ((IData)(((0x1fffffffffULL 
                                      & (((QData)((IData)(
                                                          vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[2U])) 
                                          << 0x19U) 
                                         | ((QData)((IData)(
                                                            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[1U])) 
                                            >> 7U))) 
                                     >> 0x20U)) << 0xaU)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__next_state 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state;
    if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state))) {
        if ((4U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__next_state = 1U;
        }
    } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state))) {
        if (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_complete) 
             & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_complete))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state))) {
        if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__b_handshake) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__next_state = 0U;
        }
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__next_state = 0U;
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__dec_addr_in 
        = ((0U == (3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out)))
            ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[5U] 
                << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[4U] 
                             >> 3U)) : ((1U == (3U 
                                                & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out)))
                                         ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[2U] 
                                             << 7U) 
                                            | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
                                               >> 0x19U))
                                         : 0U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in 
        = (((0x100U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U] 
                       << 5U)) | ((0xc0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U] 
                                            << 6U)) 
                                  | (0x20U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out[0U] 
                                              << 3U)))) 
           | ((0x10U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[1U] 
                        >> 4U)) | ((0xcU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U] 
                                            << 2U)) 
                                   | (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[0U] 
                                            >> 2U)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
        = ((0xffe0ffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU]) 
           | (0x1f0000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U] 
                           << 0xbU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
        = ((0xfffff07fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U]) 
           | (0xf80U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[7U] 
                        << 7U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U] 
        = ((0x7fffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U]) 
           | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U] 
               << 0x19U) | (0x1ff8000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U] 
                                          >> 7U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[4U] 
        = ((0x7fffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U] 
                       >> 7U)) | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[6U] 
                                   << 0x19U) | (0x1ff8000U 
                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[5U] 
                                                   >> 7U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[5U] 
        = ((0xfe000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[5U]) 
           | ((0x7fffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[6U] 
                          >> 7U)) | (0x1ff8000U & (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[6U] 
                                                   >> 7U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[3U] 
            << 0x14U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[2U] 
                         >> 0xcU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U] 
            << 0x14U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[3U] 
                         >> 0xcU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
        = ((0xfffffc00U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U]) 
           | (0x3ffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out[4U] 
                        >> 0xcU)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel 
        = ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel)) 
           | (((0x20000000U == (0xffff0000U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__dec_addr_in)) 
               << 1U) | (0U == (0xfffff000U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__dec_addr_in))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel 
        = ((3U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel)) 
           | ((0x40000000U == (0xffffc000U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__dec_addr_in)) 
              << 2U));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel 
        = ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel)) 
           | (((0x20000000U == (0xffff0000U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__dec_addr_in)) 
               << 1U) | (0U == (0xfffff000U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__dec_addr_in))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel 
        = ((3U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel)) 
           | ((0x40000000U == (0xffffc000U & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__dec_addr_in)) 
              << 2U));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_reg;
    if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
        if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state)))) {
            if ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U])) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_next 
                    = (0U != (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U] 
                                    >> 4U)));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_next 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                        << 0x1aU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U] 
                                     >> 6U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_next = 0U;
            }
        }
    } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
        if ((0x40U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_next = 1U;
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_reg;
    if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
        if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_next = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_next = 0U;
        } else if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state)))) {
            if ((0x80U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U])) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_next 
                    = (0U != (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                    >> 8U)));
            }
        }
    } else if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
        if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state)))) {
            if ((0x1000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U])) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_next = 0U;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_next 
                    = (0U != (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                    >> 0xdU)));
            }
        }
    } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
        if ((0x8000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_next = 1U;
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_reg;
    if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state) 
                  >> 2U)))) {
        if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
            if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state)))) {
                if ((0x1000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U])) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_next 
                        = (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                             << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                          >> 0xfU)) 
                           >> ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo) 
                               << 3U));
                }
            }
        }
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out 
        = (((QData)((IData)((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_reg))))) 
            << 0x23U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata)) 
                          << 3U) | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_reg))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_addr 
        = (0x3ffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[7U] 
                     >> 5U));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__ar_handshake 
        = (IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out 
                    >> 0x23U) & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[6U] 
                                 >> 0x1fU)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__r_handshake 
        = (1U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out) 
                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[6U] 
                    >> 0x1eU)));
    if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__ar_handshake) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_next = 1U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata_next 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rom
            [vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_addr];
    } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__r_handshake) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_next = 0U;
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[0U] 
        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[4U] 
            << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U] 
                         >> 0xfU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[1U] 
        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[5U] 
            << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[4U] 
                         >> 0xfU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[2U] 
        = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[6U] 
            << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[5U] 
                         >> 0xfU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[3U] 
        = (0x7fffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[6U] 
                      >> 0xfU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if.out 
        = ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel))
            ? 0U : ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel))
                     ? 4U : ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel))
                              ? 8U : 0xfU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if.out 
        = ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel))
            ? 0xeU : ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel))
                       ? 4U : ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel))
                                ? 8U : 0xfU)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_waddr 
        = (0x3fffU & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen)
                       ? (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_addr_reg)
                       : ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[1U] 
                           << 0x14U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[1U] 
                                        >> 0xcU))));
    if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wdata 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_data_reg;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wstrb 
            = (0xfU & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_strb_reg));
    } else {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wdata 
            = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[1U] 
                << 0x1aU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[0U] 
                             >> 6U));
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wstrb 
            = (0xfU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[0U] 
                        << 0x1eU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[0U] 
                                     >> 2U)));
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
        = ((0x1ffffffffe7ULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out) 
           | ((QData)((IData)(((2U & (((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen)) 
                                       & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__bvalid_reg))) 
                                      << 1U)) | (1U 
                                                 & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen)) 
                                                    & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__bvalid_reg))))))) 
              << 3U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
        = ((0x1fffffffff8ULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out) 
           | (IData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__bvalid_reg)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_handshake 
        = (1U & ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                          >> 4U)) & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[1U] 
                                     >> 6U)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_handshake 
        = (1U & ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                          >> 3U)) & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[0U] 
                                     >> 1U)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__b_handshake 
        = (1U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out) 
                 & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[0U]));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__do_write 
        = (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_handshake) 
            & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_handshake) 
               | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen))) 
           | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_handshake) 
              & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
        = ((0x1fULL & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out) 
           | (((QData)((IData)((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_reg))))) 
               << 0x28U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata)) 
                             << 8U) | ((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_reg)) 
                                       << 5U))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_addr 
        = (0x3fffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[2U] 
                      >> 0x11U));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__ar_handshake 
        = (IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                    >> 0x28U) & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[2U] 
                                 >> 0xbU)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__r_handshake 
        = (1U & ((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                          >> 5U)) & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[2U] 
                                     >> 0xaU)));
    if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__ar_handshake) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_next = 1U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata_next 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg
            [vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_addr];
    } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__r_handshake) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_next = 0U;
    }
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_comb__TOP__3(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_comb__TOP__3\n"); );
    // Body
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_reg;
    if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state) 
                  >> 1U)))) {
        if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
            if ((0x40U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U])) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_next = 0U;
            }
        } else {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_next 
                = (1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_flush)));
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_reg;
    if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
        if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_next = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_next = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_next = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_next = 0U;
        } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state 
                = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_stall)
                    ? 5U : 0U);
        } else if ((0x80U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U])) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_next = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state = 5U;
        }
    } else {
        if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state) 
                      >> 1U)))) {
            if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
                if ((0x8000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU])) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_next = 0U;
                }
            } else if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re) 
                                 & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we))))) {
                if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_next = 1U;
                }
            }
        }
        if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
            if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
                if (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                      >> 0xbU) & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_reg))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_next = 0U;
                }
                if (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                      >> 0xaU) & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_next = 0U;
                }
                if ((1U & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_next)) 
                           & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_next))))) {
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state = 4U;
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_next = 1U;
                }
            } else {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state 
                    = ((0x1000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U])
                        ? 5U : 2U);
            }
        } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state 
                = ((0x8000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU])
                    ? 2U : 1U);
        } else if (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re) 
                    & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state = 0U;
        } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state = 1U;
        } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state = 3U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_next = 1U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_next = 1U;
        }
    }
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___act_comb__TOP__4(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___act_comb__TOP__4\n"); );
    // Body
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__next_state 
        = ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))
            ? ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))
                ? ((1U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall) 
                          | ((~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U]) 
                             & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out) 
                                 | ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                                    >> 2U)) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall)))))
                    ? 3U : 0U) : ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U])
                                   ? 3U : 2U)) : ((1U 
                                                   & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))
                                                   ? 
                                                  ((0x40U 
                                                    & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U])
                                                    ? 2U
                                                    : 1U)
                                                   : 
                                                  ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_flush)
                                                    ? 0U
                                                    : 1U)));
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___nba_sequent__TOP__0(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__Vfuncout;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__o;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__o = 0;
    IData/*31:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__r;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__r = 0;
    IData/*31:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__Vfuncout;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__i;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__i = 0;
    IData/*31:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__Vfuncout;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__i;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__i = 0;
    IData/*31:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__Vfuncout;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__i;
    __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__i = 0;
    IData/*31:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_lfsr;
    __Vdly__tb_rv32_soc_top__DOT__s2_lfsr = 0;
    CData/*2:0*/ __Vdly__tb_rv32_soc_top__DOT__irq_level_reg;
    __Vdly__tb_rv32_soc_top__DOT__irq_level_reg = 0;
    CData/*7:0*/ __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt;
    __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_r_busy;
    __Vdly__tb_rv32_soc_top__DOT__s2_r_busy = 0;
    IData/*31:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_r_addr_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_r_addr_q = 0;
    CData/*2:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_r_wait_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_r_wait_q = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_rvalid_i;
    __Vdly__tb_rv32_soc_top__DOT__s2_rvalid_i = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_aw_seen;
    __Vdly__tb_rv32_soc_top__DOT__s2_aw_seen = 0;
    IData/*31:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_aw_addr_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_aw_addr_q = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_w_seen;
    __Vdly__tb_rv32_soc_top__DOT__s2_w_seen = 0;
    IData/*31:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_w_data_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_w_data_q = 0;
    CData/*3:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_w_strb_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_w_strb_q = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_b_busy;
    __Vdly__tb_rv32_soc_top__DOT__s2_b_busy = 0;
    CData/*2:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_b_wait_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_b_wait_q = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__s2_bvalid_i;
    __Vdly__tb_rv32_soc_top__DOT__s2_bvalid_i = 0;
    SData/*9:0*/ __Vdlyvdim0__tb_rv32_soc_top__DOT__check_log__v0;
    __Vdlyvdim0__tb_rv32_soc_top__DOT__check_log__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_rv32_soc_top__DOT__check_log__v0;
    __Vdlyvval__tb_rv32_soc_top__DOT__check_log__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_rv32_soc_top__DOT__check_log__v0;
    __Vdlyvset__tb_rv32_soc_top__DOT__check_log__v0 = 0;
    IData/*31:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_lfsr;
    __Vdly__tb_rv32_soc_top__DOT__ch_lfsr = 0;
    CData/*2:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_state;
    __Vdly__tb_rv32_soc_top__DOT__ch_state = 0;
    IData/*31:0*/ __Vdly__tb_rv32_soc_top__DOT__m0_chaos_txns;
    __Vdly__tb_rv32_soc_top__DOT__m0_chaos_txns = 0;
    IData/*31:0*/ __Vdly__tb_rv32_soc_top__DOT__m0_chaos_errs;
    __Vdly__tb_rv32_soc_top__DOT__m0_chaos_errs = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_m0_rready;
    __Vdly__tb_rv32_soc_top__DOT__ch_m0_rready = 0;
    CData/*2:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_gap;
    __Vdly__tb_rv32_soc_top__DOT__ch_gap = 0;
    CData/*7:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_idx;
    __Vdly__tb_rv32_soc_top__DOT__ch_idx = 0;
    CData/*3:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_op;
    __Vdly__tb_rv32_soc_top__DOT__ch_op = 0;
    CData/*2:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly;
    __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_m0_bready;
    __Vdly__tb_rv32_soc_top__DOT__ch_m0_bready = 0;
    CData/*2:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_aw_dly;
    __Vdly__tb_rv32_soc_top__DOT__ch_aw_dly = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid;
    __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid = 0;
    CData/*2:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_w_dly;
    __Vdly__tb_rv32_soc_top__DOT__ch_w_dly = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid;
    __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid = 0;
    // Body
    vlSelf->__Vdly__tb_rv32_soc_top__DOT__cycle_cnt 
        = vlSelf->tb_rv32_soc_top__DOT__cycle_cnt;
    __Vdly__tb_rv32_soc_top__DOT__s2_b_wait_q = vlSelf->tb_rv32_soc_top__DOT__s2_b_wait_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_b_busy = vlSelf->tb_rv32_soc_top__DOT__s2_b_busy;
    __Vdly__tb_rv32_soc_top__DOT__s2_w_strb_q = vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_w_data_q = vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_w_seen = vlSelf->tb_rv32_soc_top__DOT__s2_w_seen;
    __Vdly__tb_rv32_soc_top__DOT__s2_aw_addr_q = vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_aw_seen = vlSelf->tb_rv32_soc_top__DOT__s2_aw_seen;
    __Vdly__tb_rv32_soc_top__DOT__s2_r_wait_q = vlSelf->tb_rv32_soc_top__DOT__s2_r_wait_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_r_addr_q = vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q;
    __Vdly__tb_rv32_soc_top__DOT__s2_r_busy = vlSelf->tb_rv32_soc_top__DOT__s2_r_busy;
    __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt = vlSelf->tb_rv32_soc_top__DOT__irq_delay_cnt;
    __Vdly__tb_rv32_soc_top__DOT__s2_lfsr = vlSelf->tb_rv32_soc_top__DOT__s2_lfsr;
    __Vdlyvset__tb_rv32_soc_top__DOT__check_log__v0 = 0U;
    __Vdly__tb_rv32_soc_top__DOT__s2_bvalid_i = vlSelf->tb_rv32_soc_top__DOT__s2_bvalid_i;
    vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_wready_i 
        = vlSelf->tb_rv32_soc_top__DOT__s2_wready_i;
    vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_awready_i 
        = vlSelf->tb_rv32_soc_top__DOT__s2_awready_i;
    __Vdly__tb_rv32_soc_top__DOT__s2_rvalid_i = vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i;
    vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_arready_i 
        = vlSelf->tb_rv32_soc_top__DOT__s2_arready_i;
    __Vdly__tb_rv32_soc_top__DOT__irq_level_reg = vlSelf->tb_rv32_soc_top__DOT__irq_level_reg;
    __Vdly__tb_rv32_soc_top__DOT__ch_w_dly = vlSelf->tb_rv32_soc_top__DOT__ch_w_dly;
    __Vdly__tb_rv32_soc_top__DOT__ch_aw_dly = vlSelf->tb_rv32_soc_top__DOT__ch_aw_dly;
    __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly = vlSelf->tb_rv32_soc_top__DOT__ch_rsp_dly;
    __Vdly__tb_rv32_soc_top__DOT__ch_op = vlSelf->tb_rv32_soc_top__DOT__ch_op;
    __Vdly__tb_rv32_soc_top__DOT__ch_idx = vlSelf->tb_rv32_soc_top__DOT__ch_idx;
    __Vdly__tb_rv32_soc_top__DOT__ch_gap = vlSelf->tb_rv32_soc_top__DOT__ch_gap;
    __Vdly__tb_rv32_soc_top__DOT__m0_chaos_errs = vlSelf->tb_rv32_soc_top__DOT__m0_chaos_errs;
    __Vdly__tb_rv32_soc_top__DOT__m0_chaos_txns = vlSelf->tb_rv32_soc_top__DOT__m0_chaos_txns;
    __Vdly__tb_rv32_soc_top__DOT__ch_lfsr = vlSelf->tb_rv32_soc_top__DOT__ch_lfsr;
    __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid = vlSelf->tb_rv32_soc_top__DOT__ch_m0_wvalid;
    __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid = vlSelf->tb_rv32_soc_top__DOT__ch_m0_awvalid;
    __Vdly__tb_rv32_soc_top__DOT__ch_m0_bready = vlSelf->tb_rv32_soc_top__DOT__ch_m0_bready;
    __Vdly__tb_rv32_soc_top__DOT__ch_m0_rready = vlSelf->tb_rv32_soc_top__DOT__ch_m0_rready;
    __Vdly__tb_rv32_soc_top__DOT__ch_state = vlSelf->tb_rv32_soc_top__DOT__ch_state;
    if (vlSelf->tb_rv32_soc_top__DOT__rst_ni) {
        vlSelf->__Vdly__tb_rv32_soc_top__DOT__cycle_cnt 
            = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        __Vdly__tb_rv32_soc_top__DOT__s2_lfsr = ((vlSelf->tb_rv32_soc_top__DOT__s2_lfsr 
                                                  << 1U) 
                                                 | (1U 
                                                    & VL_REDXOR_32(
                                                                   (0x80200003U 
                                                                    & vlSelf->tb_rv32_soc_top__DOT__s2_lfsr))));
        if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__irq_delay_cnt))) {
            if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__irq_delay_cnt))) {
                __Vdly__tb_rv32_soc_top__DOT__irq_level_reg 
                    = ((IData)(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg) 
                       | (IData)(vlSelf->tb_rv32_soc_top__DOT__irq_pending_bits));
                __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt = 0U;
            } else {
                __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt 
                    = (0xffU & ((IData)(vlSelf->tb_rv32_soc_top__DOT__irq_delay_cnt) 
                                - (IData)(1U)));
            }
        }
        if ((1U & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_r_busy)) 
                   & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i))))) {
            vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_arready_i 
                = (1U & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rand_wait_en)) 
                         | vlSelf->tb_rv32_soc_top__DOT__s2_lfsr));
            if (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                  >> 0xbU) & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i))) {
                vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_arready_i = 0U;
                __Vdly__tb_rv32_soc_top__DOT__s2_r_busy = 1U;
                __Vdly__tb_rv32_soc_top__DOT__s2_r_addr_q 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U] 
                        << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                     >> 0xfU));
                __Vdly__tb_rv32_soc_top__DOT__s2_r_wait_q 
                    = ((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rand_wait_en)
                        ? ((vlSelf->tb_rv32_soc_top__DOT__s2_lfsr 
                            >> 1U) & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_wait_mask))
                        : 0U);
            }
        } else if (vlSelf->tb_rv32_soc_top__DOT__s2_r_busy) {
            vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_arready_i = 0U;
            if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_r_wait_q))) {
                __Vdly__tb_rv32_soc_top__DOT__s2_r_wait_q 
                    = (7U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_r_wait_q) 
                             - (IData)(1U)));
            } else {
                __Vdly__tb_rv32_soc_top__DOT__s2_r_busy = 0U;
                __Vdly__tb_rv32_soc_top__DOT__s2_rvalid_i = 1U;
                vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i = 0U;
                if ((8U == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q))) {
                    vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i 
                        = vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg;
                } else if ((0xcU == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q))) {
                    vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i = 0xdeadfa11U;
                    vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i = 2U;
                } else {
                    vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i 
                        = ((0x10U == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q))
                            ? (IData)(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg)
                            : ((0x14U == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q))
                                ? vlSelf->tb_rv32_soc_top__DOT__cycle_cnt
                                : ((0x18U == (0xffU 
                                              & vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q))
                                    ? vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg
                                    : ((0x1cU == (0xffU 
                                                  & vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q))
                                        ? vlSelf->tb_rv32_soc_top__DOT__s2_wcount
                                        : 0U))));
                }
            }
        } else if (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i) 
                    & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                       >> 0xaU))) {
            __Vdly__tb_rv32_soc_top__DOT__s2_rvalid_i = 0U;
        }
        if ((1U & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_b_busy)) 
                   & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_bvalid_i))))) {
            vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__aw_hs 
                = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                    >> 6U) & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_awready_i));
            vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__w_hs 
                = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                    >> 1U) & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_wready_i));
            if (vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__aw_hs) {
                __Vdly__tb_rv32_soc_top__DOT__s2_aw_seen = 1U;
                __Vdly__tb_rv32_soc_top__DOT__s2_aw_addr_q 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                        << 0x16U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                     >> 0xaU));
                vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_awready_i = 0U;
            } else {
                vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_awready_i 
                    = ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_aw_seen))) 
                       && (1U & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rand_wait_en)) 
                                 | (vlSelf->tb_rv32_soc_top__DOT__s2_lfsr 
                                    >> 4U))));
            }
            if (vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__w_hs) {
                __Vdly__tb_rv32_soc_top__DOT__s2_w_seen = 1U;
                __Vdly__tb_rv32_soc_top__DOT__s2_w_data_q 
                    = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                        << 0x1aU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                                     >> 6U));
                __Vdly__tb_rv32_soc_top__DOT__s2_w_strb_q 
                    = (0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                               >> 2U));
                vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_wready_i = 0U;
            } else {
                vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_wready_i 
                    = ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_seen))) 
                       && (1U & ((~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rand_wait_en)) 
                                 | (vlSelf->tb_rv32_soc_top__DOT__s2_lfsr 
                                    >> 5U))));
            }
            if ((((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_aw_seen) 
                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__aw_hs)) 
                 & ((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_seen) 
                    | (IData)(vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__w_hs)))) {
                __Vdly__tb_rv32_soc_top__DOT__s2_aw_seen = 0U;
                __Vdly__tb_rv32_soc_top__DOT__s2_w_seen = 0U;
                vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_awready_i = 0U;
                vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_wready_i = 0U;
                __Vdly__tb_rv32_soc_top__DOT__s2_b_busy = 1U;
                __Vdly__tb_rv32_soc_top__DOT__s2_b_wait_q 
                    = ((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_rand_wait_en)
                        ? ((vlSelf->tb_rv32_soc_top__DOT__s2_lfsr 
                            >> 6U) & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_wait_mask))
                        : 0U);
            }
        } else if (vlSelf->tb_rv32_soc_top__DOT__s2_b_busy) {
            vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_awready_i = 0U;
            vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_wready_i = 0U;
            if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_b_wait_q))) {
                __Vdly__tb_rv32_soc_top__DOT__s2_b_wait_q 
                    = (7U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_b_wait_q) 
                             - (IData)(1U)));
            } else {
                vlSelf->tb_rv32_soc_top__DOT__s2_wcount 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__s2_wcount);
                __Vdly__tb_rv32_soc_top__DOT__s2_b_busy = 0U;
                __Vdly__tb_rv32_soc_top__DOT__s2_bvalid_i = 1U;
                vlSelf->tb_rv32_soc_top__DOT__s2_bresp_i = 0U;
                if ((0U == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q))) {
                    if (VL_GTS_III(32, 0x400U, vlSelf->tb_rv32_soc_top__DOT__check_cnt)) {
                        __Vdlyvval__tb_rv32_soc_top__DOT__check_log__v0 
                            = vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q;
                        __Vdlyvset__tb_rv32_soc_top__DOT__check_log__v0 = 1U;
                        __Vdlyvdim0__tb_rv32_soc_top__DOT__check_log__v0 
                            = (0x3ffU & vlSelf->tb_rv32_soc_top__DOT__check_cnt);
                        vlSelf->tb_rv32_soc_top__DOT__check_cnt 
                            = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__check_cnt);
                    }
                } else if ((4U == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q))) {
                    vlSelf->tb_rv32_soc_top__DOT__suite_done_flag = 1U;
                    vlSelf->tb_rv32_soc_top__DOT__suite_done_val 
                        = vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q;
                } else if ((8U == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q))) {
                    if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q))) {
                        vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg 
                            = ((0xffffff00U & vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg) 
                               | (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q));
                    }
                    if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q))) {
                        vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg 
                            = ((0xffff00ffU & vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg) 
                               | (0xff00U & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q));
                    }
                    if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q))) {
                        vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg 
                            = ((0xff00ffffU & vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg) 
                               | (0xff0000U & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q));
                    }
                    if ((8U & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q))) {
                        vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg 
                            = ((0xffffffU & vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg) 
                               | (0xff000000U & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q));
                    }
                } else if ((0xcU == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q))) {
                    vlSelf->tb_rv32_soc_top__DOT__s2_bresp_i = 2U;
                } else if ((0x10U == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q))) {
                    if ((0U == (0xffU & (vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q 
                                         >> 8U)))) {
                        __Vdly__tb_rv32_soc_top__DOT__irq_level_reg 
                            = (7U & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q);
                        __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt = 0U;
                    } else {
                        __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt 
                            = (0xffU & (vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q 
                                        >> 8U));
                        vlSelf->tb_rv32_soc_top__DOT__irq_pending_bits 
                            = (7U & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q);
                    }
                } else if ((0x18U == (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q))) {
                    if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q))) {
                        vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg 
                            = ((0xffffff00U & vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg) 
                               | (0xffU & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q));
                    }
                    if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q))) {
                        vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg 
                            = ((0xffff00ffU & vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg) 
                               | (0xff00U & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q));
                    }
                    if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q))) {
                        vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg 
                            = ((0xff00ffffU & vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg) 
                               | (0xff0000U & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q));
                    }
                    if ((8U & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q))) {
                        vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg 
                            = ((0xffffffU & vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg) 
                               | (0xff000000U & vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q));
                    }
                }
            }
        } else if (((IData)(vlSelf->tb_rv32_soc_top__DOT__s2_bvalid_i) 
                    & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U])) {
            __Vdly__tb_rv32_soc_top__DOT__s2_bvalid_i = 0U;
        }
    } else {
        vlSelf->__Vdly__tb_rv32_soc_top__DOT__cycle_cnt = 0U;
        vlSelf->tb_rv32_soc_top__DOT__s2_wcount = 0U;
        __Vdly__tb_rv32_soc_top__DOT__irq_level_reg = 0U;
        vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_arready_i = 0U;
        vlSelf->tb_rv32_soc_top__DOT__check_cnt = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_lfsr = 0xace1beefU;
        vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__irq_pending_bits = 0U;
        __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_r_busy = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_r_addr_q = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_r_wait_q = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_rvalid_i = 0U;
        vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i = 0U;
        vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_aw_seen = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_w_seen = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_b_busy = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_aw_addr_q = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_w_data_q = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_w_strb_q = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_b_wait_q = 0U;
        vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_awready_i = 0U;
        vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_wready_i = 0U;
        __Vdly__tb_rv32_soc_top__DOT__s2_bvalid_i = 0U;
        vlSelf->tb_rv32_soc_top__DOT__s2_bresp_i = 0U;
        vlSelf->tb_rv32_soc_top__DOT__suite_done_flag = 0U;
        vlSelf->tb_rv32_soc_top__DOT__suite_done_val = 0U;
    }
    if (vlSelf->tb_rv32_soc_top__DOT__rst_ni) {
        __Vdly__tb_rv32_soc_top__DOT__ch_lfsr = ((vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                                  << 1U) 
                                                 | (1U 
                                                    & VL_REDXOR_32(
                                                                   (0x80200003U 
                                                                    & vlSelf->tb_rv32_soc_top__DOT__ch_lfsr))));
        if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state))) {
            if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state))) {
                __Vdly__tb_rv32_soc_top__DOT__ch_state = 0U;
            } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state))) {
                __Vdly__tb_rv32_soc_top__DOT__ch_state = 0U;
            } else if (((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_rready) 
                        & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                           >> 0x15U))) {
                __Vdly__tb_rv32_soc_top__DOT__m0_chaos_txns 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_chaos_txns);
                if (VL_UNLIKELY(((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                        >> 0x16U)) 
                                 != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_exp_resp)))) {
                    __Vdly__tb_rv32_soc_top__DOT__m0_chaos_errs 
                        = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_chaos_errs);
                    VL_WRITEF("[CHAOS FAIL][cyc=%0#] M0 RD op=%0# rresp=%2b exp=%2b\n",
                              32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt,
                              4,(IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op),
                              2,(3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                       >> 0x16U)),2,
                              (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_exp_resp));
                } else if (VL_UNLIKELY(((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_chk_data) 
                                        & (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
                                             << 8U) 
                                            | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                               >> 0x18U)) 
                                           != vlSelf->tb_rv32_soc_top__DOT__ch_exp_data)))) {
                    VL_WRITEF("[CHAOS FAIL][cyc=%0#] M0 RD op=%0# rdata=0x%08x exp=0x%08x\n",
                              32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt,
                              4,(IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op),
                              32,((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
                                   << 8U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                             >> 0x18U)),
                              32,vlSelf->tb_rv32_soc_top__DOT__ch_exp_data);
                    __Vdly__tb_rv32_soc_top__DOT__m0_chaos_errs 
                        = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_chaos_errs);
                }
                __Vdly__tb_rv32_soc_top__DOT__ch_m0_rready = 0U;
                __Vdly__tb_rv32_soc_top__DOT__ch_gap 
                    = ((0x40000U & vlSelf->tb_rv32_soc_top__DOT__ch_lfsr)
                        ? 0U : (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                      >> 0x10U)));
                if ((0xcU == (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                    __Vdly__tb_rv32_soc_top__DOT__ch_idx 
                        = (0xffU & ((IData)(1U) + (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx)));
                    __Vdly__tb_rv32_soc_top__DOT__ch_op = 0U;
                } else {
                    __Vdly__tb_rv32_soc_top__DOT__ch_op 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op)));
                }
                __Vdly__tb_rv32_soc_top__DOT__ch_state = 0U;
            } else if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_rready)))) {
                if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_rsp_dly))) {
                    __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly 
                        = (7U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_rsp_dly) 
                                 - (IData)(1U)));
                } else {
                    __Vdly__tb_rv32_soc_top__DOT__ch_m0_rready = 1U;
                }
            }
        } else if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state))) {
            if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state))) {
                if (((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_arvalid) 
                     & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
                        >> 0x18U))) {
                    vlSelf->tb_rv32_soc_top__DOT__ch_m0_arvalid = 0U;
                    __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly 
                        = (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                 >> 0xdU));
                    __Vdly__tb_rv32_soc_top__DOT__ch_state = 4U;
                }
            } else if (((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_bready) 
                        & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                           >> 0x10U))) {
                __Vdly__tb_rv32_soc_top__DOT__m0_chaos_txns 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_chaos_txns);
                if (VL_UNLIKELY(((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                        >> 0x11U)) 
                                 != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_exp_resp)))) {
                    VL_WRITEF("[CHAOS FAIL][cyc=%0#] M0 WR op=%0# bresp=%2b exp=%2b\n",
                              32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt,
                              4,(IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op),
                              2,(3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                       >> 0x11U)),2,
                              (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_exp_resp));
                    __Vdly__tb_rv32_soc_top__DOT__m0_chaos_errs 
                        = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_chaos_errs);
                }
                __Vdly__tb_rv32_soc_top__DOT__ch_m0_bready = 0U;
                __Vdly__tb_rv32_soc_top__DOT__ch_gap 
                    = ((0x40000U & vlSelf->tb_rv32_soc_top__DOT__ch_lfsr)
                        ? 0U : (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                      >> 0x10U)));
                if ((0xcU == (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                    __Vdly__tb_rv32_soc_top__DOT__ch_idx 
                        = (0xffU & ((IData)(1U) + (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx)));
                    __Vdly__tb_rv32_soc_top__DOT__ch_op = 0U;
                } else {
                    __Vdly__tb_rv32_soc_top__DOT__ch_op 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op)));
                }
                __Vdly__tb_rv32_soc_top__DOT__ch_state = 0U;
            } else if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_bready)))) {
                if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_rsp_dly))) {
                    __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly 
                        = (7U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_rsp_dly) 
                                 - (IData)(1U)));
                } else {
                    __Vdly__tb_rv32_soc_top__DOT__ch_m0_bready = 1U;
                }
            }
        } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state))) {
            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__aw_ok 
                = ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_aw_done) 
                   | ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_awvalid) 
                      & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                         >> 0x14U)));
            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__w_ok 
                = ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_w_done) 
                   | ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_wvalid) 
                      & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                         >> 0x13U)));
            if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_aw_dly))) {
                __Vdly__tb_rv32_soc_top__DOT__ch_aw_dly 
                    = (7U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_aw_dly) 
                             - (IData)(1U)));
                if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_aw_dly))) {
                    __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid = 1U;
                }
            }
            if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_w_dly))) {
                __Vdly__tb_rv32_soc_top__DOT__ch_w_dly 
                    = (7U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_w_dly) 
                             - (IData)(1U)));
                if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_w_dly))) {
                    __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid = 1U;
                }
            }
            if (((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_awvalid) 
                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                    >> 0x14U))) {
                __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid = 0U;
                vlSelf->tb_rv32_soc_top__DOT__ch_aw_done = 1U;
            }
            if (((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_wvalid) 
                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                    >> 0x13U))) {
                __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid = 0U;
                vlSelf->tb_rv32_soc_top__DOT__ch_w_done = 1U;
            }
            if (((IData)(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__aw_ok) 
                 & (IData)(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__w_ok))) {
                __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly 
                    = (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                             >> 0xdU));
                __Vdly__tb_rv32_soc_top__DOT__ch_state = 2U;
            }
        } else {
            vlSelf->tb_rv32_soc_top__DOT__ch_m0_arvalid = 0U;
            __Vdly__tb_rv32_soc_top__DOT__ch_m0_rready = 0U;
            __Vdly__tb_rv32_soc_top__DOT__ch_m0_bready = 0U;
            __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid = 0U;
            __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid = 0U;
            if (vlSelf->tb_rv32_soc_top__DOT__m0_chaos_en) {
                if ((0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_gap))) {
                    __Vdly__tb_rv32_soc_top__DOT__ch_gap 
                        = (7U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_gap) 
                                 - (IData)(1U)));
                } else {
                    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp = 0U;
                    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_strb = 0xfU;
                    vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp = 0U;
                    if ((8U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                        if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = 0x24U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp = 0x12345678U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk = 1U;
                        } else if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                            if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr = 1U;
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = 0x4000000cU;
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data = 2U;
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp = 2U;
                            } else {
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = 0x4000000cU;
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp = 2U;
                            }
                        } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr = 1U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr 
                                = (0xa0000000U | ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx) 
                                                  << 2U));
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data = 1U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp = 3U;
                        } else {
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr 
                                = (0x90000000U | ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx) 
                                                  << 2U));
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp = 3U;
                        }
                    } else if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                        if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                            if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = 0x40000018U;
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp 
                                    = (0x52000000U 
                                       | (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx));
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk = 1U;
                            } else {
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr = 1U;
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = 0x40000018U;
                                vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data 
                                    = (0x52000000U 
                                       | (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx));
                            }
                        } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr = 1U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = 0x20U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data = 0xbad00000U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp = 2U;
                        } else {
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr = 0x20U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp = 0xcafebabeU;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk = 1U;
                        }
                    } else if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                        if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr 
                                = ((IData)(0x2000e000U) 
                                   + ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx) 
                                      << 2U));
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk = 1U;
                            __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__i 
                                = vlSelf->tb_rv32_soc_top__DOT__ch_idx;
                            __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__Vfuncout 
                                = (0xc0a00000U ^ (0x5aU 
                                                  | (((IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__i) 
                                                      << 0x18U) 
                                                     | ((0xff0000U 
                                                         & ((~ (IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__i)) 
                                                            << 0x10U)) 
                                                        | ((IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__i) 
                                                           << 8U)))));
                            __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__o 
                                = __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__13__Vfuncout;
                            __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__r 
                                = __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__o;
                            __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__r 
                                = (0x98U | (0xffffff00U 
                                            & __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__r));
                            __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__r 
                                = (0xdc0000U | (0xff00ffffU 
                                                & __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__r));
                            __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__Vfuncout 
                                = __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__r;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp 
                                = __Vfunc_tb_rv32_soc_top__DOT__chaos_merge__12__Vfuncout;
                        } else {
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr = 1U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr 
                                = ((IData)(0x2000e000U) 
                                   + ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx) 
                                      << 2U));
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data = 0xfedcba98U;
                            vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_strb = 5U;
                        }
                    } else if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_op))) {
                        vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr 
                            = ((IData)(0x2000e000U) 
                               + ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx) 
                                  << 2U));
                        vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk = 1U;
                        __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__i 
                            = vlSelf->tb_rv32_soc_top__DOT__ch_idx;
                        __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__Vfuncout 
                            = (0xc0a00000U ^ (0x5aU 
                                              | (((IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__i) 
                                                  << 0x18U) 
                                                 | ((0xff0000U 
                                                     & ((~ (IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__i)) 
                                                        << 0x10U)) 
                                                    | ((IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__i) 
                                                       << 8U)))));
                        vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp 
                            = __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__14__Vfuncout;
                    } else {
                        vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr = 1U;
                        vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr 
                            = ((IData)(0x2000e000U) 
                               + ((IData)(vlSelf->tb_rv32_soc_top__DOT__ch_idx) 
                                  << 2U));
                        __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__i 
                            = vlSelf->tb_rv32_soc_top__DOT__ch_idx;
                        __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__Vfuncout 
                            = (0xc0a00000U ^ (0x5aU 
                                              | (((IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__i) 
                                                  << 0x18U) 
                                                 | ((0xff0000U 
                                                     & ((~ (IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__i)) 
                                                        << 0x10U)) 
                                                    | ((IData)(__Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__i) 
                                                       << 8U)))));
                        vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data 
                            = __Vfunc_tb_rv32_soc_top__DOT__chaos_d0__15__Vfuncout;
                    }
                    vlSelf->tb_rv32_soc_top__DOT__ch_exp_data 
                        = vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp;
                    vlSelf->tb_rv32_soc_top__DOT__ch_exp_resp 
                        = vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp;
                    vlSelf->tb_rv32_soc_top__DOT__ch_chk_data 
                        = vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk;
                    if (vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr) {
                        vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr 
                            = vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr;
                        vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata 
                            = vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data;
                        vlSelf->tb_rv32_soc_top__DOT__ch_m0_wstrb 
                            = vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_strb;
                        vlSelf->tb_rv32_soc_top__DOT__ch_aw_done = 0U;
                        vlSelf->tb_rv32_soc_top__DOT__ch_w_done = 0U;
                        __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid 
                            = (2U != (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                            >> 8U)));
                        __Vdly__tb_rv32_soc_top__DOT__ch_state = 1U;
                        __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid 
                            = (1U != (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                            >> 8U)));
                        __Vdly__tb_rv32_soc_top__DOT__ch_aw_dly 
                            = ((2U == (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                             >> 8U)))
                                ? (7U & ((IData)(1U) 
                                         + (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                                  >> 0xaU))))
                                : 0U);
                        __Vdly__tb_rv32_soc_top__DOT__ch_w_dly 
                            = ((1U == (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                             >> 8U)))
                                ? (7U & ((IData)(1U) 
                                         + (3U & (vlSelf->tb_rv32_soc_top__DOT__ch_lfsr 
                                                  >> 0xaU))))
                                : 0U);
                    } else {
                        vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr 
                            = vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr;
                        vlSelf->tb_rv32_soc_top__DOT__ch_m0_arvalid = 1U;
                        __Vdly__tb_rv32_soc_top__DOT__ch_state = 3U;
                    }
                }
            }
        }
    } else {
        __Vdly__tb_rv32_soc_top__DOT__ch_idx = 0U;
        __Vdly__tb_rv32_soc_top__DOT__m0_chaos_txns = 0U;
        __Vdly__tb_rv32_soc_top__DOT__m0_chaos_errs = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_state = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_op = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_exp_data = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_exp_resp = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_chk_data = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_aw_done = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_w_done = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_lfsr = 0xd00df00dU;
        __Vdly__tb_rv32_soc_top__DOT__ch_gap = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_aw_dly = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_w_dly = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_m0_arvalid = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_m0_rready = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata = 0U;
        vlSelf->tb_rv32_soc_top__DOT__ch_m0_wstrb = 0xfU;
        __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid = 0U;
        __Vdly__tb_rv32_soc_top__DOT__ch_m0_bready = 0U;
    }
    vlSelf->tb_rv32_soc_top__DOT__s2_lfsr = __Vdly__tb_rv32_soc_top__DOT__s2_lfsr;
    vlSelf->tb_rv32_soc_top__DOT__irq_delay_cnt = __Vdly__tb_rv32_soc_top__DOT__irq_delay_cnt;
    vlSelf->tb_rv32_soc_top__DOT__s2_r_busy = __Vdly__tb_rv32_soc_top__DOT__s2_r_busy;
    vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q = __Vdly__tb_rv32_soc_top__DOT__s2_r_addr_q;
    vlSelf->tb_rv32_soc_top__DOT__s2_r_wait_q = __Vdly__tb_rv32_soc_top__DOT__s2_r_wait_q;
    vlSelf->tb_rv32_soc_top__DOT__s2_aw_seen = __Vdly__tb_rv32_soc_top__DOT__s2_aw_seen;
    vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q = __Vdly__tb_rv32_soc_top__DOT__s2_aw_addr_q;
    vlSelf->tb_rv32_soc_top__DOT__s2_w_seen = __Vdly__tb_rv32_soc_top__DOT__s2_w_seen;
    vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q = __Vdly__tb_rv32_soc_top__DOT__s2_w_data_q;
    vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q = __Vdly__tb_rv32_soc_top__DOT__s2_w_strb_q;
    vlSelf->tb_rv32_soc_top__DOT__s2_b_busy = __Vdly__tb_rv32_soc_top__DOT__s2_b_busy;
    vlSelf->tb_rv32_soc_top__DOT__s2_b_wait_q = __Vdly__tb_rv32_soc_top__DOT__s2_b_wait_q;
    if (__Vdlyvset__tb_rv32_soc_top__DOT__check_log__v0) {
        vlSelf->tb_rv32_soc_top__DOT__check_log[__Vdlyvdim0__tb_rv32_soc_top__DOT__check_log__v0] 
            = __Vdlyvval__tb_rv32_soc_top__DOT__check_log__v0;
    }
    vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i = __Vdly__tb_rv32_soc_top__DOT__s2_rvalid_i;
    vlSelf->tb_rv32_soc_top__DOT__s2_bvalid_i = __Vdly__tb_rv32_soc_top__DOT__s2_bvalid_i;
    vlSelf->tb_rv32_soc_top__DOT__irq_level_reg = __Vdly__tb_rv32_soc_top__DOT__irq_level_reg;
    vlSelf->tb_rv32_soc_top__DOT__ch_lfsr = __Vdly__tb_rv32_soc_top__DOT__ch_lfsr;
    vlSelf->tb_rv32_soc_top__DOT__m0_chaos_txns = __Vdly__tb_rv32_soc_top__DOT__m0_chaos_txns;
    vlSelf->tb_rv32_soc_top__DOT__m0_chaos_errs = __Vdly__tb_rv32_soc_top__DOT__m0_chaos_errs;
    vlSelf->tb_rv32_soc_top__DOT__ch_gap = __Vdly__tb_rv32_soc_top__DOT__ch_gap;
    vlSelf->tb_rv32_soc_top__DOT__ch_idx = __Vdly__tb_rv32_soc_top__DOT__ch_idx;
    vlSelf->tb_rv32_soc_top__DOT__ch_op = __Vdly__tb_rv32_soc_top__DOT__ch_op;
    vlSelf->tb_rv32_soc_top__DOT__ch_rsp_dly = __Vdly__tb_rv32_soc_top__DOT__ch_rsp_dly;
    vlSelf->tb_rv32_soc_top__DOT__ch_aw_dly = __Vdly__tb_rv32_soc_top__DOT__ch_aw_dly;
    vlSelf->tb_rv32_soc_top__DOT__ch_w_dly = __Vdly__tb_rv32_soc_top__DOT__ch_w_dly;
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_rready = __Vdly__tb_rv32_soc_top__DOT__ch_m0_rready;
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_bready = __Vdly__tb_rv32_soc_top__DOT__ch_m0_bready;
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_awvalid = __Vdly__tb_rv32_soc_top__DOT__ch_m0_awvalid;
    vlSelf->tb_rv32_soc_top__DOT__ch_m0_wvalid = __Vdly__tb_rv32_soc_top__DOT__ch_m0_wvalid;
    vlSelf->tb_rv32_soc_top__DOT__ch_state = __Vdly__tb_rv32_soc_top__DOT__ch_state;
}

extern const VlUnpacked<CData/*3:0*/, 2048> Vtb_rv32_soc_top__ConstPool__TABLE_h4febd7b9_0;

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___nba_sequent__TOP__1(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___nba_sequent__TOP__1\n"); );
    // Init
    SData/*10:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*4:0*/ __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0;
    __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0;
    __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0 = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie;
    __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0;
    __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0;
    __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0;
    __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1;
    __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1;
    __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1;
    __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2;
    __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2;
    __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2;
    __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3;
    __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3;
    __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3;
    __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen;
    __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen = 0;
    CData/*0:0*/ __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen;
    __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen = 0;
    VlWide<7>/*223:0*/ __Vtemp_32;
    VlWide<4>/*127:0*/ __Vtemp_43;
    VlWide<4>/*127:0*/ __Vtemp_55;
    VlWide<5>/*159:0*/ __Vtemp_61;
    // Body
    __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen;
    __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0 = 0U;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 = 0U;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 = 0U;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 = 0U;
    __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 = 0U;
    __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie;
    vlSelf->tb_rv32_soc_top__DOT__abs_cycles = ((IData)(1U) 
                                                + vlSelf->tb_rv32_soc_top__DOT__abs_cycles);
    if (VL_UNLIKELY((0x2625a00U == vlSelf->tb_rv32_soc_top__DOT__abs_cycles))) {
        VL_WRITEF("\n[WATCHDOG] global cycle budget (40000000) exhausted -- aborting\n>>> FAILURES DETECTED (watchdog) <<<\n");
        VL_FINISH_MT("tb_rv32_soc_top.sv", 3310, "");
    }
    if (vlSelf->tb_rv32_soc_top__DOT__rst_ni) {
        if (VL_UNLIKELY((IData)((0x600000U == (0xe00000U 
                                               & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU]))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] M0 RRESP is EXOKAY/X\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        if ((1U & ((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                      >> 0xbU) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i))) 
                    | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                        >> 6U) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_awready_i)))) 
                   | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                       >> 1U) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_wready_i)))))) {
            vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_cur 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_cur);
            if (VL_GTS_III(32, vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_cur, vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_max)) {
                vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_max 
                    = vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_cur;
            }
        } else {
            vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_cur = 0U;
        }
        vlSelf->tb_rv32_soc_top__DOT__rst_low_cycles = 0U;
        if (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
              >> 0xbU) & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i))) {
            vlSelf->tb_rv32_soc_top__DOT__cov_s2_rd 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_s2_rd);
        }
        if (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
              >> 6U) & (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_awready_i))) {
            vlSelf->tb_rv32_soc_top__DOT__cov_s2_wr 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_s2_wr);
        }
        if (VL_UNLIKELY((IData)((0x30000U == (0x70000U 
                                              & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU]))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] M0 BRESP is EXOKAY/X\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        if (VL_UNLIKELY(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                          >> 0xbU) & (4U != (0xfU & 
                                             (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U] 
                                              >> 0xbU)))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] S2 AR routed with non-MMIO address\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        if (VL_UNLIKELY(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                          >> 6U) & (4U != (0xfU & (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                                   >> 6U)))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] S2 AW routed with non-MMIO address\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        if (VL_UNLIKELY(((IData)(vlSelf->tb_rv32_soc_top__DOT__p_s2_ar_stall) 
                         & (((~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                 >> 0xbU)) | (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U] 
                                                << 0x11U) 
                                               | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                                  >> 0xfU)) 
                                              != vlSelf->tb_rv32_soc_top__DOT__p_s2_araddr)) 
                            | ((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                      >> 0xcU)) != (IData)(vlSelf->tb_rv32_soc_top__DOT__p_s2_arprot)))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] S2 AR channel changed while !ARREADY\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        vlSelf->tb_rv32_soc_top__DOT__p_s2_ar_stall 
            = (1U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                      >> 0xbU) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i))));
        vlSelf->tb_rv32_soc_top__DOT__p_s2_araddr = 
            ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U] 
              << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                           >> 0xfU));
        vlSelf->tb_rv32_soc_top__DOT__p_s2_arprot = 
            (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                   >> 0xcU));
        if (VL_UNLIKELY(((IData)(vlSelf->tb_rv32_soc_top__DOT__p_s2_aw_stall) 
                         & (((~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                 >> 6U)) | (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                              << 0x16U) 
                                             | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                                >> 0xaU)) 
                                            != vlSelf->tb_rv32_soc_top__DOT__p_s2_awaddr)) 
                            | ((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                      >> 7U)) != (IData)(vlSelf->tb_rv32_soc_top__DOT__p_s2_awprot)))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] S2 AW channel changed while !AWREADY\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        vlSelf->tb_rv32_soc_top__DOT__p_s2_aw_stall 
            = (1U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                      >> 6U) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_awready_i))));
        vlSelf->tb_rv32_soc_top__DOT__p_s2_awaddr = 
            ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
              << 0x16U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                           >> 0xaU));
        vlSelf->tb_rv32_soc_top__DOT__p_s2_awprot = 
            (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                   >> 7U));
        if (VL_UNLIKELY(((IData)(vlSelf->tb_rv32_soc_top__DOT__p_s2_w_stall) 
                         & (((~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                                 >> 1U)) | (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                              << 0x1aU) 
                                             | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                                                >> 6U)) 
                                            != vlSelf->tb_rv32_soc_top__DOT__p_s2_wdata)) 
                            | ((0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                                        >> 2U)) != (IData)(vlSelf->tb_rv32_soc_top__DOT__p_s2_wstrb)))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] S2 W channel changed while !WREADY\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        vlSelf->tb_rv32_soc_top__DOT__p_s2_w_stall 
            = (1U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                      >> 1U) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__s2_wready_i))));
        vlSelf->tb_rv32_soc_top__DOT__p_s2_wdata = 
            ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
              << 0x1aU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                           >> 6U));
        vlSelf->tb_rv32_soc_top__DOT__p_s2_wstrb = 
            (0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                     >> 2U));
        if (VL_UNLIKELY(((IData)(vlSelf->tb_rv32_soc_top__DOT__p_m0_r_stall) 
                         & (((~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                 >> 0x15U)) | (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
                                                 << 8U) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                                   >> 0x18U)) 
                                               != vlSelf->tb_rv32_soc_top__DOT__p_m0_rdata)) 
                            | ((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                      >> 0x16U)) != (IData)(vlSelf->tb_rv32_soc_top__DOT__p_m0_rresp)))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] M0 R channel changed while !RREADY\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        vlSelf->tb_rv32_soc_top__DOT__p_m0_r_stall 
            = (1U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                      >> 0x15U) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_rready_i))));
        vlSelf->tb_rv32_soc_top__DOT__p_m0_rdata = 
            ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
              << 8U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                        >> 0x18U));
        vlSelf->tb_rv32_soc_top__DOT__p_m0_rresp = 
            (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                   >> 0x16U));
        if (VL_UNLIKELY(((IData)(vlSelf->tb_rv32_soc_top__DOT__p_m0_b_stall) 
                         & ((~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                >> 0x10U)) | ((3U & 
                                               (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                                >> 0x11U)) 
                                              != (IData)(vlSelf->tb_rv32_soc_top__DOT__p_m0_bresp)))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] M0 B channel changed while !BREADY\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        vlSelf->tb_rv32_soc_top__DOT__p_m0_b_stall 
            = (1U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                      >> 0x10U) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_bready_i))));
        vlSelf->tb_rv32_soc_top__DOT__p_m0_bresp = 
            (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                   >> 0x11U));
        if (VL_UNLIKELY(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                          >> 0x15U) & (vlSelf->tb_rv32_soc_top__DOT__m0_ar_cnt 
                                       == vlSelf->tb_rv32_soc_top__DOT__m0_r_cnt)))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] M0 RVALID without an outstanding AR\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        if (VL_UNLIKELY(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                          >> 0x10U) & ((vlSelf->tb_rv32_soc_top__DOT__m0_aw_cnt 
                                        == vlSelf->tb_rv32_soc_top__DOT__m0_b_cnt) 
                                       | (vlSelf->tb_rv32_soc_top__DOT__m0_w_cnt 
                                          == vlSelf->tb_rv32_soc_top__DOT__m0_b_cnt))))) {
            vlSelf->tb_rv32_soc_top__DOT__proto_err 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
            VL_WRITEF("[PROTO ERR][cyc=%0#] M0 BVALID before both AW and W handshakes\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
        }
        if (((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i) 
             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
                >> 0x18U))) {
            vlSelf->tb_rv32_soc_top__DOT__m0_ar_cnt 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_ar_cnt);
            vlSelf->tb_rv32_soc_top__DOT__cov_m0_rd 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_m0_rd);
        }
        if (((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i) 
             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                >> 0x14U))) {
            vlSelf->tb_rv32_soc_top__DOT__m0_aw_cnt 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_aw_cnt);
        }
        if (((IData)(vlSelf->tb_rv32_soc_top__DOT__m0_wvalid_i) 
             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                >> 0x13U))) {
            vlSelf->tb_rv32_soc_top__DOT__m0_w_cnt 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_w_cnt);
        }
        if (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
              >> 0x15U) & (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_rready_i))) {
            vlSelf->tb_rv32_soc_top__DOT__m0_r_cnt 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_r_cnt);
            if ((0U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                              >> 0x16U)))) {
                vlSelf->tb_rv32_soc_top__DOT__cov_okay 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_okay);
            } else if ((2U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                     >> 0x16U)))) {
                vlSelf->tb_rv32_soc_top__DOT__cov_slverr 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_slverr);
            } else if ((3U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                     >> 0x16U)))) {
                vlSelf->tb_rv32_soc_top__DOT__cov_decerr 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_decerr);
            }
        }
        if (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
              >> 0x10U) & (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_bready_i))) {
            vlSelf->tb_rv32_soc_top__DOT__m0_b_cnt 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__m0_b_cnt);
            if ((0U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                              >> 0x11U)))) {
                vlSelf->tb_rv32_soc_top__DOT__cov_okay 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_okay);
            } else if ((2U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                     >> 0x11U)))) {
                vlSelf->tb_rv32_soc_top__DOT__cov_slverr 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_slverr);
            } else if ((3U == (3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                     >> 0x11U)))) {
                vlSelf->tb_rv32_soc_top__DOT__cov_decerr 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_decerr);
            }
            vlSelf->tb_rv32_soc_top__DOT__cov_m0_wr 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__cov_m0_wr);
        }
    } else {
        vlSelf->tb_rv32_soc_top__DOT__rst_low_cycles 
            = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__rst_low_cycles);
        vlSelf->tb_rv32_soc_top__DOT__p_s2_ar_stall = 0U;
        vlSelf->tb_rv32_soc_top__DOT__p_s2_aw_stall = 0U;
        vlSelf->tb_rv32_soc_top__DOT__p_s2_w_stall = 0U;
        vlSelf->tb_rv32_soc_top__DOT__p_m0_r_stall = 0U;
        vlSelf->tb_rv32_soc_top__DOT__p_m0_b_stall = 0U;
        vlSelf->tb_rv32_soc_top__DOT__m0_ar_cnt = 0U;
        vlSelf->tb_rv32_soc_top__DOT__m0_r_cnt = 0U;
        vlSelf->tb_rv32_soc_top__DOT__m0_aw_cnt = 0U;
        vlSelf->tb_rv32_soc_top__DOT__m0_w_cnt = 0U;
        vlSelf->tb_rv32_soc_top__DOT__m0_b_cnt = 0U;
        if ((VL_LTES_III(32, 3U, vlSelf->tb_rv32_soc_top__DOT__rst_low_cycles) 
             & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni)))) {
            if (VL_UNLIKELY((0U != ((0x10U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                              >> 7U)) 
                                    | ((8U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                              >> 3U)) 
                                       | ((4U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                                                 << 1U)) 
                                          | ((2U & 
                                              (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                               >> 0x14U)) 
                                             | (1U 
                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                                   >> 0x10U))))))))) {
                vlSelf->tb_rv32_soc_top__DOT__proto_err 
                    = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__proto_err);
                VL_WRITEF("[PROTO ERR][cyc=%0#] VALID outputs not idle while held in reset\n",
                          32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt);
            }
        }
    }
    if (vlSelf->tb_rv32_soc_top__DOT__rst_ni) {
        if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__do_write) {
            if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wstrb))) {
                __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 
                    = (0xffU & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wdata);
                __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 = 1U;
                __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 = 0U;
                __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0 
                    = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_waddr;
            }
            if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wstrb))) {
                __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 
                    = (0xffU & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wdata 
                                >> 8U));
                __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 = 1U;
                __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 = 8U;
                __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1 
                    = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_waddr;
            }
            if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wstrb))) {
                __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 
                    = (0xffU & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wdata 
                                >> 0x10U));
                __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 = 1U;
                __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 = 0x10U;
                __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2 
                    = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_waddr;
            }
            if ((8U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wstrb))) {
                __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 
                    = (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wdata 
                       >> 0x18U);
                __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 = 1U;
                __Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 = 0x18U;
                __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3 
                    = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_waddr;
            }
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__bvalid_reg = 1U;
            __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen = 0U;
            __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen = 0U;
        } else if (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_handshake) 
                    & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen)))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_addr_reg 
                = (0x3fffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[1U] 
                              >> 0xcU));
            __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen = 1U;
        } else if (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_handshake) 
                    & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen)))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_data_reg 
                = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[1U] 
                    << 0x1aU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[0U] 
                                 >> 6U));
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_strb_reg 
                = (0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in[0U] 
                           >> 2U));
            __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen = 1U;
        } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__b_handshake) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__bvalid_reg = 0U;
        }
        if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall) {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out 
                = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out;
            __Vtemp_32[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U];
            __Vtemp_32[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[2U];
            __Vtemp_32[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U];
            __Vtemp_32[4U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U];
            __Vtemp_32[5U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[5U];
            __Vtemp_32[6U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[6U];
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U];
            __Vtemp_43[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[1U];
            __Vtemp_43[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U];
            __Vtemp_43[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U];
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] 
                = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U];
            __Vtemp_55[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U];
            __Vtemp_55[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U];
            __Vtemp_55[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[3U];
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U];
            __Vtemp_61[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U];
            __Vtemp_61[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U];
            __Vtemp_61[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U];
            __Vtemp_61[4U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U];
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U];
        } else if ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out 
                = (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.in);
            __Vtemp_32[1U] = 0U;
            __Vtemp_32[2U] = 0U;
            __Vtemp_32[3U] = 0U;
            __Vtemp_32[4U] = 0U;
            __Vtemp_32[5U] = 0U;
            __Vtemp_32[6U] = 0U;
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] = 0U;
            __Vtemp_43[1U] = 0U;
            __Vtemp_43[2U] = 0U;
            __Vtemp_43[3U] = 0U;
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] = 0U;
            __Vtemp_55[1U] = 0U;
            __Vtemp_55[2U] = 0U;
            __Vtemp_55[3U] = 0U;
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] = 0U;
            __Vtemp_61[1U] = 0U;
            __Vtemp_61[2U] = 0U;
            __Vtemp_61[3U] = 0U;
            __Vtemp_61[4U] = 0U;
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] = 0U;
        } else {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out 
                = ((IData)((0ULL != (0x300000000ULL 
                                     & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.in)))
                    ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out
                    : (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.in));
            if ((1U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out))) {
                __Vtemp_32[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U];
                __Vtemp_32[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[2U];
                __Vtemp_32[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U];
                __Vtemp_32[4U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U];
                __Vtemp_32[5U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[5U];
                __Vtemp_32[6U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[6U];
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                    = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U];
                __Vtemp_61[1U] = 0U;
                __Vtemp_61[2U] = 0U;
                __Vtemp_61[3U] = 0U;
                __Vtemp_61[4U] = 0U;
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] = 0U;
            } else {
                if ((1U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                           | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall)))) {
                    __Vtemp_32[1U] = 0U;
                    __Vtemp_32[2U] = 0U;
                    __Vtemp_32[3U] = 0U;
                    __Vtemp_32[4U] = 0U;
                    __Vtemp_32[5U] = 0U;
                    __Vtemp_32[6U] = 0U;
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] = 0U;
                } else {
                    __Vtemp_32[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[1U];
                    __Vtemp_32[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[2U];
                    __Vtemp_32[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[3U];
                    __Vtemp_32[4U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[4U];
                    __Vtemp_32[5U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[5U];
                    __Vtemp_32[6U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[6U];
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in[0U];
                }
                __Vtemp_61[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[1U];
                __Vtemp_61[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[2U];
                __Vtemp_61[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[3U];
                __Vtemp_61[4U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[4U];
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                    = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in[0U];
            }
            if ((1U & ((((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                         >> 2U) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall)) 
                       | (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out)))) {
                __Vtemp_43[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[1U];
                __Vtemp_43[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U];
                __Vtemp_43[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U];
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] 
                    = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U];
            } else if ((1U & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                               >> 1U) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall))))) {
                __Vtemp_43[1U] = 0U;
                __Vtemp_43[2U] = 0U;
                __Vtemp_43[3U] = 0U;
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] = 0U;
            } else {
                __Vtemp_43[1U] = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[0U] 
                                   >> 0x1fU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[1U] 
                                                << 1U));
                __Vtemp_43[2U] = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[1U] 
                                   >> 0x1fU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[2U] 
                                                << 1U));
                __Vtemp_43[3U] = ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[2U] 
                                   >> 0x1fU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[3U] 
                                                << 1U));
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] 
                    = (1U | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in[0U] 
                             << 1U));
            }
            __Vtemp_55[1U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in[1U];
            __Vtemp_55[2U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in[2U];
            __Vtemp_55[3U] = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in[3U];
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in[0U];
        }
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__err_resp_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__err_resp_reg;
        if (((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state)) 
             & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out) 
                >> 2U))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg 
                = (3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out));
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg 
                = (3U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if.out) 
                         >> 2U));
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__err_resp_reg 
                = (3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if.out));
        }
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__err_resp_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__err_resp_reg;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg;
        if ((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg = 0U;
            if ((4U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg 
                    = (3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg 
                    = (3U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if.out) 
                             >> 2U));
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__err_resp_reg 
                    = (3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if.out));
            }
        } else if ((1U == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state))) {
            if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_handshake) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg = 1U;
            }
            if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_handshake) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg = 1U;
            }
        }
        if ((4U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) {
            __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie = 0U;
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base 
                = (0x3fffffffU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[1U] 
                                   << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[0U] 
                                                >> 0xfU)));
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_irq 
                = (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause 
                   >> 0x1fU);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_code 
                = (0x1fU & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie 
                = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie;
        } else {
            if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_taken) {
                __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie 
                    = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie = 1U;
            } else if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_write_en) {
                if ((0x300U == (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                          >> 0x10U)))) {
                    __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie 
                        = (1U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
                                 >> 3U));
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie 
                        = (1U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
                                 >> 7U));
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_taken)))) {
                if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_write_en) {
                    if ((0x300U != (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                              >> 0x10U)))) {
                        if ((0x304U != (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                                  >> 0x10U)))) {
                            if ((0x305U != (0xfffU 
                                            & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                               >> 0x10U)))) {
                                if ((0x341U == (0xfffU 
                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                                   >> 0x10U)))) {
                                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base 
                                        = (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
                                           >> 2U);
                                }
                                if ((0x341U != (0xfffU 
                                                & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                                   >> 0x10U)))) {
                                    if ((0x342U == 
                                         (0xfffU & 
                                          (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                           >> 0x10U)))) {
                                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_irq 
                                            = (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
                                               >> 0x1fU);
                                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_code 
                                            = (0x1fU 
                                               & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U] 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[0U];
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U] 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[1U];
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[2U] 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem[2U];
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__next_state;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_next;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_reg 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_next;
        if ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                      >> 2U)))) {
            if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_taken)))) {
                if (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_write_en) {
                    if ((0x300U != (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                              >> 0x10U)))) {
                        if ((0x304U != (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                                  >> 0x10U)))) {
                            if ((0x305U == (0xfffU 
                                            & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                               >> 0x10U)))) {
                                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base 
                                    = (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
                                       >> 2U);
                            }
                        }
                        if ((0x304U == (0xfffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in[2U] 
                                                  >> 0x10U)))) {
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_msie 
                                = (1U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
                                         >> 3U));
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_meie 
                                = (1U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
                                         >> 0xbU));
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_mtie 
                                = (1U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val 
                                         >> 7U));
                        }
                    }
                }
            }
        }
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__next_state;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state 
            = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__next_state;
    } else {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__err_resp_reg = 0U;
        __Vtemp_32[1U] = 0U;
        __Vtemp_32[2U] = 0U;
        __Vtemp_32[3U] = 0U;
        __Vtemp_32[4U] = 0U;
        __Vtemp_32[5U] = 0U;
        __Vtemp_32[6U] = 0U;
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__err_resp_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg = 0U;
        __Vtemp_43[1U] = 0U;
        __Vtemp_43[2U] = 0U;
        __Vtemp_43[3U] = 0U;
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U] = 0U;
        __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie = 0U;
        __Vtemp_55[1U] = 0U;
        __Vtemp_55[2U] = 0U;
        __Vtemp_55[3U] = 0U;
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] = 0U;
        __Vtemp_61[1U] = 0U;
        __Vtemp_61[2U] = 0U;
        __Vtemp_61[3U] = 0U;
        __Vtemp_61[4U] = 0U;
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_reg = 0x13U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2 = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter = 0x20U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[0U] = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[1U] = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem[2U] = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state = 0U;
        __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen = 0U;
        __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__bvalid_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_data_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_addr_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_strb_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_reg = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_irq = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_code = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_msie = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_meie = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_mtie = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state = 0U;
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie = 0U;
    }
    if ((IData)((((0x1000000000000ULL == (0x1000000000001ULL 
                                          & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in)) 
                  & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall))) 
                 & (0U != (0x1fU & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                            >> 0x21U))))))) {
        __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0 
            = (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                       >> 1U));
        __Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0 = 1U;
        __Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0 
            = (0x1fU & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                >> 0x21U)));
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
        = __Vtemp_32[1U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[2U] 
        = __Vtemp_32[2U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
        = __Vtemp_32[3U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
        = __Vtemp_32[4U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[5U] 
        = __Vtemp_32[5U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[6U] 
        = __Vtemp_32[6U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[1U] 
        = __Vtemp_43[1U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
        = __Vtemp_43[2U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
        = __Vtemp_43[3U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U] 
        = __Vtemp_55[1U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U] 
        = __Vtemp_55[2U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[3U] 
        = __Vtemp_55[3U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
        = __Vtemp_61[1U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
        = __Vtemp_61[2U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
        = __Vtemp_61[3U];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
        = __Vtemp_61[4U];
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__sign 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_reg 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen_next));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__rst_ni) 
           && (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen_next));
    if (__Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0] 
            = __Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem__v0;
    }
    if (__Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg[__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0))) 
                & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg
                [__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0) 
                                   << (IData)(__Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v0))));
    }
    if (__Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg[__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1))) 
                & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg
                [__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1) 
                                   << (IData)(__Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v1))));
    }
    if (__Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg[__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2))) 
                & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg
                [__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2) 
                                   << (IData)(__Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v2))));
    }
    if (__Vdlyvset__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3) {
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg[__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3))) 
                & vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg
                [__Vdlyvdim0__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3) 
                                   << (IData)(__Vdlyvlsb__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__sram_reg__v3))));
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen 
        = __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen 
        = __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen;
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.in 
        = ((0x400U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                      << 6U)) | ((0x300U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                            >> 0xcU)) 
                                 | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                    >> 0x18U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
        = ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U]) 
           | (0xfeU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                       >> 1U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
        = ((0x3ffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U]) 
           | (0xfffc0000U & ((0xf0000000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                             << 0xbU)) 
                             | ((0xf800000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                               << 1U)) 
                                | (0x7c0000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                << 9U))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
        = ((0xfeU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U]) 
           | (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                    >> 0x15U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
        = ((0x7fffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U]) 
           | ((IData)((((QData)((IData)((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                               >> 0xeU)))) 
                        << 0x20U) | (QData)((IData)(
                                                    ((0xfe000000U 
                                                      & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                                          << 0x1eU) 
                                                         | (0x3e000000U 
                                                            & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                               >> 2U)))) 
                                                     | (0x1ffffffU 
                                                        & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                                            << 0x17U) 
                                                           | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                              >> 9U)))))))) 
              << 0xfU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
        = ((0xfffc0000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U]) 
           | (((IData)((((QData)((IData)((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                >> 0xeU)))) 
                         << 0x20U) | (QData)((IData)(
                                                     ((0xfe000000U 
                                                       & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                                           << 0x1eU) 
                                                          | (0x3e000000U 
                                                             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                                >> 2U)))) 
                                                      | (0x1ffffffU 
                                                         & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                                             << 0x17U) 
                                                            | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                               >> 9U)))))))) 
               >> 0x11U) | ((IData)(((((QData)((IData)(
                                                       (7U 
                                                        & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                           >> 0xeU)))) 
                                       << 0x20U) | (QData)((IData)(
                                                                   ((0xfe000000U 
                                                                     & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                                                         << 0x1eU) 
                                                                        | (0x3e000000U 
                                                                           & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                                              >> 2U)))) 
                                                                    | (0x1ffffffU 
                                                                       & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                                                           << 0x17U) 
                                                                          | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                                             >> 9U))))))) 
                                     >> 0x20U)) << 0xfU)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
        = ((0xffff8003U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U]) 
           | (0xfffffffcU & ((0x7ff8U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                          << 0xdU) 
                                         | (0x1ff8U 
                                            & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                               >> 0x13U)))) 
                             | ((0U == (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                 >> 0x11U))) 
                                << 2U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
        = ((0xfffffffcU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U]) 
           | (((0x30200073U == ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                 << 0x1eU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                              >> 2U))) 
               << 1U) | (0x73U == ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                    << 0x1eU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                 >> 2U)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
        = (((QData)((IData)((0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                     >> 0x1bU)))) << 0x22U) 
           | (((QData)((IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                 << 0x1cU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                                              >> 4U)))) 
               << 2U) | (QData)((IData)((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                               >> 4U))))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err = 0U;
    if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
        if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err 
                = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_reg;
        }
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U] 
        = ((0x3fffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[3U]) 
           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_reg)) 
                        << 5U) | (QData)((IData)((0x10U 
                                                  | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_reg) 
                                                      << 1U) 
                                                     | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_reg))))))) 
              << 0x16U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U] 
        = ((0xf8000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U]) 
           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_reg)) 
                         << 5U) | (QData)((IData)((0x10U 
                                                   | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_reg) 
                                                       << 1U) 
                                                      | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_reg))))))) 
               >> 0xaU) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_reg)) 
                                      << 5U) | (QData)((IData)(
                                                               (0x10U 
                                                                | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_reg) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_reg)))))) 
                                    >> 0x20U)) << 0x16U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U] 
        = ((0x3fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U]) 
           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg)) 
                        << 4U) | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_reg)))) 
              << 6U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U] 
        = ((0xfffffc00U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[8U]) 
           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg)) 
                         << 4U) | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_reg)))) 
               >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg)) 
                                       << 4U) | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_reg))) 
                                     >> 0x20U)) << 6U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[6U] 
        = ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[6U]) 
           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_reg)) 
                        << 0x24U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg)) 
                                      << 4U) | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_reg))))) 
              << 1U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U] 
        = ((0xffffffc0U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[7U]) 
           | (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_reg)) 
                         << 0x24U) | (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg)) 
                                       << 4U) | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_reg))))) 
               >> 0x1fU) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_reg)) 
                                       << 0x24U) | 
                                      (((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg)) 
                                        << 4U) | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_reg)))) 
                                     >> 0x20U)) << 1U)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U] 
        = ((0x7ffffffU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[4U]) 
           | ((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg)) 
                        << 6U) | (QData)((IData)((((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg) 
                                                   << 2U) 
                                                  | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg) 
                                                      << 1U) 
                                                     | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_reg))))))) 
              << 0x1bU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[5U] 
        = (((IData)((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg)) 
                      << 6U) | (QData)((IData)((((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg) 
                                                 << 2U) 
                                                | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg) 
                                                    << 1U) 
                                                   | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_reg))))))) 
            >> 5U) | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg)) 
                                 << 6U) | (QData)((IData)(
                                                          (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg) 
                                                            << 2U) 
                                                           | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_reg)))))) 
                               >> 0x20U)) << 0x1bU));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[6U] 
        = ((0xfffffffeU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in[6U]) 
           | ((IData)(((((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg)) 
                         << 6U) | (QData)((IData)((
                                                   ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg) 
                                                    << 2U) 
                                                   | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg) 
                                                       << 1U) 
                                                      | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_reg)))))) 
                       >> 0x20U)) >> 5U));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_err = 0U;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_rdata 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_reg;
    if ((4U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
        if ((1U & (~ ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state) 
                      >> 1U)))) {
            if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state))) {
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_err 
                    = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_reg;
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_rdata 
                    = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_reg;
            }
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie 
        = (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_meie) 
            << 0xbU) | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_mtie) 
                         << 7U) | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_msie) 
                                   << 3U)));
    __Vtableidx1 = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.in;
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.out 
        = Vtb_rv32_soc_top__ConstPool__TABLE_h4febd7b9_0
        [__Vtableidx1];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in 
        = ((0x1fc0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                       << 5U)) | ((0x38U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                            >> 0xcU)) 
                                  | ((4U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                            >> 6U)) 
                                     | (3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U]))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie 
        = __Vdly__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie;
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.out 
        = ((9U == (0xfU & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                   >> 0x22U)))) ? (0xfULL 
                                                   | ((QData)((IData)(
                                                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                                                       >> 2U))) 
                                                      << 4U))
            : ((0xaU == (0xfU & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                         >> 0x22U))))
                ? (((QData)((IData)((((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                               >> 2U)) 
                                      << 0x18U) | (
                                                   (0xff0000U 
                                                    & ((IData)(
                                                               (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                                                >> 2U)) 
                                                       << 0x10U)) 
                                                   | ((0xff00U 
                                                       & ((IData)(
                                                                  (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                                                   >> 2U)) 
                                                          << 8U)) 
                                                      | (0xffU 
                                                         & (IData)(
                                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                                                    >> 2U)))))))) 
                    << 4U) | (QData)((IData)((0xfU 
                                              & ((IData)(1U) 
                                                 << 
                                                 (3U 
                                                  & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in)))))))
                : ((0xbU == (0xfU & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                             >> 0x22U))))
                    ? (((QData)((IData)((((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                                   >> 2U)) 
                                          << 0x10U) 
                                         | (0xffffU 
                                            & (IData)(
                                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                                       >> 2U)))))) 
                        << 4U) | (QData)((IData)(((1U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
                                                              >> 1U)))
                                                   ? 0xcU
                                                   : 3U))))
                    : 0ULL)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
        = (((QData)((IData)((0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                     >> 0x1bU)))) << 0x20U) 
           | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_rdata)));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_uses_rs2 
        = ((0x80U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U])
            ? ((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                      >> 6U)) && ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                            >> 5U))) 
                                  && ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 4U))) 
                                      && ((1U & (~ 
                                                 (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 2U)) 
                                              && (1U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                     >> 1U)))))))
            : ((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                      >> 6U)) && ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                            >> 4U))) 
                                  && ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 3U))) 
                                      && ((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                 >> 2U)) 
                                          && (1U & 
                                              (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                               >> 1U)))))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs2_eff 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_uses_rs2)
            ? (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                        >> 0x17U)) : 0U);
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
        = (0xffffc0U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
    if ((0x1000U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
        if ((0x800U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
            if ((0x400U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                if ((0x200U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                } else if ((0x100U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                } else if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                    if ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                        if ((0x20U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                            if ((0x10U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                    = ((0xffffe3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out) 
                                       | (0x10U | (0xcU 
                                                   & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                                      >> 1U))));
                                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0x390dcU;
                            } else if ((8U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                    = ((0xffffe3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out) 
                                       | (0x10U | (0xcU 
                                                   & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                                      >> 1U))));
                                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0x390dcU;
                            } else {
                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                    = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                            }
                        } else if ((0x10U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                = ((0xffffe3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out) 
                                   | (0x10U | (0xcU 
                                               & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                                  >> 1U))));
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0x9000U;
                        } else if ((8U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                = ((0xffffe3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out) 
                                   | (0x10U | (0xcU 
                                               & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                                  >> 1U))));
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0x9000U;
                        } else {
                            if ((1U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                    = (1U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                            } else if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                                 >> 1U)))) {
                                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                    = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                            }
                            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                        }
                    } else {
                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                            = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                    }
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                }
            } else if ((0x200U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                if ((0x100U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                    if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                        if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                      >> 6U)))) {
                            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                        }
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                            = ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                                ? 0x5130U : 0U);
                    } else {
                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                            = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                    }
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                }
            } else if ((0x100U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                    if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                  >> 6U)))) {
                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                            = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    }
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                        = ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                            ? 0x5180U : 0U);
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                }
            } else if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                              >> 6U)))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                }
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                    = ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                        ? ((0x20U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                            ? ((0x10U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                                ? ((8U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                                    ? 0x30228U : 0x30227U)
                                : ((8U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                                    ? 0x30226U : 0x30225U))
                            : ((0x10U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                                ? 0U : 0x10220U)) : 0U);
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                    = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
            }
        } else {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
        }
    } else if ((0x800U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
        if ((0x400U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
            if ((0x200U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                    = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
            } else if ((0x100U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                    if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                  >> 6U)))) {
                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                            = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    }
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                        = ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                            ? 0x310ccU : 0U);
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                }
            } else if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                if ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                    if ((4U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                            = (0x20U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    }
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0x21000U;
                } else {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
                }
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                    = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
            }
        } else if ((0x200U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
        } else if ((0x100U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
        } else if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
            if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                          >> 6U)))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                    = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
            }
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                = ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                    ? ((0U == (7U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                     >> 3U))) ? 0x49aU
                        : ((1U == (7U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                         >> 3U))) ? 0x49bU
                            : ((2U == (7U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                                             >> 3U)))
                                ? 0x499U : 0U))) : 0U);
        } else {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
        }
    } else if ((0x400U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
        if ((0x200U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
        } else if ((0x100U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
            if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
                if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                              >> 6U)))) {
                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                        = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                }
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                    = ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                        ? 0x370ccU : 0U);
            } else {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                    = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
                vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
            }
        } else if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
            if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                          >> 6U)))) {
                vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                    = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
            }
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                = ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                    ? 0x21080U : 0U);
        } else {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
        }
    } else if ((0x200U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
            = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
    } else if ((0x100U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
            = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
    } else if ((0x80U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))) {
        if ((1U & (~ ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in) 
                      >> 6U)))) {
            vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
        }
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
            = ((0x40U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                ? ((0x20U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                    ? ((0x10U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                        ? 0U : ((8U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                                 ? 0x3884U : 0x3883U))
                    : ((0x10U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                        ? ((8U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                            ? 0U : 0x3882U) : ((8U 
                                                & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in))
                                                ? 0x3881U
                                                : 0x3880U)))
                : 0U);
    } else {
        vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
            = (2U | vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out);
        vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls = 0U;
    }
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out 
        = ((1U & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                          >> 0x23U))) ? 0U : ((1U & (IData)(
                                                            (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                                                             >> 0x22U)))
                                               ? ((1U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                                                              >> 0x21U)))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(
                                                              (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                                                               >> 0x20U)))
                                                    ? 0U
                                                    : 
                                                   (0xffffU 
                                                    & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in))))
                                               : ((1U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                                                              >> 0x21U)))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(
                                                              (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                                                               >> 0x20U)))
                                                    ? 
                                                   (0xffU 
                                                    & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in))
                                                    : (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in))
                                                   : 
                                                  ((1U 
                                                    & (IData)(
                                                              (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                                                               >> 0x20U)))
                                                    ? 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (IData)(
                                                                           (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                                                                            >> 0xfU))))) 
                                                     << 0x10U) 
                                                    | (0xffffU 
                                                       & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in)))
                                                    : 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (IData)(
                                                                           (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
                                                                            >> 7U))))) 
                                                     << 8U) 
                                                    | (0xffU 
                                                       & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in)))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
        = ((0x3fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out) 
           | ((0x800000U & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                            << 0x10U)) | ((0x7f8000U 
                                           & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                                              << 7U)) 
                                          | ((0x6000U 
                                              & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                                                 >> 3U)) 
                                             | (0x1fc0U 
                                                & (vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls 
                                                   << 6U))))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_uses_rs1 
        = ((0x80U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U])
            ? ((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                      >> 6U)) && ((0x20U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U])
                                   ? ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 4U))) 
                                      && ((1U & (~ 
                                                 (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 2U)) 
                                              && ((1U 
                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                                          >> 4U) 
                                                         & (~ 
                                                            (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                                             >> 0x11U))))))))
                                   : ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 4U))) 
                                      && ((8U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U])
                                           ? ((1U & 
                                               (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 2U)) 
                                              && (1U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                     >> 1U)))
                                           : ((1U & 
                                               (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 2U)) 
                                              && (1U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                     >> 1U)))))))
            : ((0x40U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U])
                ? ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                             >> 4U))) && ((1U & (~ 
                                                 (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 2U)) 
                                              && (1U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                     >> 1U)))))
                : ((1U & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                             >> 4U))) && ((1U & (~ 
                                                 (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                >> 2U)) 
                                              && (1U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                                                     >> 1U)))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in[0U] 
        = ((((0xf8000000U & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                              << 0x1cU) | (0x8000000U 
                                           & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                              >> 4U)))) 
             | (0x7800000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                              << 3U))) | ((0x400000U 
                                           & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                              >> 2U)) 
                                          | (0x200000U 
                                             & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                                << 2U)))) 
           | ((0x1ffffcU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                            << 2U)) | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_err) 
                                        << 1U) | (1U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                                     >> 0x19U)))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in[1U] 
        = ((0x1fffffU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                         >> 4U)) | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                                     << 0x1cU) | (0xfe00000U 
                                                  & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                                     >> 4U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in[2U] 
        = ((0x1fffffU & (IData)((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out)) 
                                  << 0x20U) | (QData)((IData)(
                                                              ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                                                << 0x1cU) 
                                                               | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                                  >> 4U))))))) 
           | (0xffe00000U & (IData)((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out)) 
                                      << 0x20U) | (QData)((IData)(
                                                                  ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                                                    << 0x1cU) 
                                                                   | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                                      >> 4U))))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in[3U] 
        = ((0x1fffffU & (IData)(((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out)) 
                                   << 0x20U) | (QData)((IData)(
                                                               ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                                                 << 0x1cU) 
                                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                                   >> 4U))))) 
                                 >> 0x20U))) | (0xffe00000U 
                                                & (IData)(
                                                          ((((QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out)) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                                                                << 0x1cU) 
                                                                               | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                                                >> 4U))))) 
                                                           >> 0x20U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[0U] 
        = (7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                 >> 0x14U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[1U] 
        = (((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
               << 0x1cU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                            >> 4U)) + ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                                        << 0x1cU) | 
                                       (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                        >> 4U))) - (IData)(4U)) 
           << 3U);
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[2U] 
        = ((((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                << 0x1cU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                             >> 4U)) + ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                                         << 0x1cU) 
                                        | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                           >> 4U))) 
             - (IData)(4U)) >> 0x1dU) | ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                                          << 0x1fU) 
                                         | (0x7ffffff8U 
                                            & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                               >> 1U))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[3U] 
        = ((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                  >> 1U)) | ((IData)((((QData)((IData)(
                                                       ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                                         << 0x1cU) 
                                                        | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                           >> 4U)))) 
                                       << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out)))) 
                             << 3U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[4U] 
        = (((IData)((((QData)((IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                        << 0x1cU) | 
                                       (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                        >> 4U)))) << 0x20U) 
                     | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out)))) 
            >> 0x1dU) | ((IData)(((((QData)((IData)(
                                                    ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                                      << 0x1cU) 
                                                     | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                        >> 4U)))) 
                                    << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out))) 
                                  >> 0x20U)) << 3U));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[5U] 
        = ((IData)(((((QData)((IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                        << 0x1cU) | 
                                       (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                        >> 4U)))) << 0x20U) 
                     | (QData)((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out))) 
                    >> 0x20U)) >> 0x1dU);
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if.immext 
        = ((0x1000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out)
            ? ((0x800U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out)
                ? 0U : ((0x400U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out)
                         ? (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                     >> 0x17U)) : (0xfffff000U 
                                                   & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                                       << 0x18U) 
                                                      | (0xfff000U 
                                                         & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                                            >> 8U))))))
            : ((0x800U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out)
                ? ((0x400U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out)
                    ? (((- (IData)((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                          >> 7U)))) 
                        << 0x14U) | ((0xff000U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                                  >> 8U)) 
                                     | ((0x800U & (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                                   >> 0x11U)) 
                                        | (0x7feU & 
                                           ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                             << 4U) 
                                            | (0xeU 
                                               & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                                  >> 0x1cU)))))))
                    : (((- (IData)((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                          >> 7U)))) 
                        << 0xcU) | ((0x800U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                               >> 4U)) 
                                    | ((0x7e0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                                  << 4U)) 
                                       | (0x1eU & (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                                   >> 0xfU))))))
                : ((0x400U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out)
                    ? (((- (IData)((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                          >> 7U)))) 
                        << 0xcU) | ((0xfe0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                               << 4U)) 
                                    | (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                                >> 0xfU))))
                    : (((- (IData)((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                          >> 7U)))) 
                        << 0xcU) | (0xfffU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                               << 4U) 
                                              | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                                 >> 0x1cU)))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.writedata 
        = ((4U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[0U])
            ? ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[0U])
                ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[5U] 
                    << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[4U] 
                                 >> 3U)) : ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[0U])
                                             ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[5U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[4U] 
                                                   >> 3U))
                                             : ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[1U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[0U] 
                                                   >> 3U))))
            : ((2U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[0U])
                ? ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[0U])
                    ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[2U] 
                        << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[1U] 
                                     >> 3U)) : ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[3U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[2U] 
                                                   >> 3U)))
                : ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[0U])
                    ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[4U] 
                        << 0x1dU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[3U] 
                                     >> 3U)) : ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[5U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in[4U] 
                                                   >> 3U)))));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff 
        = ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_uses_rs1)
            ? (0x1fU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                         << 4U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                   >> 0x1cU))) : 0U);
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_raw_hazard 
        = (((IData)(((0xceU == (0xfeU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U])) 
                     & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U])) 
            & (0U != (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff))) 
           & ((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                 >> 8U) & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                           >> 0x17U)) & ((0x1fU & (
                                                   vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                                                   >> 9U)) 
                                         == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff))) 
              | ((IData)(((0x1800000U == (0x1800000U 
                                          & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U])) 
                          & (0U != (0x4040000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U])))) 
                 & ((0x1fU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                               << 1U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                         >> 0x1fU))) 
                    == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff)))));
}
