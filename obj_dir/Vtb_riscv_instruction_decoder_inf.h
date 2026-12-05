// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv.h for the primary calling header

#ifndef VERILATED_VTB_RISCV_INSTRUCTION_DECODER_INF_H_
#define VERILATED_VTB_RISCV_INSTRUCTION_DECODER_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_riscv__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_instruction_decoder_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    IData/*17:0*/ out;

    // INTERNAL VARIABLES
    Vtb_riscv__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv_instruction_decoder_inf(Vtb_riscv__Syms* symsp, const char* v__name);
    ~Vtb_riscv_instruction_decoder_inf();
    VL_UNCOPYABLE(Vtb_riscv_instruction_decoder_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_riscv_instruction_decoder_inf* obj);

#endif  // guard
