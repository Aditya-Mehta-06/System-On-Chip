// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_axi_lite_interconnect.h for the primary calling header

#ifndef VERILATED_VTB_AXI_LITE_INTERCONNECT_AXI_WRITE_PATH_INF_H_
#define VERILATED_VTB_AXI_LITE_INTERCONNECT_AXI_WRITE_PATH_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_axi_lite_interconnect__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_axi_lite_interconnect_axi_write_path_inf final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_axi_lite_interconnect__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_axi_lite_interconnect_axi_write_path_inf(Vtb_axi_lite_interconnect__Syms* symsp, const char* v__name);
    ~Vtb_axi_lite_interconnect_axi_write_path_inf();
    VL_UNCOPYABLE(Vtb_axi_lite_interconnect_axi_write_path_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_axi_lite_interconnect_axi_write_path_inf* obj);

#endif  // guard
