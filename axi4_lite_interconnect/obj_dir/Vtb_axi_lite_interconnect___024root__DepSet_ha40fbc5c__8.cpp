// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect__Syms.h"
#include "Vtb_axi_lite_interconnect___024root.h"

VL_INLINE_OPT void Vtb_axi_lite_interconnect___024root___nba_sequent__TOP__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___nba_sequent__TOP__0\n"); );
    // Body
    if (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.rst_ni) {
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__err_resp_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__err_resp_reg;
        if (((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state)) 
             & ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if.out) 
                >> 2U))) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg 
                = (3U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if.out));
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg 
                = (3U & ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if.out) 
                         >> 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__err_resp_reg 
                = (3U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if.out));
        }
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__err_resp_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__err_resp_reg;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg;
        if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state))) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg = 0U;
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg = 0U;
            if ((4U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if.out))) {
                vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg 
                    = (3U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if.out));
                vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg 
                    = (3U & ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if.out) 
                             >> 2U));
                vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__err_resp_reg 
                    = (3U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if.out));
            }
        } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state))) {
            if (vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_handshake) {
                vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg = 1U;
            }
            if (vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_handshake) {
                vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg = 1U;
            }
        }
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_next;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_reg 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_next;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__next_state;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__next_state;
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__err_resp_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__err_resp_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_reg = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state = 0U;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_reg 
        = ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.rst_ni) 
           && (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_next));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen 
        = ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.rst_ni) 
           && (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen_next));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen 
        = ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.rst_ni) 
           && (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen_next));
}

VL_INLINE_OPT void Vtb_axi_lite_interconnect___024root___nba_sequent__TOP__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*2:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__s0_rd_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__s0_rd_cnt = 0;
    CData/*2:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__s1_rd_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__s1_rd_cnt = 0;
    CData/*0:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q = 0;
    CData/*0:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt = 0;
    CData/*0:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q = 0;
    CData/*2:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q = 0;
    CData/*0:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q = 0;
    CData/*3:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q = 0;
    CData/*1:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0;
    __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0;
    __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0;
    __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1;
    __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1;
    __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1;
    __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2;
    __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2;
    __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2;
    __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3;
    __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3;
    __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3;
    __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 = 0;
    CData/*2:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__s2_rd_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__s2_rd_cnt = 0;
    CData/*0:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q = 0;
    CData/*0:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt = 0;
    CData/*0:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q = 0;
    CData/*2:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q = 0;
    CData/*0:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q = 0;
    CData/*3:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q = 0;
    CData/*1:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state = 0;
    IData/*31:0*/ __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0;
    __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0;
    __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0;
    __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1;
    __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1;
    __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1;
    __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2;
    __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2;
    __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2;
    __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3;
    __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3;
    __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3;
    __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 = 0;
    // Body
    __Vdly__tb_axi_lite_interconnect__DOT__s0_rd_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__s0_rd_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__s1_rd_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__s1_rd_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__s2_rd_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__s2_rd_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 = 0U;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 = 0U;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 = 0U;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 = 0U;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 = 0U;
    __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 = 0U;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state;
    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state 
        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state;
    if (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.rst_ni) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc = 0U;
        if (VL_UNLIKELY(VL_LTS_III(32, 1U, VL_COUNTONES_I(
                                                          ((4U 
                                                            & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                                               >> 9U)) 
                                                           | ((2U 
                                                               & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                                                                  >> 0x19U)) 
                                                              | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
                                                                 >> 0x1fU))))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : Multi-slave ARVALID active!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY(VL_LTS_III(32, 1U, VL_COUNTONES_I(
                                                          ((4U 
                                                            & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                               >> 1U)) 
                                                           | ((2U 
                                                               & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                                  >> 0xbU)) 
                                                              | (1U 
                                                                 & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                                    >> 0x15U)))))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : Multi-master RVALID active!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY(VL_LTS_III(32, 1U, VL_COUNTONES_I(
                                                          ((4U 
                                                            & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                               >> 4U)) 
                                                           | ((2U 
                                                               & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                                  >> 0xeU)) 
                                                              | (1U 
                                                                 & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                                                    >> 0x18U)))))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : Multi-master ARREADY active!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY(VL_LTS_III(32, 1U, VL_COUNTONES_I(
                                                          ((2U 
                                                            & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                                               >> 5U)) 
                                                           | (1U 
                                                              & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                                                 >> 0x15U))))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : Multi-slave AWVALID active!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY(VL_LTS_III(32, 1U, VL_COUNTONES_I(
                                                          ((2U 
                                                            & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U]) 
                                                           | (1U 
                                                              & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                                                 >> 0x10U))))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : Multi-slave WVALID active!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY(VL_LTS_III(32, 1U, VL_COUNTONES_I(
                                                          ((2U 
                                                            & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                               >> 6U)) 
                                                           | (1U 
                                                              & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                                 >> 0x10U))))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : Multi-master BVALID active!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
                                 >> 0x1fU)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 << 0x1dU) 
                                                | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U] 
                                                   >> 3U)) 
                                               != vlSelf->tb_axi_lite_interconnect__DOT__p_s0_ara)) 
                            | ((7U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U]) 
                               != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arp)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : S0 AR unstable under backpressure!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                                 >> 0x1aU)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
                                                 << 2U) 
                                                | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                                                   >> 0x1eU)) 
                                               != vlSelf->tb_axi_lite_interconnect__DOT__p_s1_ara)) 
                            | ((7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                                      >> 0x1bU)) != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arp)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : S1 AR unstable under backpressure!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                 >> 0xbU)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                                << 0x11U) 
                                               | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                                  >> 0xfU)) 
                                              != vlSelf->tb_axi_lite_interconnect__DOT__p_s2_ara)) 
                            | ((7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                      >> 0xcU)) != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arp)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : S2 AR unstable under backpressure!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                 >> 0x15U)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                                                 << 7U) 
                                                | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                                   >> 0x19U)) 
                                               != vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awa)) 
                            | ((7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                      >> 0x16U)) != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awp)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : S1 AW unstable under backpressure!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arv 
            = (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
               >> 0x1fU);
        vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                     >> 0x15U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s0_ara 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                << 0x1dU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U] 
                             >> 3U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arp 
            = (7U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U]);
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                 >> 6U)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                              << 0x16U) 
                                             | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                                >> 0xaU)) 
                                            != vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awa)) 
                            | ((7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                      >> 7U)) != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awp)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : S2 AW unstable under backpressure!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                     >> 0x1aU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U] 
                     >> 0x11U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_ara 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
                << 2U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                          >> 0x1eU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arp 
            = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                     >> 0x1bU));
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                 >> 0x10U)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                                 << 0xbU) 
                                                | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                                   >> 0x15U)) 
                                               != vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wd)) 
                            | ((0xfU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                        >> 0x11U)) 
                               != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s1_ws)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : S1 W unstable under backpressure!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                     >> 0xbU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
                     >> 8U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_ara 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                             >> 0xfU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arp 
            = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                     >> 0xcU));
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                 >> 1U)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                              << 0x1aU) 
                                             | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                                >> 6U)) 
                                            != vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wd)) 
                            | ((0xfU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                        >> 2U)) != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_s2_ws)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : S2 W unstable under backpressure!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                     >> 0x15U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
                     >> 0xdU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awa 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                << 7U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                          >> 0x19U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awp 
            = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                     >> 0x16U));
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                                 << 8U) 
                                                | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                   >> 0x18U)) 
                                               != vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rd)) 
                            | ((3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x16U)) != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rs)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : M0 R channel unstable while RREADY=0!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                     >> 6U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
                     >> 4U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awa 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                << 0x16U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                             >> 0xaU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awp 
            = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                     >> 7U));
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                << 0x11U) 
                                               | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 0xfU)) 
                                              != vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rd)) 
                            | ((3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xdU)) != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rs)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : M1 R channel unstable while RREADY=0!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                     >> 0x10U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
                     >> 0xcU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wd 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                << 0xbU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                            >> 0x15U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_ws 
            = (0xfU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                       >> 0x11U));
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rr))) 
                         & (((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U)) | (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              << 0x1aU) 
                                             | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                >> 6U)) 
                                            != vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rd)) 
                            | ((3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                      >> 4U)) != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rs)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : M2 R channel unstable while RREADY=0!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                     >> 1U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
                     >> 3U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wd 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                             >> 6U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_ws 
            = (0xfU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                       >> 2U));
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m0_bv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m0_br))) 
                         & ((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                >> 0x10U)) | ((3U & 
                                               (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                >> 0x11U)) 
                                              != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m0_bs)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : M0 B channel unstable while BREADY=0!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x15U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                     >> 0x14U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rd 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                          >> 0x18U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rs 
            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x16U));
        if (VL_UNLIKELY((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m1_bv) 
                          & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m1_br))) 
                         & ((~ (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                >> 7U)) | ((3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 8U)) 
                                           != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__p_m1_bs)))))) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
            VL_WRITEF("  [PROTO] %0t ns : M1 B channel unstable while BREADY=0!\n",
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                     >> 0xcU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                     >> 5U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rd 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 0xfU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rs 
            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                     >> 0xdU));
        if (vlSelf->tb_axi_lite_interconnect__DOT__iso_check_en) {
            if (VL_UNLIKELY((1U & ((((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_m_allow)) 
                                     & ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                         >> 0x18U) 
                                        | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                           >> 0x15U))) 
                                    | ((~ ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_m_allow) 
                                           >> 1U)) 
                                       & ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                           >> 0xfU) 
                                          | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU)))) 
                                   | ((~ ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_m_allow) 
                                          >> 2U)) & 
                                      ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 6U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                  >> 3U))))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
                VL_WRITEF("  [PROTO] %0t ns : Spurious READ activity leaked to idle master!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_wr_m_allow)) 
                                    & (IData)((0U != 
                                               (0x190000U 
                                                & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU])))) 
                                   | ((~ ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_wr_m_allow) 
                                          >> 1U)) & (IData)(
                                                            (0U 
                                                             != 
                                                             (0xc80U 
                                                              & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U])))))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
                VL_WRITEF("  [PROTO] %0t ns : Spurious WRITE activity leaked to idle master!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_UNLIKELY((1U & ((((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_s_allow)) 
                                     & (IData)((0U 
                                                != 
                                                (0xc0000000U 
                                                 & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U])))) 
                                    | ((~ ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_s_allow) 
                                           >> 1U)) 
                                       & (IData)((0U 
                                                  != 
                                                  (0x6000000U 
                                                   & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U]))))) 
                                   | ((~ ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_rd_s_allow) 
                                          >> 2U)) & (IData)(
                                                            (0U 
                                                             != 
                                                             (0xc00U 
                                                              & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U])))))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
                VL_WRITEF("  [PROTO] %0t ns : Spurious READ activity leaked to idle slave!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_wr_s_allow)) 
                                    & (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                         >> 0x15U) 
                                        | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                           >> 0x10U)) 
                                       | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                          >> 0xfU))) 
                                   | ((~ ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__iso_wr_s_allow) 
                                          >> 1U)) & 
                                      (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                         >> 6U) | (
                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                                   >> 1U)) 
                                       | vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U])))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
                VL_WRITEF("  [PROTO] %0t ns : Spurious WRITE activity leaked to idle slave!\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
        }
        vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                     >> 3U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rr 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                     >> 0x16U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rd 
            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                             >> 6U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rs 
            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                     >> 4U));
        vlSelf->tb_axi_lite_interconnect__DOT__mon_proto_err_cnt 
            = (vlSelf->tb_axi_lite_interconnect__DOT__mon_proto_err_cnt 
               + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk1__DOT__err_inc);
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_bv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x10U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_br 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                     >> 0xaU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_bs 
            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x11U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_bv 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                     >> 7U));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_br 
            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                     >> 0x1bU));
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_bs 
            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                     >> 8U));
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__mon_proto_err_cnt = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s0_ara = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s0_arp = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_ara = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_arp = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_ara = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_arp = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awa = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_awp = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awa = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_awp = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_wd = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s1_ws = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_wd = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_s2_ws = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rd = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_rs = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rd = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_rs = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rd = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m2_rs = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_bv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_br = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m0_bs = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_bv = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_br = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__p_m1_bs = 0U;
    }
    if (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.rst_ni) {
        if ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))) {
            if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 0U;
            } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 0U;
            } else if ((0x40000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U])) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 0U;
            }
        } else if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))) {
            if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))) {
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__r_cnt)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__r_cnt 
                           - (IData)(1U));
                }
            } else if ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
                        >> 0x1fU)) {
                __Vdly__tb_axi_lite_interconnect__DOT__s0_rd_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__s0_rd_cnt);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q 
                    = (0xffU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U] 
                                >> 5U));
                vlSelf->tb_axi_lite_interconnect__DOT__s0_last_araddr 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                        << 0x1dU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U] 
                                     >> 3U));
                vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot 
                    = (7U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U]);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q 
                    = vlSelf->tb_axi_lite_interconnect__DOT__s0_inj_rresp;
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly 
                           - (IData)(1U));
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))) {
            if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__ar_cnt)) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 2U;
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__ar_cnt 
                    = (vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__ar_cnt 
                       - (IData)(1U));
            }
        } else if ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
                    >> 0x1fU)) {
            if (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s0_mode) 
                 & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly))) {
                __Vdly__tb_axi_lite_interconnect__DOT__s0_rd_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__s0_rd_cnt);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q 
                    = (0xffU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U] 
                                >> 5U));
                vlSelf->tb_axi_lite_interconnect__DOT__s0_last_araddr 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                        << 0x1dU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U] 
                                     >> 3U));
                vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot 
                    = (7U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U]);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q 
                    = vlSelf->tb_axi_lite_interconnect__DOT__s0_inj_rresp;
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly 
                           - (IData)(1U));
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 3U;
                }
            } else if (VL_GTES_III(32, 1U, vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly)) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 2U;
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__ar_cnt 
                    = (vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly 
                       - (IData)(2U));
                __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 1U;
            }
        }
        if ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))) {
            if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 0U;
            } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 0U;
            } else if ((0x2000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U])) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 0U;
            }
        } else if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))) {
            if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))) {
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__r_cnt)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__r_cnt 
                           - (IData)(1U));
                }
            } else if ((0x4000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U])) {
                __Vdly__tb_axi_lite_interconnect__DOT__s1_rd_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__s1_rd_cnt);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q 
                    = (0xffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U]);
                vlSelf->tb_axi_lite_interconnect__DOT__s1_last_araddr 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
                        << 2U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                                  >> 0x1eU));
                vlSelf->tb_axi_lite_interconnect__DOT__s1_last_arprot 
                    = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                             >> 0x1bU));
                vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q 
                    = vlSelf->tb_axi_lite_interconnect__DOT__s1_inj_rresp;
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly 
                           - (IData)(1U));
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))) {
            if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__ar_cnt)) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 2U;
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__ar_cnt 
                    = (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__ar_cnt 
                       - (IData)(1U));
            }
        } else if ((0x4000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U])) {
            if (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                 & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly))) {
                __Vdly__tb_axi_lite_interconnect__DOT__s1_rd_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__s1_rd_cnt);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q 
                    = (0xffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U]);
                vlSelf->tb_axi_lite_interconnect__DOT__s1_last_araddr 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
                        << 2U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                                  >> 0x1eU));
                vlSelf->tb_axi_lite_interconnect__DOT__s1_last_arprot 
                    = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                             >> 0x1bU));
                vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q 
                    = vlSelf->tb_axi_lite_interconnect__DOT__s1_inj_rresp;
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly 
                           - (IData)(1U));
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 3U;
                }
            } else if (VL_GTES_III(32, 1U, vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly)) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 2U;
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__ar_cnt 
                    = (vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly 
                       - (IData)(2U));
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 1U;
            }
        }
        if ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))) {
            if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 0U;
            } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 0U;
            } else if ((0x400U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U])) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 0U;
            }
        } else if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))) {
            if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))) {
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__r_cnt)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__r_cnt 
                           - (IData)(1U));
                }
            } else if ((0x800U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U])) {
                __Vdly__tb_axi_lite_interconnect__DOT__s2_rd_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__s2_rd_cnt);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q 
                    = (0xffU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                >> 0x11U));
                vlSelf->tb_axi_lite_interconnect__DOT__s2_last_araddr 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                        << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                     >> 0xfU));
                vlSelf->tb_axi_lite_interconnect__DOT__s2_last_arprot 
                    = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                             >> 0xcU));
                vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q 
                    = vlSelf->tb_axi_lite_interconnect__DOT__s2_inj_rresp;
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly 
                           - (IData)(1U));
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))) {
            if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__ar_cnt)) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 2U;
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__ar_cnt 
                    = (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__ar_cnt 
                       - (IData)(1U));
            }
        } else if ((0x800U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U])) {
            if (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                 & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly))) {
                __Vdly__tb_axi_lite_interconnect__DOT__s2_rd_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__s2_rd_cnt);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q 
                    = (0xffU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                >> 0x11U));
                vlSelf->tb_axi_lite_interconnect__DOT__s2_last_araddr 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                        << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                                     >> 0xfU));
                vlSelf->tb_axi_lite_interconnect__DOT__s2_last_arprot 
                    = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                             >> 0xcU));
                vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q 
                    = vlSelf->tb_axi_lite_interconnect__DOT__s2_inj_rresp;
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 4U;
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__r_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly 
                           - (IData)(1U));
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 3U;
                }
            } else if (VL_GTES_III(32, 1U, vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly)) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 2U;
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__ar_cnt 
                    = (vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly 
                       - (IData)(2U));
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 1U;
            }
        }
        if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state))) {
            vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs 
                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                    >> 0x15U) & (IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__awready_o));
            vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs 
                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                    >> 0x10U) & (IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__wready_o));
            if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode)) {
                if ((1U & ((((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q)) 
                             & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q))) 
                            & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q))) 
                           & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q))))) {
                    if ((1U & ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                >> 0x15U) & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                             >> 0x10U)))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q = 1U;
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q = 1U;
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt 
                            = (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly)
                                ? (vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly 
                                   - (IData)(1U)) : 0U);
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt 
                            = (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly)
                                ? (vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly 
                                   - (IData)(1U)) : 0U);
                    }
                } else {
                    if (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q) 
                         & VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt 
                            = (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt 
                               - (IData)(1U));
                    }
                    if (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q) 
                         & VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt 
                            = (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt 
                               - (IData)(1U));
                    }
                }
            } else {
                if ((1U & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q)) 
                           & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs))))) {
                    if (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q) {
                        if (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt)) {
                            __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt 
                                = (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt 
                                   - (IData)(1U));
                        }
                    } else if (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                 >> 0x15U) & ((1U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                                              | VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly)))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q = 1U;
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt 
                            = (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly)
                                ? (vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly 
                                   - (IData)(1U)) : 0U);
                    }
                }
                if ((1U & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q)) 
                           & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs))))) {
                    if (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q) {
                        if (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt)) {
                            __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt 
                                = (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt 
                                   - (IData)(1U));
                        }
                    } else if (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                 >> 0x10U) & ((1U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                                              | VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly)))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q = 1U;
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt 
                            = (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly)
                                ? (vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly 
                                   - (IData)(1U)) : 0U);
                    }
                }
            }
            if (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q = 1U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                        << 7U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                  >> 0x19U));
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q 
                    = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                             >> 0x16U));
            }
            if (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q = 1U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                        << 0xbU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                    >> 0x15U));
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q 
                    = (0xfU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                               >> 0x11U));
            }
            if ((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q) 
                  | (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs)) 
                 & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q) 
                    | (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs)))) {
                if (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs) {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
                            << 7U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                      >> 0x19U));
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_prot 
                        = (7U & ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                  << 0xaU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                                              >> 0x16U)));
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr 
                        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q;
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_prot 
                        = (7U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q));
                }
                vlSelf->tb_axi_lite_interconnect__DOT__s1_wr_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__s1_wr_cnt);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__bresp_q 
                    = vlSelf->tb_axi_lite_interconnect__DOT__s1_inj_bresp;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q = 0U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q = 0U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q = 0U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q = 0U;
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state = 2U;
                } else {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly 
                           - (IData)(1U));
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state = 1U;
                }
                if (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs) {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
                            << 0xbU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                        >> 0x15U));
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb 
                        = (0xfU & ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                    << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
                                                >> 0x11U)));
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                        = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q;
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb 
                        = (0xfU & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q));
                }
                vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx 
                    = (0xffU & (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr 
                                >> 2U));
                if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s1_inj_bresp))) {
                    if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb))) {
                        __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 
                            = (0xffU & vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data);
                        __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 = 1U;
                        __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 = 0U;
                        __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0 
                            = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx;
                    }
                    if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb))) {
                        __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 
                            = (0xffU & (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                                        >> 8U));
                        __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 = 1U;
                        __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 = 8U;
                        __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1 
                            = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx;
                    }
                    if ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb))) {
                        __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 
                            = (0xffU & (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                                        >> 0x10U));
                        __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 = 1U;
                        __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 = 0x10U;
                        __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2 
                            = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx;
                    }
                    if ((8U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb))) {
                        __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 
                            = (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                               >> 0x18U);
                        __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 = 1U;
                        __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 = 0x18U;
                        __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3 
                            = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx;
                    }
                }
                vlSelf->tb_axi_lite_interconnect__DOT__s1_last_awaddr 
                    = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr;
                vlSelf->tb_axi_lite_interconnect__DOT__s1_last_awprot 
                    = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_prot;
                vlSelf->tb_axi_lite_interconnect__DOT__s1_last_wstrb 
                    = vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb;
            }
        } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state))) {
            if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt)) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state = 2U;
            } else {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt 
                    = (vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt 
                       - (IData)(1U));
            }
        } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state))) {
            if ((0x8000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U])) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state = 0U;
            }
        } else {
            __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state = 0U;
        }
        if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state))) {
            vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs 
                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                    >> 6U) & (IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__awready_o));
            vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs 
                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                    >> 1U) & (IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__wready_o));
            if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode)) {
                if ((1U & ((((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q)) 
                             & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q))) 
                            & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q))) 
                           & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q))))) {
                    if ((1U & ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                >> 6U) & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                          >> 1U)))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q = 1U;
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q = 1U;
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt 
                            = (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly)
                                ? (vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly 
                                   - (IData)(1U)) : 0U);
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt 
                            = (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly)
                                ? (vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly 
                                   - (IData)(1U)) : 0U);
                    }
                } else {
                    if (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q) 
                         & VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt 
                            = (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt 
                               - (IData)(1U));
                    }
                    if (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q) 
                         & VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt 
                            = (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt 
                               - (IData)(1U));
                    }
                }
            } else {
                if ((1U & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q)) 
                           & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs))))) {
                    if (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q) {
                        if (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt)) {
                            __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt 
                                = (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt 
                                   - (IData)(1U));
                        }
                    } else if (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                 >> 6U) & ((1U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                                           | VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly)))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q = 1U;
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt 
                            = (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly)
                                ? (vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly 
                                   - (IData)(1U)) : 0U);
                    }
                }
                if ((1U & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q)) 
                           & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs))))) {
                    if (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q) {
                        if (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt)) {
                            __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt 
                                = (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt 
                                   - (IData)(1U));
                        }
                    } else if (((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                 >> 1U) & ((1U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                                           | VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly)))) {
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q = 1U;
                        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt 
                            = (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly)
                                ? (vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly 
                                   - (IData)(1U)) : 0U);
                    }
                }
            }
            if (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q = 1U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                        << 0x16U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                     >> 0xaU));
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q 
                    = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                             >> 7U));
            }
            if (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q = 1U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q 
                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                        << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                     >> 6U));
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q 
                    = (0xfU & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                               >> 2U));
            }
            if ((((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q) 
                  | (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs)) 
                 & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q) 
                    | (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs)))) {
                if (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__aw_hs) {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
                            << 0x16U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                         >> 0xaU));
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_prot 
                        = (7U & ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                  << 0x19U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                                               >> 7U)));
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr 
                        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q;
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_prot 
                        = (7U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q));
                }
                vlSelf->tb_axi_lite_interconnect__DOT__s2_wr_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__s2_wr_cnt);
                vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__bresp_q 
                    = vlSelf->tb_axi_lite_interconnect__DOT__s2_inj_bresp;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q = 0U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q = 0U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q = 0U;
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q = 0U;
                if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly)) {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state = 2U;
                } else {
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt 
                        = (vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly 
                           - (IData)(1U));
                    __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state = 1U;
                }
                if (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__w_hs) {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                         >> 6U));
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb 
                        = (0xfU & ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                    << 0x1eU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
                                                 >> 2U)));
                } else {
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                        = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q;
                    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb 
                        = (0xfU & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q));
                }
                vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx 
                    = (0xffU & (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr 
                                >> 2U));
                if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s2_inj_bresp))) {
                    if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb))) {
                        __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 
                            = (0xffU & vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data);
                        __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 = 1U;
                        __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 = 0U;
                        __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0 
                            = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx;
                    }
                    if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb))) {
                        __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 
                            = (0xffU & (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                                        >> 8U));
                        __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 = 1U;
                        __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 = 8U;
                        __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1 
                            = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx;
                    }
                    if ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb))) {
                        __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 
                            = (0xffU & (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                                        >> 0x10U));
                        __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 = 1U;
                        __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 = 0x10U;
                        __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2 
                            = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx;
                    }
                    if ((8U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb))) {
                        __Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 
                            = (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_data 
                               >> 0x18U);
                        __Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 = 1U;
                        __Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 = 0x18U;
                        __Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3 
                            = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_idx;
                    }
                }
                vlSelf->tb_axi_lite_interconnect__DOT__s2_last_awaddr 
                    = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_addr;
                vlSelf->tb_axi_lite_interconnect__DOT__s2_last_awprot 
                    = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_prot;
                vlSelf->tb_axi_lite_interconnect__DOT__s2_last_wstrb 
                    = vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__unnamedblk2__DOT__eff_strb;
            }
        } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state))) {
            if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt)) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state = 2U;
            } else {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt 
                    = (vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt 
                       - (IData)(1U));
            }
        } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state))) {
            if ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U])) {
                __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state = 0U;
            }
        } else {
            __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state = 0U;
        }
    } else {
        __Vdly__tb_axi_lite_interconnect__DOT__s0_rd_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__ar_cnt = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__r_cnt = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s0_last_araddr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__s1_rd_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__ar_cnt = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__r_cnt = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s1_last_araddr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s1_last_arprot = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__s2_rd_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__ar_cnt = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__r_cnt = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s2_last_araddr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s2_last_arprot = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s1_wr_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__bresp_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s1_last_awaddr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s1_last_awprot = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s1_last_wstrb = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s2_wr_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q = 0U;
        __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__bresp_q = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s2_last_awaddr = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s2_last_awprot = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__s2_last_wstrb = 0U;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__s0_rd_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__s0_rd_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_rd_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__s1_rd_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_rd_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__s2_rd_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_addr_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_prot_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_data_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_strb_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__b_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q;
    if (__Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem[__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0))) 
                & vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                [__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0) 
                                   << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v0))));
    }
    if (__Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem[__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1))) 
                & vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                [__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1) 
                                   << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v1))));
    }
    if (__Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem[__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2))) 
                & vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                [__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2) 
                                   << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v2))));
    }
    if (__Vdlyvset__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem[__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3))) 
                & vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                [__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3) 
                                   << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem__v3))));
    }
    vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_addr_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_prot_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_data_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_strb_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__b_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt;
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q;
    if (__Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem[__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0))) 
                & vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                [__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0) 
                                   << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v0))));
    }
    if (__Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem[__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1))) 
                & vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                [__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1) 
                                   << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v1))));
    }
    if (__Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem[__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2))) 
                & vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                [__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2) 
                                   << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v2))));
    }
    if (__Vdlyvset__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3) {
        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem[__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3))) 
                & vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                [__Vdlyvdim0__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3) 
                                   << (IData)(__Vdlyvlsb__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem__v3))));
    }
    vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state 
        = __Vdly__tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state;
}

VL_INLINE_OPT void Vtb_axi_lite_interconnect___024root___nba_comb__TOP__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U] 
        = ((0x3ffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U]) 
           | ((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)) 
                                          & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s0_mode) 
                                             & (0U 
                                                == vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly))) 
                                         | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))))) 
                        << 0x23U) | (((QData)((IData)(
                                                      vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__mem
                                                      [vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q])) 
                                      << 3U) | (QData)((IData)(
                                                               (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q) 
                                                                 << 1U) 
                                                                | (4U 
                                                                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)))))))) 
              << 0x12U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
        = ((0xffc00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
           | (((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)) 
                                           & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s0_mode) 
                                              & (0U 
                                                 == vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly))) 
                                          | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))))) 
                         << 0x23U) | (((QData)((IData)(
                                                       vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__mem
                                                       [vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q])) 
                                       << 3U) | (QData)((IData)(
                                                                (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q) 
                                                                  << 1U) 
                                                                 | (4U 
                                                                    == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)))))))) 
               >> 0xeU) | ((IData)(((((QData)((IData)(
                                                      (((0U 
                                                         == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)) 
                                                        & ((0U 
                                                            == vlSelf->tb_axi_lite_interconnect__DOT__s0_mode) 
                                                           & (0U 
                                                              == vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly))) 
                                                       | (2U 
                                                          == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))))) 
                                      << 0x23U) | (
                                                   ((QData)((IData)(
                                                                    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__mem
                                                                    [vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q])) 
                                                    << 3U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q) 
                                                                       << 1U) 
                                                                      | (4U 
                                                                         == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))))))) 
                                    >> 0x20U)) << 0x12U)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
        = ((0x3fffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U]) 
           | ((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)) 
                                          & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                                             & (0U 
                                                == vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly))) 
                                         | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))))) 
                        << 0x23U) | (((QData)((IData)(
                                                      vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                                                      [vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q])) 
                                      << 3U) | (QData)((IData)(
                                                               (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q) 
                                                                 << 1U) 
                                                                | (4U 
                                                                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)))))))) 
              << 0xeU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U] 
        = ((0xfffc0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U]) 
           | (((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)) 
                                           & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                                              & (0U 
                                                 == vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly))) 
                                          | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))))) 
                         << 0x23U) | (((QData)((IData)(
                                                       vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                                                       [vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q])) 
                                       << 3U) | (QData)((IData)(
                                                                (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q) 
                                                                  << 1U) 
                                                                 | (4U 
                                                                    == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)))))))) 
               >> 0x12U) | ((IData)(((((QData)((IData)(
                                                       (((0U 
                                                          == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)) 
                                                         & ((0U 
                                                             == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                                                            & (0U 
                                                               == vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly))) 
                                                        | (2U 
                                                           == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))))) 
                                       << 0x23U) | 
                                      (((QData)((IData)(
                                                        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                                                        [vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q])) 
                                        << 3U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q) 
                                                                   << 1U) 
                                                                  | (4U 
                                                                     == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))))))) 
                                     >> 0x20U)) << 0xeU)));
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__awready_o 
        = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state)) 
           & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q)) 
              & (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                  & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly)) 
                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q) 
                    & (0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt)))));
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__wready_o 
        = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state)) 
           & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q)) 
              & (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                  & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly)) 
                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q) 
                    & (0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt)))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
        = ((0x1fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U]) 
           | ((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)) 
                                          & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                                             & (0U 
                                                == vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly))) 
                                         | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))))) 
                        << 0x23U) | (((QData)((IData)(
                                                      vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                                                      [vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q])) 
                                      << 3U) | (QData)((IData)(
                                                               (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q) 
                                                                 << 1U) 
                                                                | (4U 
                                                                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)))))))) 
              << 5U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
        = ((0xfffffe00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U]) 
           | (((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)) 
                                           & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                                              & (0U 
                                                 == vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly))) 
                                          | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))))) 
                         << 0x23U) | (((QData)((IData)(
                                                       vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                                                       [vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q])) 
                                       << 3U) | (QData)((IData)(
                                                                (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q) 
                                                                  << 1U) 
                                                                 | (4U 
                                                                    == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)))))))) 
               >> 0x1bU) | ((IData)(((((QData)((IData)(
                                                       (((0U 
                                                          == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)) 
                                                         & ((0U 
                                                             == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                                                            & (0U 
                                                               == vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly))) 
                                                        | (2U 
                                                           == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))))) 
                                       << 0x23U) | 
                                      (((QData)((IData)(
                                                        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                                                        [vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q])) 
                                        << 3U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q) 
                                                                   << 1U) 
                                                                  | (4U 
                                                                     == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))))))) 
                                     >> 0x20U)) << 5U)));
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__awready_o 
        = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state)) 
           & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q)) 
              & (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                  & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly)) 
                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q) 
                    & (0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt)))));
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__wready_o 
        = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state)) 
           & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q)) 
              & (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                  & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly)) 
                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q) 
                    & (0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt)))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
        = ((0xffffdfffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U]) 
           | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__awready_o) 
              << 0xdU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
        = ((0xffffe1ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U]) 
           | (0xfffffe00U & (((IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__wready_o) 
                              << 0xcU) | (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__bresp_q) 
                                           << 0xaU) 
                                          | ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state)) 
                                             << 9U)))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
        = ((0xffffffefU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U]) 
           | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__awready_o) 
              << 4U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
        = ((0xfffffff0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U]) 
           | (((IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__wready_o) 
               << 3U) | (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__bresp_q) 
                          << 1U) | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state)))));
}
