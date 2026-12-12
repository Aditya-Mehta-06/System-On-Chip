// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv32_soc_top.h for the primary calling header

#include "Vtb_rv32_soc_top__pch.h"
#include "Vtb_rv32_soc_top__Syms.h"
#include "Vtb_rv32_soc_top___024root.h"

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___nba_comb__TOP__1(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___nba_comb__TOP__1\n"); );
    // Body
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
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re 
        = (IData)(((0x5000000U == (0x5000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U])) 
                   & (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])));
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we 
        = (IData)(((0x3000000U == (0x3000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U])) 
                   & (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])));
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
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo;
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
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg;
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_next 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg;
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
