// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_adder.h for the primary calling header

#include "Vtb_adder__pch.h"

VlCoroutine Vtb_adder___024root___eval_initial__TOP__Vtiming__0(Vtb_adder___024root* vlSelf);

void Vtb_adder___024root___eval_initial(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_initial\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_adder___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VlCoroutine Vtb_adder___024root___eval_initial__TOP__Vtiming__0(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_adder__DOT____VlemExpr_0;
    IData/*31:0*/ tb_adder__DOT__unnamedblk1__DOT__i;
    tb_adder__DOT__unnamedblk1__DOT__i = 0;
    IData/*31:0*/ tb_adder__DOT__unnamedblk5__DOT__k;
    tb_adder__DOT__unnamedblk5__DOT__k = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__check__0__ok;
    __Vtask_tb_adder__DOT__check__0__ok = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__1__x;
    __Vtask_tb_adder__DOT__t32__1__x = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__1__y;
    __Vtask_tb_adder__DOT__t32__1__y = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__t32__1__c;
    __Vtask_tb_adder__DOT__t32__1__c = 0;
    QData/*32:0*/ __Vtask_tb_adder__DOT__t32__1__e;
    __Vtask_tb_adder__DOT__t32__1__e = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__check__2__ok;
    __Vtask_tb_adder__DOT__check__2__ok = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__3__x;
    __Vtask_tb_adder__DOT__t32__3__x = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__3__y;
    __Vtask_tb_adder__DOT__t32__3__y = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__t32__3__c;
    __Vtask_tb_adder__DOT__t32__3__c = 0;
    QData/*32:0*/ __Vtask_tb_adder__DOT__t32__3__e;
    __Vtask_tb_adder__DOT__t32__3__e = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__check__4__ok;
    __Vtask_tb_adder__DOT__check__4__ok = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__5__x;
    __Vtask_tb_adder__DOT__t32__5__x = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__5__y;
    __Vtask_tb_adder__DOT__t32__5__y = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__t32__5__c;
    __Vtask_tb_adder__DOT__t32__5__c = 0;
    QData/*32:0*/ __Vtask_tb_adder__DOT__t32__5__e;
    __Vtask_tb_adder__DOT__t32__5__e = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__check__6__ok;
    __Vtask_tb_adder__DOT__check__6__ok = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__7__x;
    __Vtask_tb_adder__DOT__t32__7__x = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__7__y;
    __Vtask_tb_adder__DOT__t32__7__y = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__t32__7__c;
    __Vtask_tb_adder__DOT__t32__7__c = 0;
    QData/*32:0*/ __Vtask_tb_adder__DOT__t32__7__e;
    __Vtask_tb_adder__DOT__t32__7__e = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__check__8__ok;
    __Vtask_tb_adder__DOT__check__8__ok = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__9__x;
    __Vtask_tb_adder__DOT__t32__9__x = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__9__y;
    __Vtask_tb_adder__DOT__t32__9__y = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__t32__9__c;
    __Vtask_tb_adder__DOT__t32__9__c = 0;
    QData/*32:0*/ __Vtask_tb_adder__DOT__t32__9__e;
    __Vtask_tb_adder__DOT__t32__9__e = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__check__10__ok;
    __Vtask_tb_adder__DOT__check__10__ok = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__11__x;
    __Vtask_tb_adder__DOT__t32__11__x = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__11__y;
    __Vtask_tb_adder__DOT__t32__11__y = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__t32__11__c;
    __Vtask_tb_adder__DOT__t32__11__c = 0;
    QData/*32:0*/ __Vtask_tb_adder__DOT__t32__11__e;
    __Vtask_tb_adder__DOT__t32__11__e = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__check__12__ok;
    __Vtask_tb_adder__DOT__check__12__ok = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__16__x;
    __Vtask_tb_adder__DOT__t32__16__x = 0;
    IData/*31:0*/ __Vtask_tb_adder__DOT__t32__16__y;
    __Vtask_tb_adder__DOT__t32__16__y = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__t32__16__c;
    __Vtask_tb_adder__DOT__t32__16__c = 0;
    QData/*32:0*/ __Vtask_tb_adder__DOT__t32__16__e;
    __Vtask_tb_adder__DOT__t32__16__e = 0;
    CData/*0:0*/ __Vtask_tb_adder__DOT__check__17__ok;
    __Vtask_tb_adder__DOT__check__17__ok = 0;
    // Body
    tb_adder__DOT____VlemExpr_0 = VL_VALUEPLUSARGS_INI(32, "seed=%d"s, 
                                                       vlSelfRef.tb_adder__DOT__st);
    if ((! tb_adder__DOT____VlemExpr_0)) {
        vlSelfRef.tb_adder__DOT__st = 1U;
    }
    if ((0U == vlSelfRef.tb_adder__DOT__st)) {
        vlSelfRef.tb_adder__DOT__st = 1U;
    }
    tb_adder__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000010U, tb_adder__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__j = 0U;
        while (VL_GTS_III(32, 0x00000010U, vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__j)) {
            vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__c = 0U;
            while (VL_GTS_III(32, 2U, vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__c)) {
                vlSelfRef.tb_adder__DOT__a4 = (0x0000000fU 
                                               & tb_adder__DOT__unnamedblk1__DOT__i);
                vlSelfRef.tb_adder__DOT__b4 = (0x0000000fU 
                                               & vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__j);
                vlSelfRef.tb_adder__DOT__c4 = (1U & vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__c);
                co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                                     nullptr, 
                                                     "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 
                                                     33);
                vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__e 
                    = (0x0000001fU & (((IData)(vlSelfRef.tb_adder__DOT__a4) 
                                       + (IData)(vlSelfRef.tb_adder__DOT__b4)) 
                                      + (IData)(vlSelfRef.tb_adder__DOT__c4)));
                VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_adder__DOT__check__0__what
                              ,"W=4 a=%0d b=%0d cin=%0d: got cout=%0d sum=%0d, expected cout=%0d sum=%0d",7
                              , '~',32,tb_adder__DOT__unnamedblk1__DOT__i
                              , '~',32,vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__j
                              , '~',32,vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__c
                              , '#',1,(1U & ((IData)(vlSelfRef.tb_adder__DOT__u4__DOT__full) 
                                             >> 4U))
                              , '#',4,(0x0000000fU 
                                       & (IData)(vlSelfRef.tb_adder__DOT__u4__DOT__full))
                              , '#',1,(1U & ((IData)(vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__e) 
                                             >> 4U))
                              , '#',4,(0x0000000fU 
                                       & (IData)(vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__e)));
                __Vtask_tb_adder__DOT__check__0__ok 
                    = ((IData)(vlSelfRef.tb_adder__DOT__u4__DOT__full) 
                       == (IData)(vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__e));
                if (__Vtask_tb_adder__DOT__check__0__ok) {
                    vlSelfRef.tb_adder__DOT__pass = 
                        ((IData)(1U) + vlSelfRef.tb_adder__DOT__pass);
                } else {
                    vlSelfRef.tb_adder__DOT__fail = 
                        ((IData)(1U) + vlSelfRef.tb_adder__DOT__fail);
                    if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_adder__DOT__fail)))) {
                        VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_adder__DOT__check__0__what));
                    }
                }
                vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__c 
                    = ((IData)(1U) + vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__c);
            }
            vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__j 
                = ((IData)(1U) + vlSelfRef.tb_adder__DOT__unnamedblk1__DOT__unnamedblk2__DOT__j);
        }
        tb_adder__DOT__unnamedblk1__DOT__i = ((IData)(1U) 
                                              + tb_adder__DOT__unnamedblk1__DOT__i);
    }
    __Vtask_tb_adder__DOT__t32__1__c = 0U;
    __Vtask_tb_adder__DOT__t32__1__y = 0U;
    __Vtask_tb_adder__DOT__t32__1__x = 0U;
    __Vtask_tb_adder__DOT__t32__1__e = 0;
    vlSelfRef.tb_adder__DOT__a32 = 0U;
    vlSelfRef.tb_adder__DOT__b32 = 0U;
    vlSelfRef.tb_adder__DOT__c32 = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 
                                         20);
    __Vtask_tb_adder__DOT__t32__1__e = (0x00000001ffffffffULL 
                                        & (((QData)((IData)(__Vtask_tb_adder__DOT__t32__1__x)) 
                                            + (QData)((IData)(__Vtask_tb_adder__DOT__t32__1__y))) 
                                           + (QData)((IData)(__Vtask_tb_adder__DOT__t32__1__c))));
    VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_adder__DOT__check__2__what
                  ,"W=32 a=%h b=%h cin=%0d: got cout=%0d sum=%h, expected cout=%0d sum=%h",7
                  , '#',32,__Vtask_tb_adder__DOT__t32__1__x
                  , '#',32,__Vtask_tb_adder__DOT__t32__1__y
                  , '#',1,(IData)(__Vtask_tb_adder__DOT__t32__1__c)
                  , '#',1,(1U & (IData)((vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                         >> 0x00000020U)))
                  , '#',32,(IData)(vlSelfRef.tb_adder__DOT__u32__DOT__full)
                  , '#',1,(1U & (IData)((__Vtask_tb_adder__DOT__t32__1__e 
                                         >> 0x20U)))
                  , '#',32,(IData)(__Vtask_tb_adder__DOT__t32__1__e));
    __Vtask_tb_adder__DOT__check__2__ok = (vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                           == __Vtask_tb_adder__DOT__t32__1__e);
    if (__Vtask_tb_adder__DOT__check__2__ok) {
        vlSelfRef.tb_adder__DOT__pass = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__pass);
    } else {
        vlSelfRef.tb_adder__DOT__fail = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__fail);
        if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_adder__DOT__fail)))) {
            VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_adder__DOT__check__2__what));
        }
    }
    __Vtask_tb_adder__DOT__t32__3__c = 0U;
    __Vtask_tb_adder__DOT__t32__3__y = 1U;
    __Vtask_tb_adder__DOT__t32__3__x = 0xffffffffU;
    __Vtask_tb_adder__DOT__t32__3__e = 0;
    vlSelfRef.tb_adder__DOT__a32 = __Vtask_tb_adder__DOT__t32__3__x;
    vlSelfRef.tb_adder__DOT__b32 = __Vtask_tb_adder__DOT__t32__3__y;
    vlSelfRef.tb_adder__DOT__c32 = __Vtask_tb_adder__DOT__t32__3__c;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 
                                         20);
    __Vtask_tb_adder__DOT__t32__3__e = (0x00000001ffffffffULL 
                                        & (((QData)((IData)(__Vtask_tb_adder__DOT__t32__3__x)) 
                                            + (QData)((IData)(__Vtask_tb_adder__DOT__t32__3__y))) 
                                           + (QData)((IData)(__Vtask_tb_adder__DOT__t32__3__c))));
    VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_adder__DOT__check__4__what
                  ,"W=32 a=%h b=%h cin=%0d: got cout=%0d sum=%h, expected cout=%0d sum=%h",7
                  , '#',32,__Vtask_tb_adder__DOT__t32__3__x
                  , '#',32,__Vtask_tb_adder__DOT__t32__3__y
                  , '#',1,(IData)(__Vtask_tb_adder__DOT__t32__3__c)
                  , '#',1,(1U & (IData)((vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                         >> 0x00000020U)))
                  , '#',32,(IData)(vlSelfRef.tb_adder__DOT__u32__DOT__full)
                  , '#',1,(1U & (IData)((__Vtask_tb_adder__DOT__t32__3__e 
                                         >> 0x20U)))
                  , '#',32,(IData)(__Vtask_tb_adder__DOT__t32__3__e));
    __Vtask_tb_adder__DOT__check__4__ok = (vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                           == __Vtask_tb_adder__DOT__t32__3__e);
    if (__Vtask_tb_adder__DOT__check__4__ok) {
        vlSelfRef.tb_adder__DOT__pass = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__pass);
    } else {
        vlSelfRef.tb_adder__DOT__fail = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__fail);
        if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_adder__DOT__fail)))) {
            VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_adder__DOT__check__4__what));
        }
    }
    __Vtask_tb_adder__DOT__t32__5__c = 1U;
    __Vtask_tb_adder__DOT__t32__5__y = 0U;
    __Vtask_tb_adder__DOT__t32__5__x = 0xffffffffU;
    __Vtask_tb_adder__DOT__t32__5__e = 0;
    vlSelfRef.tb_adder__DOT__a32 = __Vtask_tb_adder__DOT__t32__5__x;
    vlSelfRef.tb_adder__DOT__b32 = __Vtask_tb_adder__DOT__t32__5__y;
    vlSelfRef.tb_adder__DOT__c32 = __Vtask_tb_adder__DOT__t32__5__c;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 
                                         20);
    __Vtask_tb_adder__DOT__t32__5__e = (0x00000001ffffffffULL 
                                        & (((QData)((IData)(__Vtask_tb_adder__DOT__t32__5__x)) 
                                            + (QData)((IData)(__Vtask_tb_adder__DOT__t32__5__y))) 
                                           + (QData)((IData)(__Vtask_tb_adder__DOT__t32__5__c))));
    VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_adder__DOT__check__6__what
                  ,"W=32 a=%h b=%h cin=%0d: got cout=%0d sum=%h, expected cout=%0d sum=%h",7
                  , '#',32,__Vtask_tb_adder__DOT__t32__5__x
                  , '#',32,__Vtask_tb_adder__DOT__t32__5__y
                  , '#',1,(IData)(__Vtask_tb_adder__DOT__t32__5__c)
                  , '#',1,(1U & (IData)((vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                         >> 0x00000020U)))
                  , '#',32,(IData)(vlSelfRef.tb_adder__DOT__u32__DOT__full)
                  , '#',1,(1U & (IData)((__Vtask_tb_adder__DOT__t32__5__e 
                                         >> 0x20U)))
                  , '#',32,(IData)(__Vtask_tb_adder__DOT__t32__5__e));
    __Vtask_tb_adder__DOT__check__6__ok = (vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                           == __Vtask_tb_adder__DOT__t32__5__e);
    if (__Vtask_tb_adder__DOT__check__6__ok) {
        vlSelfRef.tb_adder__DOT__pass = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__pass);
    } else {
        vlSelfRef.tb_adder__DOT__fail = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__fail);
        if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_adder__DOT__fail)))) {
            VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_adder__DOT__check__6__what));
        }
    }
    __Vtask_tb_adder__DOT__t32__7__c = 1U;
    __Vtask_tb_adder__DOT__t32__7__y = 0xffffffffU;
    __Vtask_tb_adder__DOT__t32__7__x = 0xffffffffU;
    __Vtask_tb_adder__DOT__t32__7__e = 0;
    vlSelfRef.tb_adder__DOT__a32 = __Vtask_tb_adder__DOT__t32__7__x;
    vlSelfRef.tb_adder__DOT__b32 = __Vtask_tb_adder__DOT__t32__7__y;
    vlSelfRef.tb_adder__DOT__c32 = __Vtask_tb_adder__DOT__t32__7__c;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 
                                         20);
    __Vtask_tb_adder__DOT__t32__7__e = (0x00000001ffffffffULL 
                                        & (((QData)((IData)(__Vtask_tb_adder__DOT__t32__7__x)) 
                                            + (QData)((IData)(__Vtask_tb_adder__DOT__t32__7__y))) 
                                           + (QData)((IData)(__Vtask_tb_adder__DOT__t32__7__c))));
    VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_adder__DOT__check__8__what
                  ,"W=32 a=%h b=%h cin=%0d: got cout=%0d sum=%h, expected cout=%0d sum=%h",7
                  , '#',32,__Vtask_tb_adder__DOT__t32__7__x
                  , '#',32,__Vtask_tb_adder__DOT__t32__7__y
                  , '#',1,(IData)(__Vtask_tb_adder__DOT__t32__7__c)
                  , '#',1,(1U & (IData)((vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                         >> 0x00000020U)))
                  , '#',32,(IData)(vlSelfRef.tb_adder__DOT__u32__DOT__full)
                  , '#',1,(1U & (IData)((__Vtask_tb_adder__DOT__t32__7__e 
                                         >> 0x20U)))
                  , '#',32,(IData)(__Vtask_tb_adder__DOT__t32__7__e));
    __Vtask_tb_adder__DOT__check__8__ok = (vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                           == __Vtask_tb_adder__DOT__t32__7__e);
    if (__Vtask_tb_adder__DOT__check__8__ok) {
        vlSelfRef.tb_adder__DOT__pass = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__pass);
    } else {
        vlSelfRef.tb_adder__DOT__fail = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__fail);
        if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_adder__DOT__fail)))) {
            VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_adder__DOT__check__8__what));
        }
    }
    __Vtask_tb_adder__DOT__t32__9__c = 0U;
    __Vtask_tb_adder__DOT__t32__9__y = 1U;
    __Vtask_tb_adder__DOT__t32__9__x = 0x7fffffffU;
    __Vtask_tb_adder__DOT__t32__9__e = 0;
    vlSelfRef.tb_adder__DOT__a32 = __Vtask_tb_adder__DOT__t32__9__x;
    vlSelfRef.tb_adder__DOT__b32 = __Vtask_tb_adder__DOT__t32__9__y;
    vlSelfRef.tb_adder__DOT__c32 = __Vtask_tb_adder__DOT__t32__9__c;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 
                                         20);
    __Vtask_tb_adder__DOT__t32__9__e = (0x00000001ffffffffULL 
                                        & (((QData)((IData)(__Vtask_tb_adder__DOT__t32__9__x)) 
                                            + (QData)((IData)(__Vtask_tb_adder__DOT__t32__9__y))) 
                                           + (QData)((IData)(__Vtask_tb_adder__DOT__t32__9__c))));
    VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_adder__DOT__check__10__what
                  ,"W=32 a=%h b=%h cin=%0d: got cout=%0d sum=%h, expected cout=%0d sum=%h",7
                  , '#',32,__Vtask_tb_adder__DOT__t32__9__x
                  , '#',32,__Vtask_tb_adder__DOT__t32__9__y
                  , '#',1,(IData)(__Vtask_tb_adder__DOT__t32__9__c)
                  , '#',1,(1U & (IData)((vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                         >> 0x00000020U)))
                  , '#',32,(IData)(vlSelfRef.tb_adder__DOT__u32__DOT__full)
                  , '#',1,(1U & (IData)((__Vtask_tb_adder__DOT__t32__9__e 
                                         >> 0x20U)))
                  , '#',32,(IData)(__Vtask_tb_adder__DOT__t32__9__e));
    __Vtask_tb_adder__DOT__check__10__ok = (vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                            == __Vtask_tb_adder__DOT__t32__9__e);
    if (__Vtask_tb_adder__DOT__check__10__ok) {
        vlSelfRef.tb_adder__DOT__pass = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__pass);
    } else {
        vlSelfRef.tb_adder__DOT__fail = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__fail);
        if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_adder__DOT__fail)))) {
            VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_adder__DOT__check__10__what));
        }
    }
    __Vtask_tb_adder__DOT__t32__11__c = 0U;
    __Vtask_tb_adder__DOT__t32__11__y = 0x80000000U;
    __Vtask_tb_adder__DOT__t32__11__x = 0x80000000U;
    __Vtask_tb_adder__DOT__t32__11__e = 0;
    vlSelfRef.tb_adder__DOT__a32 = __Vtask_tb_adder__DOT__t32__11__x;
    vlSelfRef.tb_adder__DOT__b32 = __Vtask_tb_adder__DOT__t32__11__y;
    vlSelfRef.tb_adder__DOT__c32 = __Vtask_tb_adder__DOT__t32__11__c;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 
                                         20);
    __Vtask_tb_adder__DOT__t32__11__e = (0x00000001ffffffffULL 
                                         & (((QData)((IData)(__Vtask_tb_adder__DOT__t32__11__x)) 
                                             + (QData)((IData)(__Vtask_tb_adder__DOT__t32__11__y))) 
                                            + (QData)((IData)(__Vtask_tb_adder__DOT__t32__11__c))));
    VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_adder__DOT__check__12__what
                  ,"W=32 a=%h b=%h cin=%0d: got cout=%0d sum=%h, expected cout=%0d sum=%h",7
                  , '#',32,__Vtask_tb_adder__DOT__t32__11__x
                  , '#',32,__Vtask_tb_adder__DOT__t32__11__y
                  , '#',1,(IData)(__Vtask_tb_adder__DOT__t32__11__c)
                  , '#',1,(1U & (IData)((vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                         >> 0x00000020U)))
                  , '#',32,(IData)(vlSelfRef.tb_adder__DOT__u32__DOT__full)
                  , '#',1,(1U & (IData)((__Vtask_tb_adder__DOT__t32__11__e 
                                         >> 0x20U)))
                  , '#',32,(IData)(__Vtask_tb_adder__DOT__t32__11__e));
    __Vtask_tb_adder__DOT__check__12__ok = (vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                            == __Vtask_tb_adder__DOT__t32__11__e);
    if (__Vtask_tb_adder__DOT__check__12__ok) {
        vlSelfRef.tb_adder__DOT__pass = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__pass);
    } else {
        vlSelfRef.tb_adder__DOT__fail = ((IData)(1U) 
                                         + vlSelfRef.tb_adder__DOT__fail);
        if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_adder__DOT__fail)))) {
            VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_adder__DOT__check__12__what));
        }
    }
    tb_adder__DOT__unnamedblk5__DOT__k = 0U;
    while (VL_GTS_III(32, 0x000003e8U, tb_adder__DOT__unnamedblk5__DOT__k)) {
        vlSelfRef.tb_adder__DOT____VlemCall_1__rnd = 0;
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          << 0x0000000dU));
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          >> 0x00000011U));
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          << 5U));
        vlSelfRef.tb_adder__DOT____VlemCall_1__rnd 
            = vlSelfRef.tb_adder__DOT__st;
        vlSelfRef.tb_adder__DOT____VlemCall_2__rnd = 0;
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          << 0x0000000dU));
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          >> 0x00000011U));
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          << 5U));
        vlSelfRef.tb_adder__DOT____VlemCall_2__rnd 
            = vlSelfRef.tb_adder__DOT__st;
        vlSelfRef.tb_adder__DOT____VlemCall_3__rnd = 0;
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          << 0x0000000dU));
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          >> 0x00000011U));
        vlSelfRef.tb_adder__DOT__st = (vlSelfRef.tb_adder__DOT__st 
                                       ^ (vlSelfRef.tb_adder__DOT__st 
                                          << 5U));
        vlSelfRef.tb_adder__DOT____VlemCall_3__rnd 
            = vlSelfRef.tb_adder__DOT__st;
        __Vtask_tb_adder__DOT__t32__16__c = (1U & vlSelfRef.tb_adder__DOT____VlemCall_3__rnd);
        __Vtask_tb_adder__DOT__t32__16__y = vlSelfRef.tb_adder__DOT____VlemCall_2__rnd;
        __Vtask_tb_adder__DOT__t32__16__x = vlSelfRef.tb_adder__DOT____VlemCall_1__rnd;
        __Vtask_tb_adder__DOT__t32__16__e = 0;
        vlSelfRef.tb_adder__DOT__a32 = __Vtask_tb_adder__DOT__t32__16__x;
        vlSelfRef.tb_adder__DOT__b32 = __Vtask_tb_adder__DOT__t32__16__y;
        vlSelfRef.tb_adder__DOT__c32 = __Vtask_tb_adder__DOT__t32__16__c;
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 
                                             20);
        __Vtask_tb_adder__DOT__t32__16__e = (0x00000001ffffffffULL 
                                             & (((QData)((IData)(__Vtask_tb_adder__DOT__t32__16__x)) 
                                                 + (QData)((IData)(__Vtask_tb_adder__DOT__t32__16__y))) 
                                                + (QData)((IData)(__Vtask_tb_adder__DOT__t32__16__c))));
        VL_SFORMAT_NX(vlSelfRef.__Vtask_tb_adder__DOT__check__17__what
                      ,"W=32 a=%h b=%h cin=%0d: got cout=%0d sum=%h, expected cout=%0d sum=%h",7
                      , '#',32,__Vtask_tb_adder__DOT__t32__16__x
                      , '#',32,__Vtask_tb_adder__DOT__t32__16__y
                      , '#',1,(IData)(__Vtask_tb_adder__DOT__t32__16__c)
                      , '#',1,(1U & (IData)((vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                             >> 0x00000020U)))
                      , '#',32,(IData)(vlSelfRef.tb_adder__DOT__u32__DOT__full)
                      , '#',1,(1U & (IData)((__Vtask_tb_adder__DOT__t32__16__e 
                                             >> 0x20U)))
                      , '#',32,(IData)(__Vtask_tb_adder__DOT__t32__16__e));
        __Vtask_tb_adder__DOT__check__17__ok = (vlSelfRef.tb_adder__DOT__u32__DOT__full 
                                                == __Vtask_tb_adder__DOT__t32__16__e);
        if (__Vtask_tb_adder__DOT__check__17__ok) {
            vlSelfRef.tb_adder__DOT__pass = ((IData)(1U) 
                                             + vlSelfRef.tb_adder__DOT__pass);
        } else {
            vlSelfRef.tb_adder__DOT__fail = ((IData)(1U) 
                                             + vlSelfRef.tb_adder__DOT__fail);
            if (VL_UNLIKELY((VL_GTES_III(32, 5U, vlSelfRef.tb_adder__DOT__fail)))) {
                VL_WRITEF_NX("FAIL %s\n",1, 'S',&(vlSelfRef.__Vtask_tb_adder__DOT__check__17__what));
            }
        }
        tb_adder__DOT__unnamedblk5__DOT__k = ((IData)(1U) 
                                              + tb_adder__DOT__unnamedblk5__DOT__k);
    }
    VL_WRITEF_NX("RESULT adder passed=%0d total=%0d\n",2
                 , '~',32,vlSelfRef.tb_adder__DOT__pass
                 , '~',32,(vlSelfRef.tb_adder__DOT__pass 
                           + vlSelfRef.tb_adder__DOT__fail));
    VL_FINISH_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 43, "");
    co_return;
}

bool Vtb_adder___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___trigger_anySet__act\n"); );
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

void Vtb_adder___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vtb_adder___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_adder___024root___eval_phase__act(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_phase__act\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vtb_adder___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_adder___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_adder___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_adder___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
    return (__VactExecute);
}

bool Vtb_adder___024root___eval_phase__inact(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_phase__inact\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_adder___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_adder___024root___eval_phase__nba(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_phase__nba\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_adder___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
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
        Vtb_adder___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_adder___024root___eval(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_adder___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 3, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtb_adder___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/home/echiphub/dksf-mentor/dksf-week1/tb/tb_adder.sv", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtb_adder___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtb_adder___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtb_adder___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vtb_adder___024root___eval_debug_assertions(Vtb_adder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_adder___024root___eval_debug_assertions\n"); );
    Vtb_adder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
