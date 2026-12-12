// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv.h for the primary calling header

#ifndef VERILATED_VTB_RISCV_RV_TESTS_PKG_H_
#define VERILATED_VTB_RISCV_RV_TESTS_PKG_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_riscv__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_rv_tests_pkg final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_riscv__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv_rv_tests_pkg(Vtb_riscv__Syms* symsp, const char* v__name);
    ~Vtb_riscv_rv_tests_pkg();
    VL_UNCOPYABLE(Vtb_riscv_rv_tests_pkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
