// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_rv32_soc_top.h for the primary calling header

#ifndef VERILATED_VTB_RV32_SOC_TOP_PC_INF_H_
#define VERILATED_VTB_RV32_SOC_TOP_PC_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_rv32_soc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_rv32_soc_top_pc_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    IData/*31:0*/ out;
    QData/*33:0*/ in;

    // INTERNAL VARIABLES
    Vtb_rv32_soc_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_rv32_soc_top_pc_inf(Vtb_rv32_soc_top__Syms* symsp, const char* v__name);
    ~Vtb_rv32_soc_top_pc_inf();
    VL_UNCOPYABLE(Vtb_rv32_soc_top_pc_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_rv32_soc_top_pc_inf* obj);

#endif  // guard
