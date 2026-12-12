// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_rv32_soc_top.h for the primary calling header

#ifndef VERILATED_VTB_RV32_SOC_TOP_JUMP_BRANCH_ADDR_INF_H_
#define VERILATED_VTB_RV32_SOC_TOP_JUMP_BRANCH_ADDR_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_rv32_soc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_rv32_soc_top_jump_branch_addr_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    IData/*31:0*/ out;
    VlWide<4>/*97:0*/ in;

    // INTERNAL VARIABLES
    Vtb_rv32_soc_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_rv32_soc_top_jump_branch_addr_inf(Vtb_rv32_soc_top__Syms* symsp, const char* v__name);
    ~Vtb_rv32_soc_top_jump_branch_addr_inf();
    VL_UNCOPYABLE(Vtb_rv32_soc_top_jump_branch_addr_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_rv32_soc_top_jump_branch_addr_inf* obj);

#endif  // guard
