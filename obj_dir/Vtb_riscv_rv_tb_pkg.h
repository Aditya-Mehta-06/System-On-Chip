// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv.h for the primary calling header

#ifndef VERILATED_VTB_RISCV_RV_TB_PKG_H_
#define VERILATED_VTB_RISCV_RV_TB_PKG_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_riscv__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_rv_tb_pkg final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VlUnpacked<std::string, 8> __PVT__RN;
    VlUnpacked<std::string, 8> __PVT__MN;
    VlUnpacked<std::string, 8> __PVT__IN;

    // INTERNAL VARIABLES
    Vtb_riscv__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr VlUnpacked<IData/*31:0*/, 16> CV = {{
        0x00000000U, 0x00000001U, 0x00000002U, 0xffffffffU,
        0x7fffffffU, 0x80000000U, 0x80000001U, 0x0000ffffU,
        0xffff0000U, 0x55555555U, 0xaaaaaaaaU, 0x0000001fU,
        0x00000020U, 0x000007ffU, 0xfffff800U, 0x12345678U
    }};
    static constexpr VlUnpacked<IData/*31:0*/, 12> IV = {{
        0x00000000U, 0x00000001U, 0xffffffffU, 0x000007ffU,
        0xfffff800U, 0x00000005U, 0xfffffffbU, 0x0000001fU,
        0x00000555U, 0xfffffaaaU, 0x00000400U, 0xfffffc00U
    }};

    // CONSTRUCTORS
    Vtb_riscv_rv_tb_pkg(Vtb_riscv__Syms* symsp, const char* v__name);
    ~Vtb_riscv_rv_tb_pkg();
    VL_UNCOPYABLE(Vtb_riscv_rv_tb_pkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
