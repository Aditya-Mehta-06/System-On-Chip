// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_rv32_soc_top.h for the primary calling header

#ifndef VERILATED_VTB_RV32_SOC_TOP_EX_MEM_INF_H_
#define VERILATED_VTB_RV32_SOC_TOP_EX_MEM_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_rv32_soc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_rv32_soc_top_ex_mem_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VlWide<5>/*131:0*/ in;
    VlWide<5>/*131:0*/ out;

    // INTERNAL VARIABLES
    Vtb_rv32_soc_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_rv32_soc_top_ex_mem_inf(Vtb_rv32_soc_top__Syms* symsp, const char* v__name);
    ~Vtb_rv32_soc_top_ex_mem_inf();
    VL_UNCOPYABLE(Vtb_rv32_soc_top_ex_mem_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_rv32_soc_top_ex_mem_inf* obj);

#endif  // guard
