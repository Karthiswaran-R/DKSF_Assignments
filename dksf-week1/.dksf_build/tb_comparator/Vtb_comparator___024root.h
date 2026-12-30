// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_comparator.h for the primary calling header

#ifndef VERILATED_VTB_COMPARATOR___024ROOT_H_
#define VERILATED_VTB_COMPARATOR___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_comparator__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_comparator___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*3:0*/ tb_comparator__DOT__a;
    CData/*3:0*/ tb_comparator__DOT__b;
    CData/*0:0*/ tb_comparator__DOT__sg;
    CData/*0:0*/ tb_comparator__DOT__lt;
    CData/*0:0*/ tb_comparator__DOT__eq;
    CData/*0:0*/ tb_comparator__DOT__gt;
    CData/*0:0*/ tb_comparator__DOT__elt;
    CData/*0:0*/ tb_comparator__DOT__eeq;
    CData/*0:0*/ tb_comparator__DOT__egt;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ tb_comparator__DOT__pass;
    IData/*31:0*/ tb_comparator__DOT__fail;
    IData/*31:0*/ tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j;
    IData/*31:0*/ tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__x;
    IData/*31:0*/ tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__y;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    std::string __Vtask_tb_comparator__DOT__check__0__what;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vtb_comparator__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_comparator___024root(Vtb_comparator__Syms* symsp, const char* namep);
    ~Vtb_comparator___024root();
    VL_UNCOPYABLE(Vtb_comparator___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
