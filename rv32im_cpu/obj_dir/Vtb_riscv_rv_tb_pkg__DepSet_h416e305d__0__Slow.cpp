// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv_rv_tb_pkg.h"

VL_ATTR_COLD void Vtb_riscv_rv_tb_pkg___eval_static__TOP__rv_tb_pkg(Vtb_riscv_rv_tb_pkg* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tb_pkg___eval_static__TOP__rv_tb_pkg\n"); );
    // Body
    vlSelf->__PVT__RN[0U] = std::string{"ADD"};
    vlSelf->__PVT__RN[1U] = std::string{"SLL"};
    vlSelf->__PVT__RN[2U] = std::string{"SLT"};
    vlSelf->__PVT__RN[3U] = std::string{"SLTU"};
    vlSelf->__PVT__RN[4U] = std::string{"XOR"};
    vlSelf->__PVT__RN[5U] = std::string{"SRL"};
    vlSelf->__PVT__RN[6U] = std::string{"OR"};
    vlSelf->__PVT__RN[7U] = std::string{"AND"};
    vlSelf->__PVT__MN[0U] = std::string{"MUL"};
    vlSelf->__PVT__MN[1U] = std::string{"MULH"};
    vlSelf->__PVT__MN[2U] = std::string{"MULHSU"};
    vlSelf->__PVT__MN[3U] = std::string{"MULHU"};
    vlSelf->__PVT__MN[4U] = std::string{"DIV"};
    vlSelf->__PVT__MN[5U] = std::string{"DIVU"};
    vlSelf->__PVT__MN[6U] = std::string{"REM"};
    vlSelf->__PVT__MN[7U] = std::string{"REMU"};
    vlSelf->__PVT__IN[0U] = std::string{"ADDI"};
    vlSelf->__PVT__IN[1U] = std::string{"SLLI"};
    vlSelf->__PVT__IN[2U] = std::string{"SLTI"};
    vlSelf->__PVT__IN[3U] = std::string{"SLTIU"};
    vlSelf->__PVT__IN[4U] = std::string{"XORI"};
    vlSelf->__PVT__IN[5U] = std::string{"SRLI"};
    vlSelf->__PVT__IN[6U] = std::string{"ORI"};
    vlSelf->__PVT__IN[7U] = std::string{"ANDI"};
}

VL_ATTR_COLD void Vtb_riscv_rv_tb_pkg___ctor_var_reset(Vtb_riscv_rv_tb_pkg* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tb_pkg___ctor_var_reset\n"); );
    // Body
    }
