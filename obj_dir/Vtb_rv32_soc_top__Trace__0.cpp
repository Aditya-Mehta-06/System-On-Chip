// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_rv32_soc_top__Syms.h"


void Vtb_rv32_soc_top___024root__trace_chg_0_sub_0(Vtb_rv32_soc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_rv32_soc_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root__trace_chg_0\n"); );
    // Init
    Vtb_rv32_soc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_rv32_soc_top___024root*>(voidSelf);
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_rv32_soc_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_rv32_soc_top___024root__trace_chg_0_sub_0(Vtb_rv32_soc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelf->tb_rv32_soc_top__DOT__iss_only));
        bufp->chgBit(oldp+1,(vlSelf->tb_rv32_soc_top__DOT__bus_only));
        bufp->chgIData(oldp+2,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i),32);
    }
    if (VL_UNLIKELY(((vlSelf->__Vm_traceActivity[1U] 
                      | vlSelf->__Vm_traceActivity[2U]) 
                     | vlSelf->__Vm_traceActivity[3U]))) {
        bufp->chgBit(oldp+3,(vlSelf->tb_rv32_soc_top__DOT__rst_ni));
        bufp->chgIData(oldp+4,(vlSelf->tb_rv32_soc_top__DOT__total_pass),32);
        bufp->chgIData(oldp+5,(vlSelf->tb_rv32_soc_top__DOT__total_fail),32);
        bufp->chgBit(oldp+6,(vlSelf->tb_rv32_soc_top__DOT__s2_rand_wait_en));
        bufp->chgBit(oldp+7,(vlSelf->tb_rv32_soc_top__DOT__m0_chaos_en));
        bufp->chgIData(oldp+8,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_araddr),32);
        bufp->chgIData(oldp+9,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awaddr),32);
        bufp->chgIData(oldp+10,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata),32);
        bufp->chgCData(oldp+11,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_arprot),3);
        bufp->chgCData(oldp+12,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot),3);
        bufp->chgCData(oldp+13,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_wstrb),4);
        bufp->chgBit(oldp+14,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_arvalid));
        bufp->chgBit(oldp+15,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_rready));
        bufp->chgBit(oldp+16,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awvalid));
        bufp->chgBit(oldp+17,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_wvalid));
        bufp->chgBit(oldp+18,(vlSelf->tb_rv32_soc_top__DOT__tb_m0_bready));
        bufp->chgIData(oldp+19,(vlSelf->tb_rv32_soc_top__DOT__rng_s),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[3U]))) {
        bufp->chgBit(oldp+20,(vlSelf->tb_rv32_soc_top__DOT__quiet_to));
        bufp->chgIData(oldp+21,(vlSelf->tb_rv32_soc_top__DOT__n_suites),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_rv32_soc_top__DOT__sb_pass),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_rv32_soc_top__DOT__sb_fail),32);
        bufp->chgCData(oldp+24,(vlSelf->tb_rv32_soc_top__DOT__s2_wait_mask),3);
        bufp->chgBit(oldp+25,(vlSelf->tb_rv32_soc_top__DOT__soc_was_reset));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+26,(vlSelf->tb_rv32_soc_top__DOT__pc_idx),32);
        bufp->chgIData(oldp+27,(vlSelf->tb_rv32_soc_top__DOT__ex_n),32);
        bufp->chgIData(oldp+28,(vlSelf->tb_rv32_soc_top__DOT__iss_x[0]),32);
        bufp->chgIData(oldp+29,(vlSelf->tb_rv32_soc_top__DOT__iss_x[1]),32);
        bufp->chgIData(oldp+30,(vlSelf->tb_rv32_soc_top__DOT__iss_x[2]),32);
        bufp->chgIData(oldp+31,(vlSelf->tb_rv32_soc_top__DOT__iss_x[3]),32);
        bufp->chgIData(oldp+32,(vlSelf->tb_rv32_soc_top__DOT__iss_x[4]),32);
        bufp->chgIData(oldp+33,(vlSelf->tb_rv32_soc_top__DOT__iss_x[5]),32);
        bufp->chgIData(oldp+34,(vlSelf->tb_rv32_soc_top__DOT__iss_x[6]),32);
        bufp->chgIData(oldp+35,(vlSelf->tb_rv32_soc_top__DOT__iss_x[7]),32);
        bufp->chgIData(oldp+36,(vlSelf->tb_rv32_soc_top__DOT__iss_x[8]),32);
        bufp->chgIData(oldp+37,(vlSelf->tb_rv32_soc_top__DOT__iss_x[9]),32);
        bufp->chgIData(oldp+38,(vlSelf->tb_rv32_soc_top__DOT__iss_x[10]),32);
        bufp->chgIData(oldp+39,(vlSelf->tb_rv32_soc_top__DOT__iss_x[11]),32);
        bufp->chgIData(oldp+40,(vlSelf->tb_rv32_soc_top__DOT__iss_x[12]),32);
        bufp->chgIData(oldp+41,(vlSelf->tb_rv32_soc_top__DOT__iss_x[13]),32);
        bufp->chgIData(oldp+42,(vlSelf->tb_rv32_soc_top__DOT__iss_x[14]),32);
        bufp->chgIData(oldp+43,(vlSelf->tb_rv32_soc_top__DOT__iss_x[15]),32);
        bufp->chgIData(oldp+44,(vlSelf->tb_rv32_soc_top__DOT__iss_x[16]),32);
        bufp->chgIData(oldp+45,(vlSelf->tb_rv32_soc_top__DOT__iss_x[17]),32);
        bufp->chgIData(oldp+46,(vlSelf->tb_rv32_soc_top__DOT__iss_x[18]),32);
        bufp->chgIData(oldp+47,(vlSelf->tb_rv32_soc_top__DOT__iss_x[19]),32);
        bufp->chgIData(oldp+48,(vlSelf->tb_rv32_soc_top__DOT__iss_x[20]),32);
        bufp->chgIData(oldp+49,(vlSelf->tb_rv32_soc_top__DOT__iss_x[21]),32);
        bufp->chgIData(oldp+50,(vlSelf->tb_rv32_soc_top__DOT__iss_x[22]),32);
        bufp->chgIData(oldp+51,(vlSelf->tb_rv32_soc_top__DOT__iss_x[23]),32);
        bufp->chgIData(oldp+52,(vlSelf->tb_rv32_soc_top__DOT__iss_x[24]),32);
        bufp->chgIData(oldp+53,(vlSelf->tb_rv32_soc_top__DOT__iss_x[25]),32);
        bufp->chgIData(oldp+54,(vlSelf->tb_rv32_soc_top__DOT__iss_x[26]),32);
        bufp->chgIData(oldp+55,(vlSelf->tb_rv32_soc_top__DOT__iss_x[27]),32);
        bufp->chgIData(oldp+56,(vlSelf->tb_rv32_soc_top__DOT__iss_x[28]),32);
        bufp->chgIData(oldp+57,(vlSelf->tb_rv32_soc_top__DOT__iss_x[29]),32);
        bufp->chgIData(oldp+58,(vlSelf->tb_rv32_soc_top__DOT__iss_x[30]),32);
        bufp->chgIData(oldp+59,(vlSelf->tb_rv32_soc_top__DOT__iss_x[31]),32);
        bufp->chgIData(oldp+60,(vlSelf->tb_rv32_soc_top__DOT__iss_s2_scratch),32);
        bufp->chgIData(oldp+61,(vlSelf->tb_rv32_soc_top__DOT__iss_s2_scratch2),32);
        bufp->chgIData(oldp+62,(vlSelf->tb_rv32_soc_top__DOT__iss_wcount),32);
        bufp->chgIData(oldp+63,(vlSelf->tb_rv32_soc_top__DOT__exp_cnt),32);
        bufp->chgIData(oldp+64,(vlSelf->tb_rv32_soc_top__DOT__iss_steps),32);
        bufp->chgIData(oldp+65,(vlSelf->tb_rv32_soc_top__DOT__iss_uninit),32);
        bufp->chgBit(oldp+66,(vlSelf->tb_rv32_soc_top__DOT__iss_done));
        bufp->chgBit(oldp+67,(vlSelf->tb_rv32_soc_top__DOT__iss_err));
        bufp->chgCData(oldp+68,(vlSelf->tb_rv32_soc_top__DOT__gen_last_rd),5);
        bufp->chgCData(oldp+69,(vlSelf->tb_rv32_soc_top__DOT__gen_last2_rd),5);
        bufp->chgIData(oldp+70,(vlSelf->tb_rv32_soc_top__DOT__gen_pushes),32);
        bufp->chgBit(oldp+71,(vlSelf->tb_rv32_soc_top__DOT__gen_wcount));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[4U] 
                     | vlSelf->__Vm_traceActivity[0x11U]))) {
        bufp->chgBit(oldp+72,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_re));
        bufp->chgBit(oldp+73,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_we));
        bufp->chgBit(oldp+74,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall));
        bufp->chgIData(oldp+75,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_next),32);
        bufp->chgCData(oldp+76,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo_next),2);
        bufp->chgIData(oldp+77,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_next),32);
        bufp->chgIData(oldp+78,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_next),32);
        bufp->chgCData(oldp+79,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_next),4);
        bufp->chgWData(oldp+80,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.in),163);
        bufp->chgIData(oldp+86,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.writedata),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[5U] 
                     | vlSelf->__Vm_traceActivity[0x12U]))) {
        bufp->chgBit(oldp+87,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__ar_handshake));
        bufp->chgBit(oldp+88,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_handshake));
        bufp->chgBit(oldp+89,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_next));
        bufp->chgCData(oldp+90,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_next),2);
        bufp->chgBit(oldp+91,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_handshake));
        bufp->chgBit(oldp+92,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_handshake));
        bufp->chgBit(oldp+93,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_handshake));
        bufp->chgBit(oldp+94,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen_next));
        bufp->chgBit(oldp+95,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen_next));
        bufp->chgCData(oldp+96,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_next),2);
        bufp->chgQData(oldp+97,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.out),41);
    }
    if (VL_UNLIKELY(((((vlSelf->__Vm_traceActivity[6U] 
                        | vlSelf->__Vm_traceActivity
                        [8U]) | vlSelf->__Vm_traceActivity
                       [0xeU]) | vlSelf->__Vm_traceActivity
                      [0xfU]) | vlSelf->__Vm_traceActivity
                     [0x14U]))) {
        bufp->chgWData(oldp+99,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.in),377);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[7U] 
                     | vlSelf->__Vm_traceActivity[0x13U]))) {
        bufp->chgBit(oldp+111,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr));
        bufp->chgBit(oldp+112,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__illegal_csr_write));
        bufp->chgBit(oldp+113,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__is_write_attempt));
        bufp->chgIData(oldp+114,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_next_val),32);
        bufp->chgIData(oldp+115,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_cause),32);
        bufp->chgBit(oldp+116,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_active));
        bufp->chgCData(oldp+117,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__irq_code),5);
        bufp->chgBit(oldp+118,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__csr_write_en));
        bufp->chgIData(oldp+119,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mip),32);
        bufp->chgIData(oldp+120,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__pending_irq),32);
        bufp->chgBit(oldp+121,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__trap_pending));
        bufp->chgBit(oldp+122,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_pending));
        bufp->chgBit(oldp+123,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mret_taken));
        bufp->chgWData(oldp+124,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.in),92);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[8U] 
                     | vlSelf->__Vm_traceActivity[0xfU]))) {
        bufp->chgBit(oldp+127,(vlSelf->tb_rv32_soc_top__DOT__m0_arvalid_i));
        bufp->chgBit(oldp+128,(vlSelf->tb_rv32_soc_top__DOT__m0_rready_i));
        bufp->chgBit(oldp+129,(vlSelf->tb_rv32_soc_top__DOT__m0_awvalid_i));
        bufp->chgBit(oldp+130,(vlSelf->tb_rv32_soc_top__DOT__m0_wvalid_i));
        bufp->chgBit(oldp+131,(vlSelf->tb_rv32_soc_top__DOT__m0_bready_i));
        bufp->chgBit(oldp+132,(vlSelf->tb_rv32_soc_top__DOT__chaos_sel));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[9U] 
                     | vlSelf->__Vm_traceActivity[0x11U]))) {
        bufp->chgIData(oldp+133,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__imem_rdata),32);
        bufp->chgBit(oldp+134,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_stall));
        bufp->chgBit(oldp+135,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_flush));
        bufp->chgBit(oldp+136,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__bus_stall));
        bufp->chgBit(oldp+137,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_branch_taken));
        bufp->chgBit(oldp+138,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_jump_eff));
        bufp->chgBit(oldp+139,((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                  >> 0xbU) & (0U != 
                                              (0x1fU 
                                               & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                  >> 5U)))) 
                                & ((0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                             >> 5U)) 
                                   == (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                >> 0x11U))))));
        bufp->chgBit(oldp+140,((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                  >> 0xbU) & (0U != 
                                              (0x1fU 
                                               & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                  >> 5U)))) 
                                & ((0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                             >> 5U)) 
                                   == (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                >> 0xcU))))));
        bufp->chgBit(oldp+141,((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                  >> 0xaU) & (0U != 
                                              (0x1fU 
                                               & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U]))) 
                                & ((0x1fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U]) 
                                   == (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                >> 0x11U))))));
        bufp->chgBit(oldp+142,((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                  >> 0xaU) & (0U != 
                                              (0x1fU 
                                               & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U]))) 
                                & ((0x1fU & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U]) 
                                   == (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in[4U] 
                                                >> 0xcU))))));
        bufp->chgBit(oldp+143,((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                  >> 0x15U) & (((0x1fU 
                                                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                                    >> 0x10U)) 
                                                == 
                                                (0x1fU 
                                                 & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                                    >> 6U))) 
                                               | ((0x1fU 
                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                                      >> 0xbU)) 
                                                  == 
                                                  (0x1fU 
                                                   & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                                      >> 6U))))) 
                                & (0U != (0x1fU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in 
                                                   >> 6U))))));
        bufp->chgBit(oldp+144,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_hazard_unit__DOT__branch_hazard));
        bufp->chgIData(oldp+145,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_next),32);
        bufp->chgBit(oldp+146,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in[2U] 
                                      >> 2U))));
        bufp->chgWData(oldp+147,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.in),97);
        bufp->chgWData(oldp+151,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.in),69);
        bufp->chgQData(oldp+154,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if.out),33);
        bufp->chgWData(oldp+156,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.in),68);
        bufp->chgWData(oldp+159,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in),65);
        bufp->chgIData(oldp+162,(((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U])
                                   ? ((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U])
                                       ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[1U] 
                                           << 0x1fU) 
                                          | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[0U] 
                                             >> 1U))
                                       : 0U) : ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[2U] 
                                                 << 0x1fU) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if.in[1U] 
                                                   >> 1U)))),32);
        bufp->chgWData(oldp+163,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.in),150);
        bufp->chgQData(oldp+168,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out),64);
        bufp->chgIData(oldp+170,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.in),22);
        bufp->chgCData(oldp+171,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out),4);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[0xaU] 
                     | vlSelf->__Vm_traceActivity[0x15U]))) {
        bufp->chgBit(oldp+172,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall));
        bufp->chgCData(oldp+173,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter),6);
        bufp->chgIData(oldp+174,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2),32);
        bufp->chgQData(oldp+175,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__trial_q),33);
        bufp->chgWData(oldp+177,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem),65);
        bufp->chgBit(oldp+180,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign));
        bufp->chgCData(oldp+181,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state),2);
        bufp->chgBit(oldp+182,((IData)((0ULL != (0x300000000ULL 
                                                 & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.in)))));
        bufp->chgBit(oldp+183,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_pc_mux__DOT__branch_detect));
        bufp->chgBit(oldp+184,(((((0x1fU & (IData)(
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                    >> 0x2bU))) 
                                  == (0x1fU & (IData)(
                                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                       >> 0x21U)))) 
                                 & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                            >> 0x30U))) 
                                & (0U != (0x1fU & (IData)(
                                                          (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                           >> 0x21U)))))));
        bufp->chgBit(oldp+185,(((((0x1fU & (IData)(
                                                   (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                    >> 0x26U))) 
                                  == (0x1fU & (IData)(
                                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                       >> 0x21U)))) 
                                 & (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                            >> 0x30U))) 
                                & (0U != (0x1fU & (IData)(
                                                          (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in 
                                                           >> 0x21U)))))));
        bufp->chgQData(oldp+186,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.in),34);
        bufp->chgBit(oldp+188,((1U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_pc_mux__DOT__branch_detect) 
                                      | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in[4U] 
                                         >> 4U)))));
        bufp->chgWData(oldp+189,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.in),135);
        bufp->chgIData(oldp+194,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if.out),32);
        bufp->chgBit(oldp+195,((1U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out))));
        bufp->chgQData(oldp+196,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.in),49);
        bufp->chgQData(oldp+198,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out),64);
        bufp->chgWData(oldp+200,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.in),98);
        bufp->chgIData(oldp+204,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if.out),32);
        bufp->chgWData(oldp+205,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.in),216);
        bufp->chgQData(oldp+212,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out),33);
        bufp->chgWData(oldp+214,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in),65);
        bufp->chgIData(oldp+217,(((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[2U])
                                   ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[0U]
                                   : vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if.in[1U])),32);
        bufp->chgWData(oldp+218,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.in),132);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[0xbU] 
                     | vlSelf->__Vm_traceActivity[0x16U]))) {
        bufp->chgBit(oldp+223,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
                                      >> 0x18U))));
        bufp->chgIData(oldp+224,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xbU] 
                                   << 8U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                             >> 0x18U))),32);
        bufp->chgCData(oldp+225,((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                        >> 0x16U))),2);
        bufp->chgBit(oldp+226,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                      >> 0x15U))));
        bufp->chgBit(oldp+227,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                      >> 0x14U))));
        bufp->chgBit(oldp+228,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                      >> 0x13U))));
        bufp->chgCData(oldp+229,((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                        >> 0x11U))),2);
        bufp->chgBit(oldp+230,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                      >> 0x10U))));
        bufp->chgIData(oldp+231,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[3U] 
                                   << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                                >> 0xfU))),32);
        bufp->chgCData(oldp+232,((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                        >> 0xcU))),3);
        bufp->chgBit(oldp+233,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                      >> 0xbU))));
        bufp->chgBit(oldp+234,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                      >> 0xaU))));
        bufp->chgIData(oldp+235,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[2U] 
                                   << 0x16U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                                >> 0xaU))),32);
        bufp->chgCData(oldp+236,((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                        >> 7U))),3);
        bufp->chgBit(oldp+237,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                      >> 6U))));
        bufp->chgIData(oldp+238,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[1U] 
                                   << 0x1aU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                                                >> 6U))),32);
        bufp->chgCData(oldp+239,((0xfU & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                                          >> 2U))),4);
        bufp->chgBit(oldp+240,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U] 
                                      >> 1U))));
        bufp->chgBit(oldp+241,((1U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0U])));
        bufp->chgCData(oldp+242,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__next_state),2);
        bufp->chgBit(oldp+243,((1U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out) 
                                      >> 2U))));
        bufp->chgCData(oldp+244,((3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out))),2);
        bufp->chgCData(oldp+245,(((4U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[4U] 
                                         >> 0xfU)) 
                                  | ((2U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[5U] 
                                            >> 0x15U)) 
                                     | (1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in[6U] 
                                              >> 0x1bU))))),3);
        bufp->chgIData(oldp+246,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__dec_addr_in),32);
        bufp->chgCData(oldp+247,((3U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if.out) 
                                        >> 2U))),2);
        bufp->chgCData(oldp+248,((3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if.out))),2);
        bufp->chgBit(oldp+249,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__ar_handshake));
        bufp->chgBit(oldp+250,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__r_handshake));
        bufp->chgBit(oldp+251,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_arvalid));
        bufp->chgBit(oldp+252,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_arready));
        bufp->chgBit(oldp+253,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_m_rready));
        bufp->chgBit(oldp+254,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_s_rvalid));
        bufp->chgIData(oldp+255,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_araddr),32);
        bufp->chgIData(oldp+256,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rdata),32);
        bufp->chgCData(oldp+257,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arprot),3);
        bufp->chgCData(oldp+258,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rresp),2);
        bufp->chgBit(oldp+259,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arvalid));
        bufp->chgBit(oldp+260,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_arready));
        bufp->chgBit(oldp+261,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rvalid));
        bufp->chgBit(oldp+262,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__sel_rready));
        bufp->chgCData(oldp+263,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decode__DOT__sel),3);
        bufp->chgCData(oldp+264,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__next_state),2);
        bufp->chgBit(oldp+265,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_handshake));
        bufp->chgBit(oldp+266,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_handshake));
        bufp->chgBit(oldp+267,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__b_handshake));
        bufp->chgBit(oldp+268,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_complete));
        bufp->chgBit(oldp+269,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_complete));
        bufp->chgBit(oldp+270,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_awvalid));
        bufp->chgBit(oldp+271,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_awready));
        bufp->chgBit(oldp+272,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_wvalid));
        bufp->chgBit(oldp+273,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_wready));
        bufp->chgBit(oldp+274,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_m_bready));
        bufp->chgBit(oldp+275,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_s_bvalid));
        bufp->chgBit(oldp+276,((1U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out) 
                                      >> 2U))));
        bufp->chgCData(oldp+277,((3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out))),2);
        bufp->chgCData(oldp+278,(((2U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[1U] 
                                         >> 0x14U)) 
                                  | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in[3U] 
                                     >> 0x1fU))),3);
        bufp->chgIData(oldp+279,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__dec_addr_in),32);
        bufp->chgCData(oldp+280,((3U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if.out) 
                                        >> 2U))),2);
        bufp->chgCData(oldp+281,((3U & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if.out))),2);
        bufp->chgIData(oldp+282,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awaddr),32);
        bufp->chgIData(oldp+283,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wdata),32);
        bufp->chgCData(oldp+284,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awprot),3);
        bufp->chgCData(oldp+285,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wstrb),4);
        bufp->chgCData(oldp+286,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bresp),2);
        bufp->chgBit(oldp+287,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awvalid));
        bufp->chgBit(oldp+288,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_awready));
        bufp->chgBit(oldp+289,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wvalid));
        bufp->chgBit(oldp+290,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_wready));
        bufp->chgBit(oldp+291,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bvalid));
        bufp->chgBit(oldp+292,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__sel_bready));
        bufp->chgCData(oldp+293,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decode__DOT__sel),3);
        bufp->chgBit(oldp+294,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_next));
        bufp->chgBit(oldp+295,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__ar_handshake));
        bufp->chgBit(oldp+296,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__r_handshake));
        bufp->chgIData(oldp+297,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata_next),32);
        bufp->chgSData(oldp+298,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_addr),10);
        bufp->chgBit(oldp+299,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                      >> 6U))));
        bufp->chgIData(oldp+300,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                   << 0x1aU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U] 
                                                >> 6U))),32);
        bufp->chgCData(oldp+301,((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U] 
                                        >> 4U))),2);
        bufp->chgBit(oldp+302,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U] 
                                      >> 3U))));
        bufp->chgBit(oldp+303,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                      >> 0xfU))));
        bufp->chgIData(oldp+304,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[0xaU] 
                                   << 0x11U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                                >> 0xfU))),32);
        bufp->chgCData(oldp+305,((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                        >> 0xdU))),2);
        bufp->chgBit(oldp+306,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                      >> 0xcU))));
        bufp->chgBit(oldp+307,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                      >> 0xbU))));
        bufp->chgBit(oldp+308,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                      >> 0xaU))));
        bufp->chgCData(oldp+309,((3U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                        >> 8U))),2);
        bufp->chgBit(oldp+310,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[9U] 
                                      >> 7U))));
        bufp->chgBit(oldp+311,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_next));
        bufp->chgIData(oldp+312,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_next),32);
        bufp->chgBit(oldp+313,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_next));
        bufp->chgBit(oldp+314,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_next));
        bufp->chgIData(oldp+315,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_next),32);
        bufp->chgBit(oldp+316,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_next));
        bufp->chgBit(oldp+317,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_next));
        bufp->chgBit(oldp+318,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__ar_handshake));
        bufp->chgBit(oldp+319,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__r_handshake));
        bufp->chgIData(oldp+320,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata_next),32);
        bufp->chgSData(oldp+321,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_addr),14);
        bufp->chgSData(oldp+322,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_waddr),14);
        bufp->chgIData(oldp+323,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wdata),32);
        bufp->chgCData(oldp+324,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__eff_wstrb),4);
        bufp->chgBit(oldp+325,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__do_write));
        bufp->chgBit(oldp+326,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_handshake));
        bufp->chgBit(oldp+327,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_handshake));
        bufp->chgBit(oldp+328,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__b_handshake));
        bufp->chgWData(oldp+329,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out),377);
        bufp->chgQData(oldp+341,((0x1fffffffffULL & 
                                  (((QData)((IData)(
                                                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[8U])) 
                                    << 0x22U) | (((QData)((IData)(
                                                                  vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[7U])) 
                                                  << 2U) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if.out[6U])) 
                                                    >> 0x1eU))))),37);
        bufp->chgQData(oldp+343,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if.out),36);
        bufp->chgWData(oldp+345,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.in),111);
        bufp->chgQData(oldp+349,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if.out),41);
        bufp->chgSData(oldp+351,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if.in),9);
        bufp->chgWData(oldp+352,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.in),255);
        bufp->chgWData(oldp+360,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if.out),258);
        bufp->chgWData(oldp+369,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.in),163);
        bufp->chgWData(oldp+375,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if.out),234);
        bufp->chgCData(oldp+383,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if.out),3);
        bufp->chgCData(oldp+384,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if.out),3);
        bufp->chgQData(oldp+385,(((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__dec_addr_in)) 
                                  << 1U)),33);
        bufp->chgCData(oldp+387,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if.out),4);
        bufp->chgQData(oldp+388,((1ULL | ((QData)((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__dec_addr_in)) 
                                          << 1U))),33);
        bufp->chgCData(oldp+390,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if.out),4);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[0xcU] 
                     | vlSelf->__Vm_traceActivity[0x17U]))) {
        bufp->chgCData(oldp+391,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__next_state),3);
        bufp->chgBit(oldp+392,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_next));
        bufp->chgBit(oldp+393,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_next));
        bufp->chgBit(oldp+394,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_next));
        bufp->chgBit(oldp+395,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_next));
        bufp->chgBit(oldp+396,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_next));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xdU])) {
        bufp->chgBit(oldp+397,((1U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg) 
                                      >> 2U))));
        bufp->chgBit(oldp+398,((1U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg) 
                                      >> 1U))));
        bufp->chgBit(oldp+399,((1U & (IData)(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg))));
        bufp->chgIData(oldp+400,(vlSelf->tb_rv32_soc_top__DOT__s2_rdata_i),32);
        bufp->chgCData(oldp+401,(vlSelf->tb_rv32_soc_top__DOT__s2_rresp_i),2);
        bufp->chgBit(oldp+402,(vlSelf->tb_rv32_soc_top__DOT__s2_rvalid_i));
        bufp->chgCData(oldp+403,(vlSelf->tb_rv32_soc_top__DOT__s2_bresp_i),2);
        bufp->chgBit(oldp+404,(vlSelf->tb_rv32_soc_top__DOT__s2_bvalid_i));
        bufp->chgIData(oldp+405,(vlSelf->tb_rv32_soc_top__DOT__suite_done_val),32);
        bufp->chgIData(oldp+406,(vlSelf->tb_rv32_soc_top__DOT__s2_lfsr),32);
        bufp->chgIData(oldp+407,(vlSelf->tb_rv32_soc_top__DOT__s2_scratch_reg),32);
        bufp->chgIData(oldp+408,(vlSelf->tb_rv32_soc_top__DOT__s2_scratch2_reg),32);
        bufp->chgIData(oldp+409,(vlSelf->tb_rv32_soc_top__DOT__s2_wcount),32);
        bufp->chgCData(oldp+410,(vlSelf->tb_rv32_soc_top__DOT__irq_level_reg),3);
        bufp->chgCData(oldp+411,(vlSelf->tb_rv32_soc_top__DOT__irq_pending_bits),3);
        bufp->chgCData(oldp+412,(vlSelf->tb_rv32_soc_top__DOT__irq_delay_cnt),8);
        bufp->chgBit(oldp+413,(vlSelf->tb_rv32_soc_top__DOT__s2_r_busy));
        bufp->chgIData(oldp+414,(vlSelf->tb_rv32_soc_top__DOT__s2_r_addr_q),32);
        bufp->chgCData(oldp+415,(vlSelf->tb_rv32_soc_top__DOT__s2_r_wait_q),3);
        bufp->chgBit(oldp+416,(vlSelf->tb_rv32_soc_top__DOT__s2_aw_seen));
        bufp->chgBit(oldp+417,(vlSelf->tb_rv32_soc_top__DOT__s2_w_seen));
        bufp->chgBit(oldp+418,(vlSelf->tb_rv32_soc_top__DOT__s2_b_busy));
        bufp->chgIData(oldp+419,(vlSelf->tb_rv32_soc_top__DOT__s2_aw_addr_q),32);
        bufp->chgIData(oldp+420,(vlSelf->tb_rv32_soc_top__DOT__s2_w_data_q),32);
        bufp->chgCData(oldp+421,(vlSelf->tb_rv32_soc_top__DOT__s2_w_strb_q),4);
        bufp->chgCData(oldp+422,(vlSelf->tb_rv32_soc_top__DOT__s2_b_wait_q),3);
        bufp->chgBit(oldp+423,((0U == (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_state))));
        bufp->chgIData(oldp+424,(vlSelf->tb_rv32_soc_top__DOT__m0_chaos_txns),32);
        bufp->chgIData(oldp+425,(vlSelf->tb_rv32_soc_top__DOT__m0_chaos_errs),32);
        bufp->chgIData(oldp+426,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr),32);
        bufp->chgIData(oldp+427,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr),32);
        bufp->chgIData(oldp+428,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata),32);
        bufp->chgCData(oldp+429,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_wstrb),4);
        bufp->chgBit(oldp+430,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_arvalid));
        bufp->chgBit(oldp+431,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_rready));
        bufp->chgBit(oldp+432,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_awvalid));
        bufp->chgBit(oldp+433,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_wvalid));
        bufp->chgBit(oldp+434,(vlSelf->tb_rv32_soc_top__DOT__ch_m0_bready));
        bufp->chgCData(oldp+435,(vlSelf->tb_rv32_soc_top__DOT__ch_state),3);
        bufp->chgCData(oldp+436,(vlSelf->tb_rv32_soc_top__DOT__ch_idx),8);
        bufp->chgCData(oldp+437,(vlSelf->tb_rv32_soc_top__DOT__ch_op),4);
        bufp->chgIData(oldp+438,(vlSelf->tb_rv32_soc_top__DOT__ch_exp_data),32);
        bufp->chgCData(oldp+439,(vlSelf->tb_rv32_soc_top__DOT__ch_exp_resp),2);
        bufp->chgBit(oldp+440,(vlSelf->tb_rv32_soc_top__DOT__ch_chk_data));
        bufp->chgBit(oldp+441,(vlSelf->tb_rv32_soc_top__DOT__ch_aw_done));
        bufp->chgBit(oldp+442,(vlSelf->tb_rv32_soc_top__DOT__ch_w_done));
        bufp->chgIData(oldp+443,(vlSelf->tb_rv32_soc_top__DOT__ch_lfsr),32);
        bufp->chgCData(oldp+444,(vlSelf->tb_rv32_soc_top__DOT__ch_gap),3);
        bufp->chgCData(oldp+445,(vlSelf->tb_rv32_soc_top__DOT__ch_rsp_dly),3);
        bufp->chgCData(oldp+446,(vlSelf->tb_rv32_soc_top__DOT__ch_aw_dly),3);
        bufp->chgCData(oldp+447,(vlSelf->tb_rv32_soc_top__DOT__ch_w_dly),3);
        bufp->chgBit(oldp+448,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__aw_hs));
        bufp->chgBit(oldp+449,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk1__DOT__w_hs));
        bufp->chgBit(oldp+450,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_wr));
        bufp->chgBit(oldp+451,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_chk));
        bufp->chgBit(oldp+452,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__aw_ok));
        bufp->chgBit(oldp+453,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__w_ok));
        bufp->chgIData(oldp+454,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_addr),32);
        bufp->chgIData(oldp+455,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_data),32);
        bufp->chgIData(oldp+456,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_exp),32);
        bufp->chgCData(oldp+457,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_strb),4);
        bufp->chgCData(oldp+458,(vlSelf->tb_rv32_soc_top__DOT__unnamedblk3__DOT__t_resp),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xeU])) {
        bufp->chgIData(oldp+459,(vlSelf->tb_rv32_soc_top__DOT__abs_cycles),32);
        bufp->chgIData(oldp+460,(vlSelf->tb_rv32_soc_top__DOT__proto_err),32);
        bufp->chgBit(oldp+461,(vlSelf->tb_rv32_soc_top__DOT__p_s2_ar_stall));
        bufp->chgBit(oldp+462,(vlSelf->tb_rv32_soc_top__DOT__p_s2_aw_stall));
        bufp->chgBit(oldp+463,(vlSelf->tb_rv32_soc_top__DOT__p_s2_w_stall));
        bufp->chgIData(oldp+464,(vlSelf->tb_rv32_soc_top__DOT__p_s2_araddr),32);
        bufp->chgIData(oldp+465,(vlSelf->tb_rv32_soc_top__DOT__p_s2_awaddr),32);
        bufp->chgIData(oldp+466,(vlSelf->tb_rv32_soc_top__DOT__p_s2_wdata),32);
        bufp->chgCData(oldp+467,(vlSelf->tb_rv32_soc_top__DOT__p_s2_arprot),3);
        bufp->chgCData(oldp+468,(vlSelf->tb_rv32_soc_top__DOT__p_s2_awprot),3);
        bufp->chgCData(oldp+469,(vlSelf->tb_rv32_soc_top__DOT__p_s2_wstrb),4);
        bufp->chgBit(oldp+470,(vlSelf->tb_rv32_soc_top__DOT__p_m0_r_stall));
        bufp->chgBit(oldp+471,(vlSelf->tb_rv32_soc_top__DOT__p_m0_b_stall));
        bufp->chgIData(oldp+472,(vlSelf->tb_rv32_soc_top__DOT__p_m0_rdata),32);
        bufp->chgCData(oldp+473,(vlSelf->tb_rv32_soc_top__DOT__p_m0_rresp),2);
        bufp->chgCData(oldp+474,(vlSelf->tb_rv32_soc_top__DOT__p_m0_bresp),2);
        bufp->chgIData(oldp+475,(vlSelf->tb_rv32_soc_top__DOT__m0_ar_cnt),32);
        bufp->chgIData(oldp+476,(vlSelf->tb_rv32_soc_top__DOT__m0_r_cnt),32);
        bufp->chgIData(oldp+477,(vlSelf->tb_rv32_soc_top__DOT__m0_aw_cnt),32);
        bufp->chgIData(oldp+478,(vlSelf->tb_rv32_soc_top__DOT__m0_w_cnt),32);
        bufp->chgIData(oldp+479,(vlSelf->tb_rv32_soc_top__DOT__m0_b_cnt),32);
        bufp->chgIData(oldp+480,(vlSelf->tb_rv32_soc_top__DOT__rst_low_cycles),32);
        bufp->chgIData(oldp+481,(vlSelf->tb_rv32_soc_top__DOT__cov_s2_rd),32);
        bufp->chgIData(oldp+482,(vlSelf->tb_rv32_soc_top__DOT__cov_s2_wr),32);
        bufp->chgIData(oldp+483,(vlSelf->tb_rv32_soc_top__DOT__cov_m0_rd),32);
        bufp->chgIData(oldp+484,(vlSelf->tb_rv32_soc_top__DOT__cov_m0_wr),32);
        bufp->chgIData(oldp+485,(vlSelf->tb_rv32_soc_top__DOT__cov_okay),32);
        bufp->chgIData(oldp+486,(vlSelf->tb_rv32_soc_top__DOT__cov_slverr),32);
        bufp->chgIData(oldp+487,(vlSelf->tb_rv32_soc_top__DOT__cov_decerr),32);
        bufp->chgIData(oldp+488,(vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_max),32);
        bufp->chgIData(oldp+489,(vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_cur),32);
        bufp->chgBit(oldp+490,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_valid_reg));
        bufp->chgCData(oldp+491,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__r_resp_reg),2);
        bufp->chgBit(oldp+492,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__aw_seen));
        bufp->chgBit(oldp+493,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__w_seen));
        bufp->chgCData(oldp+494,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_error_slave__DOT__b_resp_reg),2);
        bufp->chgCData(oldp+495,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__present_state),2);
        bufp->chgCData(oldp+496,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_master_reg),2);
        bufp->chgCData(oldp+497,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__active_slave_reg),2);
        bufp->chgCData(oldp+498,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__err_resp_reg),2);
        bufp->chgCData(oldp+499,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__present_state),2);
        bufp->chgCData(oldp+500,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_master_reg),2);
        bufp->chgCData(oldp+501,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__active_slave_reg),2);
        bufp->chgCData(oldp+502,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__err_resp_reg),2);
        bufp->chgBit(oldp+503,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__aw_done_reg));
        bufp->chgBit(oldp+504,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__w_done_reg));
        bufp->chgBit(oldp+505,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__rvalid_reg));
        bufp->chgIData(oldp+506,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__temp_rdata),32);
        bufp->chgIData(oldp+507,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__araddr_reg),32);
        bufp->chgBit(oldp+508,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__arvalid_reg));
        bufp->chgBit(oldp+509,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rready_reg));
        bufp->chgIData(oldp+510,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__araddr_reg),32);
        bufp->chgBit(oldp+511,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__arvalid_reg));
        bufp->chgBit(oldp+512,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rready_reg));
        bufp->chgIData(oldp+513,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awaddr_reg),32);
        bufp->chgBit(oldp+514,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__awvalid_reg));
        bufp->chgIData(oldp+515,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wdata_reg),32);
        bufp->chgCData(oldp+516,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wstrb_reg),4);
        bufp->chgBit(oldp+517,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__wvalid_reg));
        bufp->chgBit(oldp+518,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__bready_reg));
        bufp->chgIData(oldp+519,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out),32);
        bufp->chgBit(oldp+520,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ibus_err));
        bufp->chgIData(oldp+521,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                   << 0x1cU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                >> 4U))),32);
        bufp->chgIData(oldp+522,((IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.out 
                                          >> 4U))),32);
        bufp->chgCData(oldp+523,((0xfU & (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.out))),4);
        bufp->chgIData(oldp+524,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dmem_rdata),32);
        bufp->chgBit(oldp+525,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_err));
        bufp->chgBit(oldp+526,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_uses_rs1));
        bufp->chgBit(oldp+527,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_uses_rs2));
        bufp->chgCData(oldp+528,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff),5);
        bufp->chgCData(oldp+529,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs2_eff),5);
        bufp->chgBit(oldp+530,((IData)(((0xceU == (0xfeU 
                                                   & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[2U])) 
                                        & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[0U]))));
        bufp->chgBit(oldp+531,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_raw_hazard));
        bufp->chgBit(oldp+532,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie));
        bufp->chgBit(oldp+533,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie));
        bufp->chgBit(oldp+534,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_msie));
        bufp->chgBit(oldp+535,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_mtie));
        bufp->chgBit(oldp+536,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie_meie));
        bufp->chgIData(oldp+537,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base),30);
        bufp->chgIData(oldp+538,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base),30);
        bufp->chgCData(oldp+539,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_code),5);
        bufp->chgBit(oldp+540,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_irq));
        bufp->chgIData(oldp+541,((0x1800U | (((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mpie) 
                                              << 7U) 
                                             | ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mstatus_mie) 
                                                << 3U)))),32);
        bufp->chgIData(oldp+542,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mie),32);
        bufp->chgIData(oldp+543,((vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mtvec_base 
                                  << 2U)),32);
        bufp->chgIData(oldp+544,((vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mepc_base 
                                  << 2U)),32);
        bufp->chgIData(oldp+545,((((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_irq) 
                                   << 0x1fU) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_csr_reg__DOT__mcause_code))),32);
        bufp->chgCData(oldp+546,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__present_state),3);
        bufp->chgIData(oldp+547,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__rdata_reg),32);
        bufp->chgBit(oldp+548,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__err_reg));
        bufp->chgCData(oldp+549,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_dbus_to_axi__DOT__addr_lo),2);
        bufp->chgCData(oldp+550,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__present_state),2);
        bufp->chgIData(oldp+551,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__rdata_reg),32);
        bufp->chgBit(oldp+552,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__err_reg));
        bufp->chgIData(oldp+553,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_instr_decoder__DOT__controls),18);
        bufp->chgCData(oldp+554,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__counter),6);
        bufp->chgIData(oldp+555,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2),32);
        bufp->chgWData(oldp+556,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem),65);
        bufp->chgBit(oldp+559,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__sign));
        bufp->chgCData(oldp+560,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state),2);
        bufp->chgIData(oldp+561,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[0]),32);
        bufp->chgIData(oldp+562,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[1]),32);
        bufp->chgIData(oldp+563,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[2]),32);
        bufp->chgIData(oldp+564,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[3]),32);
        bufp->chgIData(oldp+565,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[4]),32);
        bufp->chgIData(oldp+566,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[5]),32);
        bufp->chgIData(oldp+567,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[6]),32);
        bufp->chgIData(oldp+568,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[7]),32);
        bufp->chgIData(oldp+569,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[8]),32);
        bufp->chgIData(oldp+570,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[9]),32);
        bufp->chgIData(oldp+571,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[10]),32);
        bufp->chgIData(oldp+572,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[11]),32);
        bufp->chgIData(oldp+573,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[12]),32);
        bufp->chgIData(oldp+574,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[13]),32);
        bufp->chgIData(oldp+575,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[14]),32);
        bufp->chgIData(oldp+576,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[15]),32);
        bufp->chgIData(oldp+577,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[16]),32);
        bufp->chgIData(oldp+578,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[17]),32);
        bufp->chgIData(oldp+579,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[18]),32);
        bufp->chgIData(oldp+580,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[19]),32);
        bufp->chgIData(oldp+581,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[20]),32);
        bufp->chgIData(oldp+582,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[21]),32);
        bufp->chgIData(oldp+583,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[22]),32);
        bufp->chgIData(oldp+584,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[23]),32);
        bufp->chgIData(oldp+585,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[24]),32);
        bufp->chgIData(oldp+586,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[25]),32);
        bufp->chgIData(oldp+587,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[26]),32);
        bufp->chgIData(oldp+588,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[27]),32);
        bufp->chgIData(oldp+589,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[28]),32);
        bufp->chgIData(oldp+590,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[29]),32);
        bufp->chgIData(oldp+591,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[30]),32);
        bufp->chgIData(oldp+592,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem[31]),32);
        bufp->chgBit(oldp+593,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__rvalid_reg));
        bufp->chgIData(oldp+594,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__temp_rdata),32);
        bufp->chgBit(oldp+595,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_seen));
        bufp->chgBit(oldp+596,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_seen));
        bufp->chgBit(oldp+597,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__bvalid_reg));
        bufp->chgSData(oldp+598,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__aw_addr_reg),14);
        bufp->chgIData(oldp+599,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_data_reg),32);
        bufp->chgCData(oldp+600,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_sram__DOT__w_strb_reg),4);
        bufp->chgIData(oldp+601,(((IData)(4U) + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if.out)),32);
        bufp->chgWData(oldp+602,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out),98);
        bufp->chgIData(oldp+606,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[3U] 
                                   << 0x1eU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if.out[2U] 
                                                >> 2U))),32);
        bufp->chgWData(oldp+607,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out),72);
        bufp->chgSData(oldp+610,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.in),13);
        bufp->chgIData(oldp+611,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out),24);
        bufp->chgIData(oldp+612,((0x1ffffffU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[1U] 
                                                 << 0x11U) 
                                                | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if.out[0U] 
                                                   >> 0xfU)))),25);
        bufp->chgCData(oldp+613,((7U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if.out 
                                        >> 0xaU))),3);
        bufp->chgIData(oldp+614,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if.immext),32);
        bufp->chgWData(oldp+615,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out),216);
        bufp->chgSData(oldp+622,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.in),11);
        bufp->chgCData(oldp+623,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if.out),4);
        bufp->chgWData(oldp+624,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out),132);
        bufp->chgQData(oldp+629,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.in),36);
        bufp->chgIData(oldp+631,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if.out),32);
        bufp->chgQData(oldp+632,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.in),38);
        bufp->chgQData(oldp+634,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if.out),36);
        bufp->chgWData(oldp+636,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.in),128);
        bufp->chgWData(oldp+640,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out),128);
        bufp->chgWData(oldp+644,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.in),163);
        bufp->chgIData(oldp+650,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.writedata),32);
        bufp->chgIData(oldp+651,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                                   << 0x1cU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                                >> 4U))),32);
        bufp->chgIData(oldp+652,(((((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[4U] 
                                     << 0x1cU) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[3U] 
                                                  >> 4U)) 
                                   + ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[2U] 
                                       << 0x1cU) | 
                                      (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                       >> 4U))) - (IData)(4U))),32);
        bufp->chgIData(oldp+653,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U]),32);
        bufp->chgIData(oldp+654,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U]),32);
        bufp->chgIData(oldp+655,(((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[2U] 
                                   + vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[1U]) 
                                  - (IData)(4U))),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x10U])) {
        bufp->chgBit(oldp+656,(vlSelf->tb_rv32_soc_top__DOT__s2_arready_i));
        bufp->chgBit(oldp+657,(vlSelf->tb_rv32_soc_top__DOT__s2_awready_i));
        bufp->chgBit(oldp+658,(vlSelf->tb_rv32_soc_top__DOT__s2_wready_i));
        bufp->chgIData(oldp+659,(vlSelf->tb_rv32_soc_top__DOT__cycle_cnt),32);
    }
    bufp->chgBit(oldp+660,(vlSelf->tb_rv32_soc_top__DOT__clk_i));
    bufp->chgIData(oldp+661,(((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                               ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_araddr
                               : vlSelf->tb_rv32_soc_top__DOT__tb_m0_araddr)),32);
    bufp->chgCData(oldp+662,(((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                               ? 0U : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_arprot))),3);
    bufp->chgIData(oldp+663,(((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                               ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_awaddr
                               : vlSelf->tb_rv32_soc_top__DOT__tb_m0_awaddr)),32);
    bufp->chgCData(oldp+664,(((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                               ? 0U : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_awprot))),3);
    bufp->chgIData(oldp+665,(((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                               ? vlSelf->tb_rv32_soc_top__DOT__ch_m0_wdata
                               : vlSelf->tb_rv32_soc_top__DOT__tb_m0_wdata)),32);
    bufp->chgCData(oldp+666,(((IData)(vlSelf->tb_rv32_soc_top__DOT__chaos_sel)
                               ? (IData)(vlSelf->tb_rv32_soc_top__DOT__ch_m0_wstrb)
                               : (IData)(vlSelf->tb_rv32_soc_top__DOT__tb_m0_wstrb))),4);
    bufp->chgIData(oldp+667,(vlSelf->tb_rv32_soc_top__DOT__check_cnt),32);
    bufp->chgBit(oldp+668,(vlSelf->tb_rv32_soc_top__DOT__suite_done_flag));
    bufp->chgIData(oldp+669,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_boot_rom__DOT__unnamedblk1__DOT__i),32);
    bufp->chgBit(oldp+670,((1U & ((IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__dbus_stall) 
                                  | ((~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U]) 
                                     & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out) 
                                         | ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                                            >> 2U)) 
                                        | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall)))))));
    bufp->chgIData(oldp+671,((((((IData)((0x1800000U 
                                          == (0x5840000U 
                                              & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U]))) 
                                 & (0U != (0x1fU & 
                                           ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                             << 1U) 
                                            | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                               >> 0x1fU))))) 
                                & (~ vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U])) 
                               & ((0x1fU & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[1U] 
                                             << 1U) 
                                            | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if.out[0U] 
                                               >> 0x1fU))) 
                                  == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff)))
                               ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if.writedata
                               : (((((IData)((0x4400000U 
                                              == (0x4400000U 
                                                  & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U]))) 
                                     & (~ (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                           >> 2U))) 
                                    & (0U != (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                              >> 0x1bU))) 
                                   & ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if.out[0U] 
                                       >> 0x1bU) == (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_rs1_eff)))
                                   ? vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if.writedata
                                   : (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if.out 
                                              >> 0x20U))))),32);
    bufp->chgIData(oldp+672,(((0x40000000U & vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[0U])
                               ? ((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[4U] 
                                   << 8U) | (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if.out[3U] 
                                             >> 0x18U))
                               : (IData)((vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if.out 
                                          >> 0x20U)))),32);
    bufp->chgCData(oldp+673,(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__u_ibus_to_axi__DOT__next_state),2);
    bufp->chgBit(oldp+674,((1U & ((((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                                    >> 2U) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall)) 
                                  | (IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if.out)))));
    bufp->chgBit(oldp+675,((1U & (vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out[0U] 
                                  >> 1U))));
    bufp->chgBit(oldp+676,((1U & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                                   >> 2U) | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall)))));
    bufp->chgBit(oldp+677,((1U & (((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                                   >> 1U) & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall))))));
    bufp->chgBit(oldp+678,((1U & ((IData)(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if.out) 
                                  | (IData)(vlSelf->tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jalr_hazard_stall)))));
    bufp->chgWData(oldp+679,(vlSymsp->TOP__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if.out),67);
}

void Vtb_rv32_soc_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root__trace_cleanup\n"); );
    // Init
    Vtb_rv32_soc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_rv32_soc_top___024root*>(voidSelf);
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xaU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xbU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xcU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xdU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xeU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xfU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x10U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x11U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x12U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x13U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x14U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x15U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x16U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x17U] = 0U;
}
