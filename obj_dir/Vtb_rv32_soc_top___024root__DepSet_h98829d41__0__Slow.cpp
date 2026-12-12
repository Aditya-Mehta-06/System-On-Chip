// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv32_soc_top.h for the primary calling header

#include "Vtb_rv32_soc_top__pch.h"
#include "Vtb_rv32_soc_top__Syms.h"
#include "Vtb_rv32_soc_top___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___dump_triggers__stl(Vtb_rv32_soc_top___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___eval_triggers__stl(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
    vlSelf->__VstlTriggered.set(1U, ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out 
                                      != vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if__out__0) 
                                     | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out 
                                        != vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if__out__0)));
    vlSelf->__VstlTriggered.set(2U, (0U != (((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                              ^ vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__0[0U]) 
                                             | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U] 
                                                ^ vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__0[1U])) 
                                            | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U] 
                                               ^ vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__0[2U]))));
    vlSelf->__VstlTriggered.set(3U, ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall) 
                                     != (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall__0)));
    vlSelf->__VstlTriggered.set(4U, ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in) 
                                     != (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if__in__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if__out__0 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if__out__0 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__0[0U] 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U];
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__0[1U] 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[1U];
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if__out__0[2U] 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[2U];
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall__0 
        = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall;
    vlSelf->__Vtrigprevexpr___TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if__in__0 
        = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VstlDidInit))))) {
        vlSelf->__VstlDidInit = 1U;
        vlSelf->__VstlTriggered.set(1U, 1U);
        vlSelf->__VstlTriggered.set(2U, 1U);
        vlSelf->__VstlTriggered.set(3U, 1U);
        vlSelf->__VstlTriggered.set(4U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_rv32_soc_top___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

extern const VlUnpacked<CData/*3:0*/, 2048> Vtb_rv32_soc_top__ConstPool__TABLE_h4febd7b9_0;

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___stl_sequent__TOP__0(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___stl_sequent__TOP__0\n"); );
    // Init
    SData/*10:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    VlWide<4>/*127:0*/ __Vtemp_3;
    // Body
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err = 0U;
    if ((2U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
        if ((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state))) {
            vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err 
                = vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_reg;
        }
    }
    vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_err = 0U;
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in 
        = (((QData)((IData)((0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                     >> 0x1bU)))) << 0x22U) 
           | (((QData)((IData)(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                 << 0x1cU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                                              >> 4U)))) 
               << 2U) | (QData)((IData)((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                               >> 4U))))));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.in 
        = ((0x400U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[1U] 
                      << 6U)) | ((0x300U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                            >> 0xcU)) 
                                 | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U] 
                                    >> 0x18U)));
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
    vlSelf->tb_rv32_soc_top__DOT__chaos_sel = ((0U 
                                                != (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state)) 
                                               | (IData)(vlSelf->tb_rv32_soc_top__DOT__m0_chaos_en));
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
    __Vtableidx1 = vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.in;
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.out 
        = Vtb_rv32_soc_top__ConstPool__TABLE_h4febd7b9_0
        [__Vtableidx1];
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in 
        = (((QData)((IData)((0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                     >> 0x1bU)))) << 0x20U) 
           | (QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_rdata)));
    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in 
        = ((0x1fc0U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U] 
                       << 5U)) | ((0x38U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                            >> 0xcU)) 
                                  | ((4U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                            >> 6U)) 
                                     | (3U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U]))));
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

VL_ATTR_COLD void Vtb_rv32_soc_top___024root___stl_comb__TOP__0(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___stl_comb__TOP__0\n"); );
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
