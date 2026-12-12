// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_boot_rom.h for the primary calling header

#ifndef VERILATED_VTB_BOOT_ROM___024ROOT_H_
#define VERILATED_VTB_BOOT_ROM___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "Vtb_boot_rom___024root.h"
class Vtb_boot_rom_boot_rom_inf;


class Vtb_boot_rom__Syms;

// UNPACKED STRUCT TYPES
struct Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0 {
    IData/*31:0*/ __PVT__addr;
    IData/*31:0*/ __PVT__exp;
    std::string __PVT__name;

    bool operator==(const Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0& rhs) const {
        return __PVT__addr == rhs.__PVT__addr
            && __PVT__exp == rhs.__PVT__exp
            && __PVT__name == rhs.__PVT__name;
    }
    bool operator!=(const Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0& rhs) const {
        return !(*this == rhs);
    }
};

class alignas(VL_CACHE_LINE_BYTES) Vtb_boot_rom___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtb_boot_rom_boot_rom_inf* __PVT__tb_boot_rom__DOT__bus;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_boot_rom__DOT__clk;
    CData/*0:0*/ tb_boot_rom__DOT__rst_n;
    CData/*2:0*/ tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_prot;
    CData/*0:0*/ tb_boot_rom__DOT__dut__DOT__rvalid_reg;
    CData/*0:0*/ tb_boot_rom__DOT__dut__DOT__rvalid_next;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__prot;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__noise_araddr_during_stall;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__rresp;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_boot_rom__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_boot_rom__DOT__pass_cnt;
    IData/*31:0*/ tb_boot_rom__DOT__fail_cnt;
    IData/*31:0*/ tb_boot_rom__DOT__proto_err_cnt;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk13__DOT__unnamedblk14__DOT__test_addr;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk13__DOT__unnamedblk14__DOT__stall_dly;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_addr;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__idle_dly;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__stall_dly;
    IData/*31:0*/ tb_boot_rom__DOT__dut__DOT__temp_rdata;
    IData/*31:0*/ tb_boot_rom__DOT__dut__DOT__temp_rdata_next;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__addr;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__ar_idle_cycles;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__r_stall_cycles;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__rdata;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk2__DOT__i;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk3__DOT__s;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__13__timeout;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 1024> tb_boot_rom__DOT__golden_rom;
    VlUnpacked<Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0, 28> tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs;
    VlUnpacked<IData/*31:0*/, 5> tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks;
    VlUnpacked<IData/*31:0*/, 4> tb_boot_rom__DOT__unnamedblk9__DOT__stalls;
    VlUnpacked<IData/*31:0*/, 32> tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr;
    VlUnpacked<IData/*31:0*/, 1024> tb_boot_rom__DOT__dut__DOT__rom;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h6347adb9__0;
    VlTriggerScheduler __VtrigSched_h6347ad88__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_boot_rom__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_boot_rom___024root(Vtb_boot_rom__Syms* symsp, const char* v__name);
    ~Vtb_boot_rom___024root();
    VL_UNCOPYABLE(Vtb_boot_rom___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0& obj);

#endif  // guard
