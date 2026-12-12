// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv___024unit.h"

VL_ATTR_COLD void Vtb_riscv___024unit___ctor_var_reset(Vtb_riscv___024unit* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+  Vtb_riscv___024unit___ctor_var_reset\n"); );
    // Body
    vlSelf->__Venumtab_enum_name0.atDefault() = std::string{""};
    vlSelf->__Venumtab_enum_name0.at(0) = std::string{"R_ADD"};
    vlSelf->__Venumtab_enum_name0.at(1) = std::string{"R_SUB"};
    vlSelf->__Venumtab_enum_name0.at(2) = std::string{"R_SLL"};
    vlSelf->__Venumtab_enum_name0.at(3) = std::string{"R_SLT"};
    vlSelf->__Venumtab_enum_name0.at(4) = std::string{"R_SLTU"};
    vlSelf->__Venumtab_enum_name0.at(5) = std::string{"R_XOR"};
    vlSelf->__Venumtab_enum_name0.at(6) = std::string{"R_SRL"};
    vlSelf->__Venumtab_enum_name0.at(7) = std::string{"R_SRA"};
    vlSelf->__Venumtab_enum_name0.at(8) = std::string{"R_OR"};
    vlSelf->__Venumtab_enum_name0.at(9) = std::string{"R_AND"};
    vlSelf->__Venumtab_enum_name0.at(10) = std::string{"R_MUL"};
    vlSelf->__Venumtab_enum_name0.at(11) = std::string{"R_MULH"};
    vlSelf->__Venumtab_enum_name0.at(12) = std::string{"R_MULHSU"};
    vlSelf->__Venumtab_enum_name0.at(13) = std::string{"R_MULHU"};
    vlSelf->__Venumtab_enum_name0.at(14) = std::string{"R_DIV"};
    vlSelf->__Venumtab_enum_name0.at(15) = std::string{"R_DIVU"};
    vlSelf->__Venumtab_enum_name0.at(16) = std::string{"R_REM"};
    vlSelf->__Venumtab_enum_name0.at(17) = std::string{"R_REMU"};
    for (int __Vi = 0; __Vi < 16; ++__Vi) {
        vlSelf->__Venumtab_enum_name1[__Vi] = std::string{""};
    }
    vlSelf->__Venumtab_enum_name1[0] = std::string{"I_ADDI"};
    vlSelf->__Venumtab_enum_name1[1] = std::string{"I_SLTI"};
    vlSelf->__Venumtab_enum_name1[2] = std::string{"I_SLTIU"};
    vlSelf->__Venumtab_enum_name1[3] = std::string{"I_XORI"};
    vlSelf->__Venumtab_enum_name1[4] = std::string{"I_ORI"};
    vlSelf->__Venumtab_enum_name1[5] = std::string{"I_ANDI"};
    vlSelf->__Venumtab_enum_name1[6] = std::string{"I_SLLI"};
    vlSelf->__Venumtab_enum_name1[7] = std::string{"I_SRLI"};
    vlSelf->__Venumtab_enum_name1[8] = std::string{"I_SRAI"};
}
