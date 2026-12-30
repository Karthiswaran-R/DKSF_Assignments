// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_adder.h for the primary calling header

#ifndef VERILATED_VTB_ADDER___024ROOT_H_
#define VERILATED_VTB_ADDER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_adder__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_adder___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*3:0*/ tb_adder__DOT__a4;
    CData/*3:0*/ tb_adder__DOT__b4;
    CData/*0:0*/ tb_adder__DOT__c4;
    CData/*0:0*/ tb_adder__DOT__c32;
    CData/*4:0*/ tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__e;
    CData/*4:0*/ tb_adder__DOT__u4__DOT__full;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ tb_adder__DOT____VlemCall_3__rnd;
    IData/*31:0*/ tb_adder__DOT____VlemCall_2__rnd;
    IData/*31:0*/ tb_adder__DOT____VlemCall_1__rnd;
    IData/*31:0*/ tb_adder__DOT__pass;
    IData/*31:0*/ tb_adder__DOT__fail;
    IData/*31:0*/ tb_adder__DOT__st;
    IData/*31:0*/ tb_adder__DOT__a32;
    IData/*31:0*/ tb_adder__DOT__b32;
    IData/*31:0*/ tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__j;
    IData/*31:0*/ tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__c;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    QData/*32:0*/ tb_adder__DOT__u32__DOT__full;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    std::string __Vtask_tb_adder__DOT__check__0__what;
    std::string __Vtask_tb_adder__DOT__check__2__what;
    std::string __Vtask_tb_adder__DOT__check__4__what;
    std::string __Vtask_tb_adder__DOT__check__6__what;
    std::string __Vtask_tb_adder__DOT__check__8__what;
    std::string __Vtask_tb_adder__DOT__check__10__what;
    std::string __Vtask_tb_adder__DOT__check__12__what;
    std::string __Vtask_tb_adder__DOT__check__17__what;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vtb_adder__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_adder___024root(Vtb_adder__Syms* symsp, const char* namep);
    ~Vtb_adder___024root();
    VL_UNCOPYABLE(Vtb_adder___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
