// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv.h for the primary calling header

#ifndef VERILATED_VTB_RISCV___024UNIT_H_
#define VERILATED_VTB_RISCV___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_riscv__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv___024unit final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    static VlAssocArray<IData/*31:0*/, std::string> __Venumtab_enum_name0;
    static VlUnpacked<std::string, 16> __Venumtab_enum_name1;

    // INTERNAL VARIABLES
    Vtb_riscv__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv___024unit(Vtb_riscv__Syms* symsp, const char* v__name);
    ~Vtb_riscv___024unit();
    VL_UNCOPYABLE(Vtb_riscv___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
