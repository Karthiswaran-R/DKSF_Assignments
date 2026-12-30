// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_adder.h for the primary calling header

#include "Vtb_adder__pch.h"

VL_ATTR_COLD void Vtb_adder___024root___eval_static(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_static\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_adder__DOT__pass = 0U;
        vlSelfRef.tb_adder__DOT__fail = 0U;
        const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
        vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__e = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7209355537609627418ull);
    }
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtb_adder___024root___eval_final(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_final\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_adder___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_adder___024root___eval_phase__stl(Vtb_adder___024root* vlSelf);

VL_ATTR_COLD void Vtb_adder___024root___eval_settle(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_settle\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_adder___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtb_adder___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vtb_adder___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_adder___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_adder___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_adder___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD bool Vtb_adder___024root___eval_phase__stl(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_phase__stl\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__stl
        vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                          & vlSelfRef.__VstlTriggered[0U]) 
                                         | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_adder___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_adder___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.tb_adder__DOT__u32__DOT__full 
                        = (0x00000001ffffffffULL & 
                           ((QData)((IData)(vlSelfRef.tb_adder__DOT__a32)) 
                            + ((QData)((IData)(vlSelfRef.tb_adder__DOT__c32)) 
                               + (QData)((IData)(vlSelfRef.tb_adder__DOT__b32)))));
                    vlSelfRef.tb_adder__DOT__u4__DOT__full 
                        = (0x0000001fU & ((IData)(vlSelfRef.tb_adder__DOT__a4) 
                                          + ((IData)(vlSelfRef.tb_adder__DOT__c4) 
                                             + (IData)(vlSelfRef.tb_adder__DOT__b4))));
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vtb_adder___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_adder___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_adder___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_adder___024root___ctor_var_reset(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___ctor_var_reset\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_adder__DOT__st = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16861240372687811242ull);
    vlSelf->tb_adder__DOT__a4 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11080798567762228242ull);
    vlSelf->tb_adder__DOT__b4 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 385700701684263323ull);
    vlSelf->tb_adder__DOT__c4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13417321454062860199ull);
    vlSelf->tb_adder__DOT__a32 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1620936848368160892ull);
    vlSelf->tb_adder__DOT__b32 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18287674378975811103ull);
    vlSelf->tb_adder__DOT__c32 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7486720739558858102ull);
    vlSelf->tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__j = 0;
    vlSelf->tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__c = 0;
    vlSelf->tb_adder__DOT__u32__DOT__full = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 14271144666934849757ull);
    vlSelf->tb_adder__DOT__u4__DOT__full = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13885171457652605215ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
