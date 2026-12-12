// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_sram.h for the primary calling header

#ifndef VERILATED_VTB_SRAM_SRAM_INF_H_
#define VERILATED_VTB_SRAM_SRAM_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_sram__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_sram_sram_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VlWide<4>/*110:0*/ in;
    QData/*40:0*/ out;

    // INTERNAL VARIABLES
    Vtb_sram__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_sram_sram_inf(Vtb_sram__Syms* symsp, const char* v__name);
    ~Vtb_sram_sram_inf();
    VL_UNCOPYABLE(Vtb_sram_sram_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_sram_sram_inf* obj);

#endif  // guard
