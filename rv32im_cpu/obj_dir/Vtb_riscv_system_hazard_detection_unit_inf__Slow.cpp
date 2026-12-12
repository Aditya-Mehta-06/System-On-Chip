// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system__Syms.h"
#include "Vtb_riscv_system_hazard_detection_unit_inf.h"

void Vtb_riscv_system_hazard_detection_unit_inf___ctor_var_reset(Vtb_riscv_system_hazard_detection_unit_inf* vlSelf);

Vtb_riscv_system_hazard_detection_unit_inf::Vtb_riscv_system_hazard_detection_unit_inf(Vtb_riscv_system__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_riscv_system_hazard_detection_unit_inf___ctor_var_reset(this);
}

void Vtb_riscv_system_hazard_detection_unit_inf::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_riscv_system_hazard_detection_unit_inf::~Vtb_riscv_system_hazard_detection_unit_inf() {
}
