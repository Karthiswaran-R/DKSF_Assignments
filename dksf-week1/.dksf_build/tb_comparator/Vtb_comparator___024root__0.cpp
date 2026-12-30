// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_comparator.h for the primary calling header

#include "Vtb_comparator__pch.h"

VlCoroutine Vtb_comparator___024root___eval_initial__TOP__Vtiming__0(Vtb_comparator___024root* vlSelf);

void Vtb_comparator___024root___eval_initial(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_initial\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_comparator___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VlCoroutine Vtb_comparator___024root___eval_initial__TOP__Vtiming__0(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_comparator__DOT__unnamedblk1__DOT__s;
    tb_comparator__DOT__unnamedblk1__DOT__s = 0;
    CData/*0:0*/ __Vtask_tb_comparator__DOT__check__0__ok;
    __Vtask_tb_comparator__DOT__check__0__ok = 0;
    // Body
    tb_comparator__DOT__unnamedblk1__DOT__s = 0U;
    while (VL_GTS_III(32, 2U, tb_comparator__DOT__unnamedblk1__DOT__s)) {
        vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00000010U, vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
            vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
            while (VL_GTS_III(32, 0x00000010U, vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
                vlSelfRef.tb_comparator__DOT__sg = 
                    (1U & tb_comparator__DOT__unnamedblk1__DOT__s);
                vlSelfRef.tb_comparator__DOT__a = (0x0000000fU 
                                                   & vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
                vlSelfRef.tb_comparator__DOT__b = (0x0000000fU 
                                                   & vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
                co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                                     nullptr, 
                                                     "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_comparator.sv", 
                                                     16);
                vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__x 
                    = (((0U != tb_comparator__DOT__unnamedblk1__DOT__s) 
                        & VL_LTS_III(32, 7U, vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                        ? (vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                           - (IData)(0x00000010U)) : vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
                vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__y 
                    = (((0U != tb_comparator__DOT__unnamedblk1__DOT__s) 
                        & VL_LTS_III(32, 7U, vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j))
                        ? (vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
                           - (IData)(0x00000010U)) : vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
                vlSelfRef.tb_comparator__DOT__elt = 
                    VL_LTS_III(32, vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__x, vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__y);
                vlSelfRef.tb_comparator__DOT__eeq = 
                    (vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__x 
                     == vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__y);
                vlSelfRef.tb_comparator__DOT__egt = 
                    VL_GTS_III(32, vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__x, vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__y);
                VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_comparator__DOT__check__0__what
                              ,"is_signed=%0d a=%b (%0d) b=%b (%0d): got lt=%0d eq=%0d gt=%0d, expected lt=%0d eq=%0d gt=%0d",11
                              , '~',32,tb_comparator__DOT__unnamedblk1__DOT__s
                              , '#',4,(IData)(vlSelfRef.tb_comparator__DOT__a)
                              , '~',32,vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__x
                              , '#',4,(IData)(vlSelfRef.tb_comparator__DOT__b)
                              , '~',32,vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__y
                              , '#',1,(IData)(vlSelfRef.tb_comparator__DOT__lt)
                              , '#',1,vlSelfRef.tb_comparator__DOT__eq
                              , '#',1,(IData)(vlSelfRef.tb_comparator__DOT__gt)
                              , '#',1,vlSelfRef.tb_comparator__DOT__elt
                              , '#',1,(IData)(vlSelfRef.tb_comparator__DOT__eeq)
                              , '#',1,vlSelfRef.tb_comparator__DOT__egt);
                __Vtask_tb_comparator__DOT__check__0__ok 
                    = ((((IData)(vlSelfRef.tb_comparator__DOT__lt) 
                         << 2U) | (((IData)(vlSelfRef.tb_comparator__DOT__eq) 
                                    << 1U) | (IData)(vlSelfRef.tb_comparator__DOT__gt))) 
                       == (((IData)(vlSelfRef.tb_comparator__DOT__elt) 
                            << 2U) | (((IData)(vlSelfRef.tb_comparator__DOT__eeq) 
                                       << 1U) | (IData)(vlSelfRef.tb_comparator__DOT__egt))));
                if (__Vtask_tb_comparator__DOT__check__0__ok) {
                    vlSelfRef.tb_comparator__DOT__pass 
                        = ((IData)(1U) + vlSelfRef.tb_comparator__DOT__pass);
                } else {
                    vlSelfRef.tb_comparator__DOT__fail 
                        = ((IData)(1U) + vlSelfRef.tb_comparator__DOT__fail);
                    if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_comparator__DOT__fail)))) {
                        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_comparator__DOT__check__0__what));
                    }
                }
                vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
                    = ((IData)(1U) + vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
            }
            vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + vlSelfRef.tb_comparator__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        }
        tb_comparator__DOT__unnamedblk1__DOT__s = ((IData)(1U) 
                                                   + tb_comparator__DOT__unnamedblk1__DOT__s);
    }
    VL_WRITEF_NX("RESULT comparator passed=%0d total=%0d\n",2
                 , '~',32,vlSelfRef.tb_comparator__DOT__pass
                 , '~',32,(vlSelfRef.tb_comparator__DOT__pass 
                           + vlSelfRef.tb_comparator__DOT__fail));
    VL_FINISH_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_comparator.sv", 24, "");
    co_return;
}

bool Vtb_comparator___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___trigger_anySet__act\n"); );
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

void Vtb_comparator___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_comparator___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_comparator___024root___eval_phase__act(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_phase__act\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vtb_comparator___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_comparator___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_comparator___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_comparator___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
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
    return (__VactExecute);
}

bool Vtb_comparator___024root___eval_phase__inact(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_phase__inact\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_comparator.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_comparator___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_comparator___024root___eval_phase__nba(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_phase__nba\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_comparator___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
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
        Vtb_comparator___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_comparator___024root___eval(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_comparator___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_comparator.sv", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_comparator.sv", 3, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtb_comparator___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_comparator.sv", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtb_comparator___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtb_comparator___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtb_comparator___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vtb_comparator___024root___eval_debug_assertions(Vtb_comparator___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_comparator___024root___eval_debug_assertions\n"); );
    Vtb_comparator__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
