// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv_system.h for the primary calling header

#ifndef VERILATED_VTB_RISCV_SYSTEM_REG_STORE_MUX_INF_H_
#define VERILATED_VTB_RISCV_SYSTEM_REG_STORE_MUX_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_riscv_system__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_system_reg_store_mux_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    IData/*31:0*/ writedata;

    // INTERNAL VARIABLES
    Vtb_riscv_system__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv_system_reg_store_mux_inf(Vtb_riscv_system__Syms* symsp, const char* v__name);
    ~Vtb_riscv_system_reg_store_mux_inf();
    VL_UNCOPYABLE(Vtb_riscv_system_reg_store_mux_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_riscv_system_reg_store_mux_inf* obj);

#endif  // guard
