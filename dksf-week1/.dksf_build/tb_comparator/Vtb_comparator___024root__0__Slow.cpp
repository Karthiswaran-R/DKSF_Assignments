// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_comparator.h for the primary calling header

#include "Vtb_comparator__pch.h"

VL_ATTR_COLD void Vtb_comparator___024root___eval_static(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_static\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_comparator__DOT__pass = 0U;
        vlSelfRef.tb_comparator__DOT__fail = 0U;
        vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__x = 0U;
        vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__y = 0U;
    }
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtb_comparator___024root___eval_final(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_final\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_comparator___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_comparator___024root___eval_phase__stl(Vtb_comparator___024root* vlSelf);

VL_ATTR_COLD void Vtb_comparator___024root___eval_settle(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_settle\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_comparator___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_comparator.sv", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtb_comparator___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vtb_comparator___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_comparator___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_comparator___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_comparator___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD bool Vtb_comparator___024root___eval_phase__stl(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_phase__stl\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vtb_comparator___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_comparator___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.tb_comparator__DOT__lt = 0U;
                    vlSelfRef.tb_comparator__DOT__eq = 0U;
                    vlSelfRef.tb_comparator__DOT__gt = 0U;
                    if (vlSelfRef.tb_comparator__DOT__sg) {
                        if (VL_LTS_III(4, (IData)(vlSelfRef.tb_comparator__DOT__a), (IData)(vlSelfRef.tb_comparator__DOT__b))) {
                            vlSelfRef.tb_comparator__DOT__lt = 1U;
                        }
                        if (VL_GTES_III(4, (IData)(vlSelfRef.tb_comparator__DOT__a), (IData)(vlSelfRef.tb_comparator__DOT__b))) {
                            if (((IData)(vlSelfRef.tb_comparator__DOT__a) 
                                 == (IData)(vlSelfRef.tb_comparator__DOT__b))) {
                                vlSelfRef.tb_comparator__DOT__eq = 1U;
                            }
                            if (((IData)(vlSelfRef.tb_comparator__DOT__a) 
                                 != (IData)(vlSelfRef.tb_comparator__DOT__b))) {
                                vlSelfRef.tb_comparator__DOT__gt = 1U;
                            }
                        }
                    } else {
                        if (((IData)(vlSelfRef.tb_comparator__DOT__a) 
                             < (IData)(vlSelfRef.tb_comparator__DOT__b))) {
                            vlSelfRef.tb_comparator__DOT__lt = 1U;
                        }
                        if (((IData)(vlSelfRef.tb_comparator__DOT__a) 
                             >= (IData)(vlSelfRef.tb_comparator__DOT__b))) {
                            if (((IData)(vlSelfRef.tb_comparator__DOT__a) 
                                 == (IData)(vlSelfRef.tb_comparator__DOT__b))) {
                                vlSelfRef.tb_comparator__DOT__eq = 1U;
                            }
                            if (((IData)(vlSelfRef.tb_comparator__DOT__a) 
                                 != (IData)(vlSelfRef.tb_comparator__DOT__b))) {
                                vlSelfRef.tb_comparator__DOT__gt = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vtb_comparator___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_comparator___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_comparator___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_comparator___024root___ctor_var_reset(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___ctor_var_reset\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_comparator__DOT__a = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14931462452681377504ull);
    vlSelf->tb_comparator__DOT__b = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14740677491601424254ull);
    vlSelf->tb_comparator__DOT__sg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3417701028234457975ull);
    vlSelf->tb_comparator__DOT__lt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12105251734752641985ull);
    vlSelf->tb_comparator__DOT__eq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10834264453251603428ull);
    vlSelf->tb_comparator__DOT__gt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10052280582276593961ull);
    vlSelf->tb_comparator__DOT__elt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14795554798061674527ull);
    vlSelf->tb_comparator__DOT__eeq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15515830578652503457ull);
    vlSelf->tb_comparator__DOT__egt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7825227646543116425ull);
    vlSelf->tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0;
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
