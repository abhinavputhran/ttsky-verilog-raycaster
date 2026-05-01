// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_bare.h for the primary calling header

#include "Vtop_bare__pch.h"
#include "Vtop_bare___024root.h"

void Vtop_bare___024root___ico_sequent__TOP__0(Vtop_bare___024root* vlSelf);

void Vtop_bare___024root___eval_ico(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_ico\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vtop_bare___024root___ico_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*5:0*/, 256> Vtop_bare__ConstPool__TABLE_h3af5e8b9_0;
extern const VlUnpacked<CData/*5:0*/, 256> Vtop_bare__ConstPool__TABLE_h3eb600c8_0;

VL_INLINE_OPT void Vtop_bare___024root___ico_sequent__TOP__0(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___ico_sequent__TOP__0\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*5:0*/ top_bare__DOT__wall_light;
    top_bare__DOT__wall_light = 0;
    CData/*5:0*/ top_bare__DOT__wall_dark;
    top_bare__DOT__wall_dark = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = ((0xfcU & (((IData)(vlSelfRef.vpos) 
                               ^ (IData)(vlSelfRef.hpos)) 
                              << 2U)) | (IData)(vlSelfRef.wall_color_sel));
    top_bare__DOT__wall_light = Vtop_bare__ConstPool__TABLE_h3af5e8b9_0
        [__Vtableidx1];
    top_bare__DOT__wall_dark = Vtop_bare__ConstPool__TABLE_h3eb600c8_0
        [__Vtableidx1];
    vlSelfRef.rgb = (((0x280U > (IData)(vlSelfRef.hpos)) 
                      & (0x1e0U > (IData)(vlSelfRef.vpos)))
                      ? (((IData)(vlSelfRef.top_bare__DOT__wall_hit) 
                          & ((0x140U < (IData)(vlSelfRef.top_bare__DOT__wall_height)) 
                             | (((IData)(vlSelfRef.hpos) 
                                 >= (0x7ffU & ((IData)(0x140U) 
                                               - (IData)(vlSelfRef.top_bare__DOT__wall_height)))) 
                                & ((IData)(vlSelfRef.hpos) 
                                   <= (0x7ffU & ((IData)(0x140U) 
                                                 + (IData)(vlSelfRef.top_bare__DOT__wall_height)))))))
                          ? ((IData)(vlSelfRef.top_bare__DOT__wall_side)
                              ? (IData)(top_bare__DOT__wall_dark)
                              : (IData)(top_bare__DOT__wall_light))
                          : ((0x140U > (IData)(vlSelfRef.hpos))
                              ? 0x2aU : 0x15U)) : 0U);
}

void Vtop_bare___024root___eval_triggers__ico(Vtop_bare___024root* vlSelf);

bool Vtop_bare___024root___eval_phase__ico(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_phase__ico\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop_bare___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vtop_bare___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop_bare___024root___eval_act(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_act\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtop_bare___024root___nba_sequent__TOP__0(Vtop_bare___024root* vlSelf);

void Vtop_bare___024root___eval_nba(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_nba\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtop_bare___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtop_bare___024root___nba_sequent__TOP__0(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___nba_sequent__TOP__0\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*15:0*/ top_bare__DOT__facingX;
    top_bare__DOT__facingX = 0;
    SData/*15:0*/ top_bare__DOT__facingY;
    top_bare__DOT__facingY = 0;
    CData/*5:0*/ top_bare__DOT__wall_light;
    top_bare__DOT__wall_light = 0;
    CData/*5:0*/ top_bare__DOT__wall_dark;
    top_bare__DOT__wall_dark = 0;
    IData/*25:0*/ top_bare__DOT__u_pov__DOT__dx26;
    top_bare__DOT__u_pov__DOT__dx26 = 0;
    IData/*25:0*/ top_bare__DOT__u_pov__DOT__dy26;
    top_bare__DOT__u_pov__DOT__dy26 = 0;
    SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data;
    top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data = 0;
    CData/*3:0*/ top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc;
    top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc = 0;
    CData/*3:0*/ top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_lzc_abs;
    top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_lzc_abs = 0;
    IData/*31:0*/ top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT____VdfgRegularize_hcfafb5d1_0_0;
    top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT____VdfgRegularize_hcfafb5d1_0_0 = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*9:0*/ __Vdly__hpos;
    __Vdly__hpos = 0;
    SData/*9:0*/ __Vdly__vpos;
    __Vdly__vpos = 0;
    SData/*15:0*/ __Vdly__top_bare__DOT__playerX;
    __Vdly__top_bare__DOT__playerX = 0;
    CData/*5:0*/ __Vdly__top_bare__DOT__angle_idx;
    __Vdly__top_bare__DOT__angle_idx = 0;
    SData/*15:0*/ __Vdly__top_bare__DOT__playerY;
    __Vdly__top_bare__DOT__playerY = 0;
    CData/*2:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s = 0;
    CData/*3:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__state;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 0;
    IData/*19:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendX;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendX = 0;
    IData/*19:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendY;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendY = 0;
    CData/*0:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 0;
    CData/*0:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__side;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__side = 0;
    CData/*0:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__hit;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__hit = 0;
    SData/*15:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_in;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_in = 0;
    SData/*15:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__visualWallDist;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__visualWallDist = 0;
    SData/*15:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistX;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistX = 0;
    SData/*15:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistY;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistY = 0;
    CData/*1:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__w;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__w = 0;
    SData/*15:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistX;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistX = 0;
    SData/*15:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistY;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistY = 0;
    CData/*4:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapX;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapX = 0;
    CData/*4:0*/ __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapY;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapY = 0;
    // Body
    __Vdly__top_bare__DOT__playerX = vlSelfRef.top_bare__DOT__playerX;
    __Vdly__top_bare__DOT__playerY = vlSelfRef.top_bare__DOT__playerY;
    __Vdly__hpos = vlSelfRef.hpos;
    __Vdly__vpos = vlSelfRef.vpos;
    __Vdly__top_bare__DOT__angle_idx = vlSelfRef.top_bare__DOT__angle_idx;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_s;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_start;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__side 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__side;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__hit 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__hit;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_in 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_in;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__w = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__w;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__visualWallDist 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__visualWallDist;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistX 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistX;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistY 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistY;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapX 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapX;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapY 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapY;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__state 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistX 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__stepDistX;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistY 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__stepDistY;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendX 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayAddendX;
    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendY 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayAddendY;
    vlSelfRef.top_bare__DOT__u_pov__DOT__vsync_prev 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.top_bare__DOT__vsync));
    if (((IData)(vlSelfRef.top_bare__DOT__vsync) | (IData)(vlSelfRef.reset))) {
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendX 
            = (0xfffffU & ((- VL_SHIFTL_III(20,20,32, 
                                            ((0xf0000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & ((IData)(vlSelfRef.top_bare__DOT__vplaneX) 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | (IData)(vlSelfRef.top_bare__DOT__vplaneX)), 8U)) 
                           - VL_SHIFTL_III(20,20,32, 
                                           ((0xf0000U 
                                             & ((- (IData)(
                                                           (1U 
                                                            & ((IData)(vlSelfRef.top_bare__DOT__vplaneX) 
                                                               >> 0xfU)))) 
                                                << 0x10U)) 
                                            | (IData)(vlSelfRef.top_bare__DOT__vplaneX)), 4U)));
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendY 
            = (0xfffffU & ((- VL_SHIFTL_III(20,20,32, 
                                            ((0xf0000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & ((IData)(vlSelfRef.top_bare__DOT__vplaneY) 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | (IData)(vlSelfRef.top_bare__DOT__vplaneY)), 8U)) 
                           - VL_SHIFTL_III(20,20,32, 
                                           ((0xf0000U 
                                             & ((- (IData)(
                                                           (1U 
                                                            & ((IData)(vlSelfRef.top_bare__DOT__vplaneY) 
                                                               >> 0xfU)))) 
                                                << 0x10U)) 
                                            | (IData)(vlSelfRef.top_bare__DOT__vplaneY)), 4U)));
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 0U;
        vlSelfRef.top_bare__DOT__wall_height = 0U;
        vlSelfRef.top_bare__DOT__wall_side = 0U;
        vlSelfRef.top_bare__DOT__wall_hit = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__side = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__hit = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_in = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__visualWallDist = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistX = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistY = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__w = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistX = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistY = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapX = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapY = 0U;
        vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size_full = 0U;
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s = 0U;
        vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_done = 0U;
        vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_out = 0U;
        vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_op = 0U;
    } else {
        __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 0U;
        if ((8U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))) {
            __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 0U;
        } else if ((4U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))) {
            if ((2U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))) {
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 0U;
                } else if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_start) {
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 0U;
                } else if (((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_done) 
                            & (0x31fU != (IData)(vlSelfRef.hpos)))) {
                    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size_full 
                        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_out;
                } else if ((0x31fU == (IData)(vlSelfRef.hpos))) {
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendX 
                        = (0xfffffU & (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayAddendX 
                                       + ((0xf0000U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.top_bare__DOT__vplaneX) 
                                                             >> 0xfU)))) 
                                              << 0x10U)) 
                                          | (IData)(vlSelfRef.top_bare__DOT__vplaneX))));
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendY 
                        = (0xfffffU & (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayAddendY 
                                       + ((0xf0000U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.top_bare__DOT__vplaneY) 
                                                             >> 0xfU)))) 
                                              << 0x10U)) 
                                          | (IData)(vlSelfRef.top_bare__DOT__vplaneY))));
                    if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_done) {
                        vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size_full 
                            = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_out;
                    }
                    if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__hit) {
                        vlSelfRef.top_bare__DOT__wall_height 
                            = ((IData)((((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size) 
                                         >> 0xaU) | 
                                        (0x140U < (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size))))
                                ? 0x140U : (0x3ffU 
                                            & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size)));
                        vlSelfRef.top_bare__DOT__wall_side 
                            = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__side;
                        __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 0U;
                        vlSelfRef.top_bare__DOT__wall_hit = 1U;
                    } else {
                        vlSelfRef.top_bare__DOT__wall_height = 0U;
                        vlSelfRef.top_bare__DOT__wall_side 
                            = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__side;
                        __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 0U;
                        vlSelfRef.top_bare__DOT__wall_hit = 0U;
                    }
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__hit = 0U;
                }
            } else if ((1U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_in 
                    = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__visualWallDist;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 1U;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 6U;
            } else if (((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__valid_distance) 
                        & (IData)(vlSelfRef.top_bare__DOT__map_wall))) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__hit = 1U;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 5U;
            } else if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__needStepX) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapX 
                    = (0x1fU & (VL_LTS_III(32, 0U, 
                                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayDirX)))
                                 ? ((IData)(1U) + (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapX))
                                 : ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapX) 
                                    - (IData)(1U))));
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistX 
                    = (0xffffU & ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistX) 
                                  + (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__stepDistX)));
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__visualWallDist 
                    = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistX;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__side = 0U;
            } else {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapY 
                    = (0x1fU & (VL_LTS_III(32, 0U, 
                                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayDirY)))
                                 ? ((IData)(1U) + (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapY))
                                 : ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapY) 
                                    - (IData)(1U))));
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistY 
                    = (0xffffU & ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistY) 
                                  + (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__stepDistY)));
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__visualWallDist 
                    = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistY;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__side = 1U;
            }
        } else if ((2U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))) {
                if ((0U != (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__w))) {
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__w 
                        = (3U & ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__w) 
                                 - (IData)(1U)));
                } else {
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistY 
                        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mul_FF;
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__visualWallDist = 0U;
                    __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 4U;
                }
            } else if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_start) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 0U;
            } else if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_done) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistY 
                    = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_out;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistX 
                    = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mul_FF;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapX 
                    = (0x1fU & ((IData)(vlSelfRef.top_bare__DOT__playerX) 
                                >> 0xaU));
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapY 
                    = (0x1fU & ((IData)(vlSelfRef.top_bare__DOT__playerY) 
                                >> 0xaU));
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__w = 3U;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))) {
            if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_start) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 0U;
            } else if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_done) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistX 
                    = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_out;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_in 
                    = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayDirY;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 1U;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 2U;
            }
        } else {
            __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_in 
                = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayDirX;
            __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start = 1U;
            __Vdly__top_bare__DOT__u_wall_tracer__DOT__state = 1U;
        }
        if ((4U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_s))) {
            if ((2U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_s))) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s = 0U;
            } else if ((1U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_s))) {
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s = 0U;
            } else {
                vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_out 
                    = ((0U != (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_data 
                               >> 0x10U)) ? 0xffffU
                        : (0xffffU & vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_data));
                vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_done = 1U;
                __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_s))) {
            __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s 
                = ((1U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_s))
                    ? 4U : 3U);
        } else if ((1U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_s))) {
            __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s = 2U;
        } else if (vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_start) {
            vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_done = 0U;
            vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_op 
                = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_in;
            __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s = 1U;
        }
    }
    if (vlSelfRef.reset) {
        __Vdly__top_bare__DOT__playerX = 0x2200U;
        __Vdly__top_bare__DOT__playerY = 0x4200U;
        __Vdly__hpos = 0U;
        __Vdly__vpos = 0U;
        __Vdly__top_bare__DOT__angle_idx = 0x20U;
        vlSelfRef.top_bare__DOT__hsync = 0U;
        vlSelfRef.top_bare__DOT__vsync = 0U;
    } else {
        if (vlSelfRef.top_bare__DOT__u_pov__DOT__vsync_rise) {
            if (vlSelfRef.btn_demo) {
                __Vdly__top_bare__DOT__playerX = (0xffffU 
                                                  & ((IData)(vlSelfRef.top_bare__DOT__playerX) 
                                                     + (IData)(vlSelfRef.top_bare__DOT__u_pov__DOT__move_dx)));
                __Vdly__top_bare__DOT__playerY = vlSelfRef.top_bare__DOT__playerY;
            } else {
                if (vlSelfRef.btn_fwd) {
                    __Vdly__top_bare__DOT__playerX 
                        = (0xffffU & ((IData)(vlSelfRef.top_bare__DOT__playerX) 
                                      + (IData)(vlSelfRef.top_bare__DOT__u_pov__DOT__move_dx)));
                    __Vdly__top_bare__DOT__playerY 
                        = (0xffffU & ((IData)(vlSelfRef.top_bare__DOT__playerY) 
                                      + (IData)(vlSelfRef.top_bare__DOT__u_pov__DOT__move_dy)));
                }
                if (vlSelfRef.btn_back) {
                    __Vdly__top_bare__DOT__playerX 
                        = (0xffffU & ((IData)(vlSelfRef.top_bare__DOT__playerX) 
                                      - (IData)(vlSelfRef.top_bare__DOT__u_pov__DOT__move_dx)));
                    __Vdly__top_bare__DOT__playerY 
                        = (0xffffU & ((IData)(vlSelfRef.top_bare__DOT__playerY) 
                                      - (IData)(vlSelfRef.top_bare__DOT__u_pov__DOT__move_dy)));
                }
            }
            if (((IData)(vlSelfRef.btn_right) & (~ (IData)(vlSelfRef.btn_left)))) {
                __Vdly__top_bare__DOT__angle_idx = 
                    (0x3fU & ((IData)(vlSelfRef.top_bare__DOT__angle_idx) 
                              - (IData)(1U)));
            } else if (((IData)(vlSelfRef.btn_left) 
                        & (~ (IData)(vlSelfRef.btn_right)))) {
                __Vdly__top_bare__DOT__angle_idx = 
                    (0x3fU & ((IData)(1U) + (IData)(vlSelfRef.top_bare__DOT__angle_idx)));
            }
        }
        __Vdly__hpos = ((IData)(vlSelfRef.top_bare__DOT__hmax)
                         ? 0U : (0x3ffU & ((IData)(1U) 
                                           + (IData)(vlSelfRef.hpos))));
        if ((0x31fU == (IData)(vlSelfRef.hpos))) {
            __Vdly__vpos = ((IData)(vlSelfRef.top_bare__DOT__vmax)
                             ? 0U : (0x3ffU & ((IData)(1U) 
                                               + (IData)(vlSelfRef.vpos))));
        }
        if ((0x28fU == (IData)(vlSelfRef.hpos))) {
            vlSelfRef.top_bare__DOT__hsync = 1U;
        } else if ((0x2efU == (IData)(vlSelfRef.hpos))) {
            vlSelfRef.top_bare__DOT__hsync = 0U;
        }
        if (((0x1e9U == (IData)(vlSelfRef.vpos)) & 
             (0x31fU == (IData)(vlSelfRef.hpos)))) {
            vlSelfRef.top_bare__DOT__vsync = 1U;
        } else if (((0x1ebU == (IData)(vlSelfRef.vpos)) 
                    & (0x31fU == (IData)(vlSelfRef.hpos)))) {
            vlSelfRef.top_bare__DOT__vsync = 0U;
        }
    }
    vlSelfRef.top_bare__DOT__angle_idx = __Vdly__top_bare__DOT__angle_idx;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__side 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__side;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__hit 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__hit;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__w 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__w;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__visualWallDist 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__visualWallDist;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistX 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistX;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistY 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__trackDistY;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapX 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapX;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapY 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__mapY;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__state;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__stepDistX 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistX;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__stepDistY 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__stepDistY;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayAddendX 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendX;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayAddendY 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__rayAddendY;
    vlSelfRef.top_bare__DOT__playerX = __Vdly__top_bare__DOT__playerX;
    vlSelfRef.top_bare__DOT__playerY = __Vdly__top_bare__DOT__playerY;
    vlSelfRef.dbg_angle = vlSelfRef.top_bare__DOT__angle_idx;
    vlSelfRef.top_bare__DOT__vplaneX = vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx
        [vlSelfRef.top_bare__DOT__angle_idx];
    vlSelfRef.top_bare__DOT__vplaneY = vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy
        [vlSelfRef.top_bare__DOT__angle_idx];
    top_bare__DOT__facingX = vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx
        [vlSelfRef.top_bare__DOT__angle_idx];
    top_bare__DOT__facingY = vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy
        [vlSelfRef.top_bare__DOT__angle_idx];
    vlSelfRef.hsync_n = (1U & (~ (IData)(vlSelfRef.top_bare__DOT__hsync)));
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__valid_distance 
        = (0x80U <= (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__visualWallDist));
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size 
        = (0x7ffU & ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size_full) 
                     >> 2U));
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__needStepX 
        = ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistX) 
           < (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistY));
    vlSelfRef.top_bare__DOT__map_wall = (1U & (vlSelfRef.top_bare__DOT__u_map__DOT__rows
                                               [vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapY] 
                                               >> (0x1fU 
                                                   & ((IData)(0x1fU) 
                                                      - (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapX)))));
    vlSelfRef.dbg_pos = ((0xcU & ((IData)(vlSelfRef.top_bare__DOT__playerX) 
                                  >> 0xaU)) | (3U & 
                                               ((IData)(vlSelfRef.top_bare__DOT__playerY) 
                                                >> 0xcU)));
    top_bare__DOT__u_pov__DOT__dx26 = ((0x3ff0000U 
                                        & ((- (IData)(
                                                      (1U 
                                                       & ((IData)(top_bare__DOT__facingX) 
                                                          >> 0xfU)))) 
                                           << 0x10U)) 
                                       | (IData)(top_bare__DOT__facingX));
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayDirX 
        = (0xffffU & ((IData)(top_bare__DOT__facingX) 
                      + (0xfffffU & VL_SHIFTRS_III(20,20,32, vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayAddendX, 8U))));
    top_bare__DOT__u_pov__DOT__dy26 = ((0x3ff0000U 
                                        & ((- (IData)(
                                                      (1U 
                                                       & ((IData)(top_bare__DOT__facingY) 
                                                          >> 0xfU)))) 
                                           << 0x10U)) 
                                       | (IData)(top_bare__DOT__facingY));
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayDirY 
        = (0xffffU & ((IData)(top_bare__DOT__facingY) 
                      + (0xfffffU & VL_SHIFTRS_III(20,20,32, vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayAddendY, 8U))));
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_in 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_in;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_s 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_s;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_start 
        = __Vdly__top_bare__DOT__u_wall_tracer__DOT__rcp_start;
    vlSelfRef.top_bare__DOT__u_pov__DOT__move_dx = 
        (0xffffU & VL_SHIFTRS_III(26,26,32, (0x3ffffffU 
                                             & (VL_SHIFTL_III(26,26,32, top_bare__DOT__u_pov__DOT__dx26, 6U) 
                                                + (
                                                   VL_SHIFTL_III(26,26,32, top_bare__DOT__u_pov__DOT__dx26, 3U) 
                                                   + 
                                                   (VL_SHIFTL_III(26,26,32, top_bare__DOT__u_pov__DOT__dx26, 2U) 
                                                    + top_bare__DOT__u_pov__DOT__dx26)))), 0xaU));
    vlSelfRef.top_bare__DOT__u_pov__DOT__move_dy = 
        (0xffffU & VL_SHIFTRS_III(26,26,32, (0x3ffffffU 
                                             & (VL_SHIFTL_III(26,26,32, top_bare__DOT__u_pov__DOT__dy26, 6U) 
                                                + (
                                                   VL_SHIFTL_III(26,26,32, top_bare__DOT__u_pov__DOT__dy26, 3U) 
                                                   + 
                                                   (VL_SHIFTL_III(26,26,32, top_bare__DOT__u_pov__DOT__dy26, 2U) 
                                                    + top_bare__DOT__u_pov__DOT__dy26)))), 0xaU));
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mul_FF 
        = (0xffffU & ((((2U == (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))
                         ? (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__stepDistX)
                         : ((3U == (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))
                             ? (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__stepDistY)
                             : 0U)) * (0x7ffU & ((2U 
                                                  == (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))
                                                  ? 
                                                 (VL_LTS_III(32, 0U, 
                                                             VL_EXTENDS_II(32,16, (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayDirX)))
                                                   ? 
                                                  ((IData)(0x400U) 
                                                   - 
                                                   (0x3ffU 
                                                    & (IData)(vlSelfRef.top_bare__DOT__playerX)))
                                                   : 
                                                  (0x3ffU 
                                                   & (IData)(vlSelfRef.top_bare__DOT__playerX)))
                                                  : 
                                                 ((3U 
                                                   == (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__state))
                                                   ? 
                                                  (VL_LTS_III(32, 0U, 
                                                              VL_EXTENDS_II(32,16, (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rayDirY)))
                                                    ? 
                                                   ((IData)(0x400U) 
                                                    - 
                                                    (0x3ffU 
                                                     & (IData)(vlSelfRef.top_bare__DOT__playerY)))
                                                    : 
                                                   (0x3ffU 
                                                    & (IData)(vlSelfRef.top_bare__DOT__playerY)))
                                                   : 0U)))) 
                      >> 0xaU));
    top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data 
        = (0xffffU & ((0x8000U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_op))
                       ? ((IData)(1U) + (~ (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_op)))
                       : (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_op)));
    top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc 
        = ((((0x8000U == (0x8000U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
             | (0x4000U == (0xc000U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))) 
            | (((0x2000U == (0xe000U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                | (0x1000U == (0xf000U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))) 
               | ((0x800U == (0xf800U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                  | ((0x400U == (0xfc00U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                     | ((0x200U == (0xfe00U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                        | (0x100U == (0xff00U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))))))))
            ? ((0x8000U == (0x8000U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                ? 0U : ((0x4000U == (0xc000U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                         ? 1U : ((0x2000U == (0xe000U 
                                              & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                  ? 2U : ((0x1000U 
                                           == (0xf000U 
                                               & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                           ? 3U : (
                                                   (0x800U 
                                                    == 
                                                    (0xf800U 
                                                     & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                                    ? 4U
                                                    : 
                                                   ((0x400U 
                                                     == 
                                                     (0xfc00U 
                                                      & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                                     ? 5U
                                                     : 
                                                    ((0x200U 
                                                      == 
                                                      (0xfe00U 
                                                       & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                                      ? 6U
                                                      : 7U)))))))
            : ((((0x80U == (0xff80U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                 | (0x40U == (0xffc0U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))) 
                | (((0x20U == (0xffe0U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                    | (0x10U == (0xfff0U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))) 
                   | ((8U == (0xfff8U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                      | ((4U == (0xfffcU & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                         | ((2U == (0xfffeU & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data))) 
                            | (1U == (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))))))
                ? ((0x80U == (0xff80U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                    ? 8U : ((0x40U == (0xffc0U & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                             ? 9U : ((0x20U == (0xffe0U 
                                                & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                      ? 0xaU : ((0x10U 
                                                 == 
                                                 (0xfff0U 
                                                  & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                                 ? 0xbU
                                                 : 
                                                ((8U 
                                                  == 
                                                  (0xfff8U 
                                                   & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                                  ? 0xcU
                                                  : 
                                                 ((4U 
                                                   == 
                                                   (0xfffcU 
                                                    & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                                   ? 0xdU
                                                   : 
                                                  ((2U 
                                                    == 
                                                    (0xfffeU 
                                                     & (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data)))
                                                    ? 0xeU
                                                    : 0xfU)))))))
                : 0xfU));
    vlSelfRef.vpos = __Vdly__vpos;
    vlSelfRef.hpos = __Vdly__hpos;
    top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT____VdfgRegularize_hcfafb5d1_0_0 
        = vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom
        [(0x7fU & (((6U >= (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc))
                     ? VL_SHIFTR_III(16,16,32, (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data), 
                                     ((IData)(6U) - (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc)))
                     : VL_SHIFTL_III(16,16,32, (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data), 
                                     ((IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc) 
                                      - (IData)(6U)))) 
                   >> 3U))];
    if ((0x10U & ((IData)(6U) - (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc)))) {
        top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_lzc_abs 
            = (0xfU & ((IData)(1U) + (~ ((IData)(6U) 
                                         - (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc)))));
        vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_data 
            = (top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT____VdfgRegularize_hcfafb5d1_0_0 
               << (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_lzc_abs));
    } else {
        top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_lzc_abs 
            = (0xfU & ((IData)(6U) - (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__lzc)));
        vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_data 
            = (top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT____VdfgRegularize_hcfafb5d1_0_0 
               >> (IData)(top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_lzc_abs));
    }
    vlSelfRef.vsync_n = (1U & (~ (IData)(vlSelfRef.top_bare__DOT__vsync)));
    vlSelfRef.top_bare__DOT__u_pov__DOT__vsync_rise 
        = ((~ (IData)(vlSelfRef.top_bare__DOT__u_pov__DOT__vsync_prev)) 
           & (IData)(vlSelfRef.top_bare__DOT__vsync));
    vlSelfRef.top_bare__DOT__vmax = (0x20cU == (IData)(vlSelfRef.vpos));
    vlSelfRef.top_bare__DOT__hmax = (0x31fU == (IData)(vlSelfRef.hpos));
    __Vtableidx1 = ((0xfcU & (((IData)(vlSelfRef.vpos) 
                               ^ (IData)(vlSelfRef.hpos)) 
                              << 2U)) | (IData)(vlSelfRef.wall_color_sel));
    top_bare__DOT__wall_light = Vtop_bare__ConstPool__TABLE_h3af5e8b9_0
        [__Vtableidx1];
    top_bare__DOT__wall_dark = Vtop_bare__ConstPool__TABLE_h3eb600c8_0
        [__Vtableidx1];
    vlSelfRef.rgb = (((0x280U > (IData)(vlSelfRef.hpos)) 
                      & (0x1e0U > (IData)(vlSelfRef.vpos)))
                      ? (((IData)(vlSelfRef.top_bare__DOT__wall_hit) 
                          & ((0x140U < (IData)(vlSelfRef.top_bare__DOT__wall_height)) 
                             | (((IData)(vlSelfRef.hpos) 
                                 >= (0x7ffU & ((IData)(0x140U) 
                                               - (IData)(vlSelfRef.top_bare__DOT__wall_height)))) 
                                & ((IData)(vlSelfRef.hpos) 
                                   <= (0x7ffU & ((IData)(0x140U) 
                                                 + (IData)(vlSelfRef.top_bare__DOT__wall_height)))))))
                          ? ((IData)(vlSelfRef.top_bare__DOT__wall_side)
                              ? (IData)(top_bare__DOT__wall_dark)
                              : (IData)(top_bare__DOT__wall_light))
                          : ((0x140U > (IData)(vlSelfRef.hpos))
                              ? 0x2aU : 0x15U)) : 0U);
}

void Vtop_bare___024root___eval_triggers__act(Vtop_bare___024root* vlSelf);

bool Vtop_bare___024root___eval_phase__act(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_phase__act\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop_bare___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtop_bare___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtop_bare___024root___eval_phase__nba(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_phase__nba\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtop_bare___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__ico(Vtop_bare___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__nba(Vtop_bare___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__act(Vtop_bare___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop_bare___024root___eval(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY(((0x64U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vtop_bare___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("top_bare.sv", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtop_bare___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtop_bare___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("top_bare.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtop_bare___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("top_bare.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtop_bare___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtop_bare___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtop_bare___024root___eval_debug_assertions(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_debug_assertions\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY(((vlSelfRef.reset & 0xfeU)))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY(((vlSelfRef.btn_fwd & 0xfeU)))) {
        Verilated::overWidthError("btn_fwd");}
    if (VL_UNLIKELY(((vlSelfRef.btn_back & 0xfeU)))) {
        Verilated::overWidthError("btn_back");}
    if (VL_UNLIKELY(((vlSelfRef.btn_left & 0xfeU)))) {
        Verilated::overWidthError("btn_left");}
    if (VL_UNLIKELY(((vlSelfRef.btn_right & 0xfeU)))) {
        Verilated::overWidthError("btn_right");}
    if (VL_UNLIKELY(((vlSelfRef.btn_demo & 0xfeU)))) {
        Verilated::overWidthError("btn_demo");}
    if (VL_UNLIKELY(((vlSelfRef.wall_color_sel & 0xfcU)))) {
        Verilated::overWidthError("wall_color_sel");}
}
#endif  // VL_DEBUG
