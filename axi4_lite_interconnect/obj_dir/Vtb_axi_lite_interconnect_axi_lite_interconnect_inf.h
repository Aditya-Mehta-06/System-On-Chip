// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_axi_lite_interconnect.h for the primary calling header

#ifndef VERILATED_VTB_AXI_LITE_INTERCONNECT_AXI_LITE_INTERCONNECT_INF_H_
#define VERILATED_VTB_AXI_LITE_INTERCONNECT_AXI_LITE_INTERCONNECT_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_axi_lite_interconnect__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_axi_lite_interconnect_axi_lite_interconnect_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ clk_i;
    CData/*0:0*/ rst_ni;
    VlWide<12>/*376:0*/ in;
    VlWide<12>/*376:0*/ out;

    // INTERNAL VARIABLES
    Vtb_axi_lite_interconnect__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_axi_lite_interconnect_axi_lite_interconnect_inf(Vtb_axi_lite_interconnect__Syms* symsp, const char* v__name);
    ~Vtb_axi_lite_interconnect_axi_lite_interconnect_inf();
    VL_UNCOPYABLE(Vtb_axi_lite_interconnect_axi_lite_interconnect_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_axi_lite_interconnect_axi_lite_interconnect_inf* obj);

#endif  // guard
