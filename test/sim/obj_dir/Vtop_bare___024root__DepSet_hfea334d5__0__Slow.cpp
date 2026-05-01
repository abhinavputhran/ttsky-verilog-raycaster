// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_bare.h for the primary calling header

#include "Vtop_bare__pch.h"
#include "Vtop_bare___024root.h"

VL_ATTR_COLD void Vtop_bare___024root___eval_static(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_static\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vtop_bare___024root___eval_initial__TOP(Vtop_bare___024root* vlSelf);

VL_ATTR_COLD void Vtop_bare___024root___eval_initial(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_initial\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop_bare___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vtop_bare___024root___eval_initial__TOP(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_initial__TOP\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0U] = 0x400U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0U] = 0U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0U] = 0U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0U] = 0x2a4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[1U] = 0x3fbU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[1U] = 0x64U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[1U] = 0xffbeU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[1U] = 0x2a1U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[2U] = 0x3ecU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[2U] = 0xc8U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[2U] = 0xff7cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[2U] = 0x297U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[3U] = 0x3d4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[3U] = 0x129U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[3U] = 0xff3cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[3U] = 0x287U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[4U] = 0x3b2U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[4U] = 0x188U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[4U] = 0xfefdU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[4U] = 0x270U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[5U] = 0x387U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[5U] = 0x1e3U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[5U] = 0xfec1U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[5U] = 0x254U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[6U] = 0x353U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[6U] = 0x239U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[6U] = 0xfe89U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[6U] = 0x232U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[7U] = 0x318U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[7U] = 0x28aU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[7U] = 0xfe53U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[7U] = 0x20aU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[8U] = 0x2d4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[8U] = 0x2d4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[8U] = 0xfe22U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[8U] = 0x1deU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[9U] = 0x28aU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[9U] = 0x318U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[9U] = 0xfdf6U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[9U] = 0x1adU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0xaU] = 0x239U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0xaU] = 0x353U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0xaU] = 0xfdceU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0xaU] = 0x177U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0xbU] = 0x1e3U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0xbU] = 0x387U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0xbU] = 0xfdacU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0xbU] = 0x13fU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0xcU] = 0x188U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0xcU] = 0x3b2U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0xcU] = 0xfd90U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0xcU] = 0x103U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0xdU] = 0x129U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0xdU] = 0x3d4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0xdU] = 0xfd79U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0xdU] = 0xc4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0xeU] = 0xc8U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0xeU] = 0x3ecU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0xeU] = 0xfd69U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0xeU] = 0x84U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0xfU] = 0x64U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0xfU] = 0x3fbU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0xfU] = 0xfd5fU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0xfU] = 0x42U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x10U] = 0U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x10U] = 0x400U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x10U] = 0xfd5cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x10U] = 0U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x11U] = 0xff9cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x11U] = 0x3fbU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x11U] = 0xfd5fU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x11U] = 0xffbeU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x12U] = 0xff38U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x12U] = 0x3ecU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x12U] = 0xfd69U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x12U] = 0xff7cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x13U] = 0xfed7U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x13U] = 0x3d4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x13U] = 0xfd79U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x13U] = 0xff3cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x14U] = 0xfe78U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x14U] = 0x3b2U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x14U] = 0xfd90U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x14U] = 0xfefdU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x15U] = 0xfe1dU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x15U] = 0x387U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x15U] = 0xfdacU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x15U] = 0xfec1U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x16U] = 0xfdc7U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x16U] = 0x353U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x16U] = 0xfdceU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x16U] = 0xfe89U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x17U] = 0xfd76U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x17U] = 0x318U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x17U] = 0xfdf6U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x17U] = 0xfe53U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x18U] = 0xfd2cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x18U] = 0x2d4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x18U] = 0xfe22U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x18U] = 0xfe22U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x19U] = 0xfce8U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x19U] = 0x28aU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x19U] = 0xfe53U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x19U] = 0xfdf6U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x1aU] = 0xfcadU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x1aU] = 0x239U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x1aU] = 0xfe89U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x1aU] = 0xfdceU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x1bU] = 0xfc79U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x1bU] = 0x1e3U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x1bU] = 0xfec1U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x1bU] = 0xfdacU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x1cU] = 0xfc4eU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x1cU] = 0x188U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x1cU] = 0xfefdU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x1cU] = 0xfd90U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x1dU] = 0xfc2cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x1dU] = 0x129U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x1dU] = 0xff3cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x1dU] = 0xfd79U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x1eU] = 0xfc14U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x1eU] = 0xc8U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x1eU] = 0xff7cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x1eU] = 0xfd69U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x1fU] = 0xfc05U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x1fU] = 0x64U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x1fU] = 0xffbeU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x1fU] = 0xfd5fU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x20U] = 0xfc00U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x20U] = 0U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x20U] = 0U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x20U] = 0xfd5cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x21U] = 0xfc05U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x21U] = 0xff9cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x21U] = 0x42U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x21U] = 0xfd5fU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x22U] = 0xfc14U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x22U] = 0xff38U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x22U] = 0x84U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x22U] = 0xfd69U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x23U] = 0xfc2cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x23U] = 0xfed7U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x23U] = 0xc4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x23U] = 0xfd79U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x24U] = 0xfc4eU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x24U] = 0xfe78U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x24U] = 0x103U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x24U] = 0xfd90U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x25U] = 0xfc79U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x25U] = 0xfe1dU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x25U] = 0x13fU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x25U] = 0xfdacU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x26U] = 0xfcadU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x26U] = 0xfdc7U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x26U] = 0x177U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x26U] = 0xfdceU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x27U] = 0xfce8U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x27U] = 0xfd76U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x27U] = 0x1adU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x27U] = 0xfdf6U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x28U] = 0xfd2cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x28U] = 0xfd2cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x28U] = 0x1deU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x28U] = 0xfe22U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x29U] = 0xfd76U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x29U] = 0xfce8U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x29U] = 0x20aU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x29U] = 0xfe53U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x2aU] = 0xfdc7U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x2aU] = 0xfcadU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x2aU] = 0x232U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x2aU] = 0xfe89U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x2bU] = 0xfe1dU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x2bU] = 0xfc79U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x2bU] = 0x254U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x2bU] = 0xfec1U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x2cU] = 0xfe78U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x2cU] = 0xfc4eU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x2cU] = 0x270U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x2cU] = 0xfefdU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x2dU] = 0xfed7U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x2dU] = 0xfc2cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x2dU] = 0x287U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x2dU] = 0xff3cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x2eU] = 0xff38U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x2eU] = 0xfc14U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x2eU] = 0x297U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x2eU] = 0xff7cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x2fU] = 0xff9cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x2fU] = 0xfc05U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x2fU] = 0x2a1U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x2fU] = 0xffbeU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x30U] = 0U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x30U] = 0xfc00U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x30U] = 0x2a4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x30U] = 0U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x31U] = 0x64U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x31U] = 0xfc05U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x31U] = 0x2a1U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x31U] = 0x42U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x32U] = 0xc8U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x32U] = 0xfc14U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x32U] = 0x297U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x32U] = 0x84U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x33U] = 0x129U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x33U] = 0xfc2cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x33U] = 0x287U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x33U] = 0xc4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x34U] = 0x188U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x34U] = 0xfc4eU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x34U] = 0x270U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x34U] = 0x103U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x35U] = 0x1e3U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x35U] = 0xfc79U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x35U] = 0x254U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x35U] = 0x13fU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x36U] = 0x239U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x36U] = 0xfcadU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x36U] = 0x232U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x36U] = 0x177U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x37U] = 0x28aU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x37U] = 0xfce8U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x37U] = 0x20aU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x37U] = 0x1adU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x38U] = 0x2d4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x38U] = 0xfd2cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x38U] = 0x1deU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x38U] = 0x1deU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x39U] = 0x318U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x39U] = 0xfd76U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x39U] = 0x1adU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x39U] = 0x20aU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x3aU] = 0x353U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x3aU] = 0xfdc7U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x3aU] = 0x177U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x3aU] = 0x232U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x3bU] = 0x387U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x3bU] = 0xfe1dU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x3bU] = 0x13fU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x3bU] = 0x254U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x3cU] = 0x3b2U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x3cU] = 0xfe78U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x3cU] = 0x103U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x3cU] = 0x270U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x3dU] = 0x3d4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x3dU] = 0xfed7U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x3dU] = 0xc4U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x3dU] = 0x287U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x3eU] = 0x3ecU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x3eU] = 0xff38U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x3eU] = 0x84U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x3eU] = 0x297U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx[0x3fU] = 0x3fbU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy[0x3fU] = 0xff9cU;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx[0x3fU] = 0x42U;
    vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy[0x3fU] = 0x2a1U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0U] = 0xffffffffU;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[1U] = 0xa8b64899U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[2U] = 0x800dc215U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[3U] = 0x81900827U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[4U] = 0xc4104082U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[5U] = 0x85094825U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[6U] = 0x8674d831U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[7U] = 0x88c420a9U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[8U] = 0x80411669U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[9U] = 0x85046083U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0xaU] = 0x8708240dU;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0xbU] = 0x840e1041U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0xcU] = 0x890a00a5U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0xdU] = 0x80408011U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0xeU] = 0x840800f3U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0xfU] = 0x92940001U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x10U] = 0x84100881U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x11U] = 0xa0180a55U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x12U] = 0xc0c01c93U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x13U] = 0x98244011U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x14U] = 0x80028b05U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x15U] = 0xc0600299U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x16U] = 0x8f820617U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x17U] = 0x88801bc5U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x18U] = 0x80030831U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x19U] = 0xc0422001U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x1aU] = 0x80421323U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x1bU] = 0x80800021U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x1cU] = 0x92804009U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x1dU] = 0x800c1045U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x1eU] = 0x99444049U;
    vlSelfRef.top_bare__DOT__u_map__DOT__rows[0x1fU] = 0xf7ffffffU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x40U] = 0x7f0U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x41U] = 0x7d1U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x42U] = 0x7b3U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x43U] = 0x796U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x44U] = 0x779U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x45U] = 0x75eU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x46U] = 0x743U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x47U] = 0x729U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x48U] = 0x710U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x49U] = 0x6f7U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x4aU] = 0x6dfU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x4bU] = 0x6c8U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x4cU] = 0x6b1U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x4dU] = 0x69bU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x4eU] = 0x686U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x4fU] = 0x671U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x50U] = 0x65cU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x51U] = 0x648U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x52U] = 0x635U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x53U] = 0x622U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x54U] = 0x60fU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x55U] = 0x5fdU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x56U] = 0x5ebU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x57U] = 0x5daU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x58U] = 0x5c9U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x59U] = 0x5b8U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x5aU] = 0x5a8U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x5bU] = 0x598U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x5cU] = 0x589U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x5dU] = 0x57aU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x5eU] = 0x56bU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x5fU] = 0x55cU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x60U] = 0x54eU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x61U] = 0x540U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x62U] = 0x533U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x63U] = 0x525U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x64U] = 0x518U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x65U] = 0x50bU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x66U] = 0x4ffU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x67U] = 0x4f2U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x68U] = 0x4e6U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x69U] = 0x4daU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x6aU] = 0x4cfU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x6bU] = 0x4c3U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x6cU] = 0x4b8U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x6dU] = 0x4adU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x6eU] = 0x4a2U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x6fU] = 0x498U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x70U] = 0x48dU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x71U] = 0x483U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x72U] = 0x479U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x73U] = 0x46fU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x74U] = 0x465U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x75U] = 0x45cU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x76U] = 0x452U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x77U] = 0x449U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x78U] = 0x440U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x79U] = 0x437U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x7aU] = 0x42eU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x7bU] = 0x425U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x7cU] = 0x41dU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x7dU] = 0x414U;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x7eU] = 0x40cU;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[0x7fU] = 0x404U;
    IData/*31:0*/ __Vilp1;
    __Vilp1 = 0U;
    while ((__Vilp1 <= 0x3fU)) {
        vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[__Vilp1] = 0x7ffU;
        __Vilp1 = ((IData)(1U) + __Vilp1);
    }
}

VL_ATTR_COLD void Vtop_bare___024root___eval_final(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_final\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__stl(Vtop_bare___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop_bare___024root___eval_phase__stl(Vtop_bare___024root* vlSelf);

VL_ATTR_COLD void Vtop_bare___024root___eval_settle(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_settle\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop_bare___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("top_bare.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop_bare___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__stl(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___dump_triggers__stl\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop_bare___024root___stl_sequent__TOP__0(Vtop_bare___024root* vlSelf);

VL_ATTR_COLD void Vtop_bare___024root___eval_stl(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_stl\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop_bare___024root___stl_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*5:0*/, 256> Vtop_bare__ConstPool__TABLE_h3af5e8b9_0;
extern const VlUnpacked<CData/*5:0*/, 256> Vtop_bare__ConstPool__TABLE_h3eb600c8_0;

VL_ATTR_COLD void Vtop_bare___024root___stl_sequent__TOP__0(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___stl_sequent__TOP__0\n"); );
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
    // Body
    vlSelfRef.hsync_n = (1U & (~ (IData)(vlSelfRef.top_bare__DOT__hsync)));
    vlSelfRef.vsync_n = (1U & (~ (IData)(vlSelfRef.top_bare__DOT__vsync)));
    vlSelfRef.top_bare__DOT__hmax = (0x31fU == (IData)(vlSelfRef.hpos));
    vlSelfRef.top_bare__DOT__vmax = (0x20cU == (IData)(vlSelfRef.vpos));
    vlSelfRef.dbg_angle = vlSelfRef.top_bare__DOT__angle_idx;
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__valid_distance 
        = (0x80U <= (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__visualWallDist));
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size 
        = (0x7ffU & ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__size_full) 
                     >> 2U));
    vlSelfRef.top_bare__DOT__u_pov__DOT__vsync_rise 
        = ((~ (IData)(vlSelfRef.top_bare__DOT__u_pov__DOT__vsync_prev)) 
           & (IData)(vlSelfRef.top_bare__DOT__vsync));
    vlSelfRef.dbg_pos = ((0xcU & ((IData)(vlSelfRef.top_bare__DOT__playerX) 
                                  >> 0xaU)) | (3U & 
                                               ((IData)(vlSelfRef.top_bare__DOT__playerY) 
                                                >> 0xcU)));
    vlSelfRef.top_bare__DOT__vplaneX = vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vx
        [vlSelfRef.top_bare__DOT__angle_idx];
    vlSelfRef.top_bare__DOT__vplaneY = vlSelfRef.top_bare__DOT__u_pov__DOT__lut_vy
        [vlSelfRef.top_bare__DOT__angle_idx];
    vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__needStepX 
        = ((IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistX) 
           < (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__trackDistY));
    vlSelfRef.top_bare__DOT__map_wall = (1U & (vlSelfRef.top_bare__DOT__u_map__DOT__rows
                                               [vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapY] 
                                               >> (0x1fU 
                                                   & ((IData)(0x1fU) 
                                                      - (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__mapX)))));
    top_bare__DOT__facingX = vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dx
        [vlSelfRef.top_bare__DOT__angle_idx];
    top_bare__DOT__facingY = vlSelfRef.top_bare__DOT__u_pov__DOT__lut_dy
        [vlSelfRef.top_bare__DOT__angle_idx];
    __Vtableidx1 = ((0xfcU & (((IData)(vlSelfRef.vpos) 
                               ^ (IData)(vlSelfRef.hpos)) 
                              << 2U)) | (IData)(vlSelfRef.wall_color_sel));
    top_bare__DOT__wall_light = Vtop_bare__ConstPool__TABLE_h3af5e8b9_0
        [__Vtableidx1];
    top_bare__DOT__wall_dark = Vtop_bare__ConstPool__TABLE_h3eb600c8_0
        [__Vtableidx1];
    top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__unsigned_data 
        = (0xffffU & ((0x8000U & (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_op))
                       ? ((IData)(1U) + (~ (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_op)))
                       : (IData)(vlSelfRef.top_bare__DOT__u_wall_tracer__DOT__rcp_op)));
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
}

VL_ATTR_COLD void Vtop_bare___024root___eval_triggers__stl(Vtop_bare___024root* vlSelf);

VL_ATTR_COLD bool Vtop_bare___024root___eval_phase__stl(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_phase__stl\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop_bare___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop_bare___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__ico(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___dump_triggers__ico\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__act(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___dump_triggers__act\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__nba(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___dump_triggers__nba\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop_bare___024root___ctor_var_reset(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___ctor_var_reset\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928399931838511862ull);
    vlSelf->btn_fwd = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12976326235117865747ull);
    vlSelf->btn_back = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8544228812310770628ull);
    vlSelf->btn_left = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9499058026398146258ull);
    vlSelf->btn_right = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 858778956991903407ull);
    vlSelf->btn_demo = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3534013634500587150ull);
    vlSelf->wall_color_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15159940373755412939ull);
    vlSelf->hsync_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1917560914513445238ull);
    vlSelf->vsync_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9199711028649011137ull);
    vlSelf->rgb = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 11277054808258870952ull);
    vlSelf->hpos = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 2050750607729723554ull);
    vlSelf->vpos = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 12586444320487401337ull);
    vlSelf->dbg_angle = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 15742716882965988839ull);
    vlSelf->dbg_pos = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2044039974147036727ull);
    vlSelf->top_bare__DOT__hsync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6001818049202425251ull);
    vlSelf->top_bare__DOT__vsync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11820818282011503205ull);
    vlSelf->top_bare__DOT__hmax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5705541803427532964ull);
    vlSelf->top_bare__DOT__vmax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6723525907875655815ull);
    vlSelf->top_bare__DOT__playerX = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6143766278363204901ull);
    vlSelf->top_bare__DOT__playerY = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5820269742613766397ull);
    vlSelf->top_bare__DOT__vplaneX = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11318405398295997854ull);
    vlSelf->top_bare__DOT__vplaneY = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8505389942609151057ull);
    vlSelf->top_bare__DOT__angle_idx = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 7528282262445465921ull);
    vlSelf->top_bare__DOT__map_wall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11620527974504769483ull);
    vlSelf->top_bare__DOT__wall_height = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 1114050719319132151ull);
    vlSelf->top_bare__DOT__wall_side = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16872644227133994723ull);
    vlSelf->top_bare__DOT__wall_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5424332745850339155ull);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->top_bare__DOT__u_pov__DOT__lut_dx[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17704431268885724789ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->top_bare__DOT__u_pov__DOT__lut_dy[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3425140890287891720ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->top_bare__DOT__u_pov__DOT__lut_vx[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10603594996238296116ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->top_bare__DOT__u_pov__DOT__lut_vy[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6383456586181763506ull);
    }
    vlSelf->top_bare__DOT__u_pov__DOT__vsync_prev = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8582449246691674044ull);
    vlSelf->top_bare__DOT__u_pov__DOT__vsync_rise = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3906142740491173378ull);
    vlSelf->top_bare__DOT__u_pov__DOT__move_dx = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13210790201021342914ull);
    vlSelf->top_bare__DOT__u_pov__DOT__move_dy = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4907077519855474843ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top_bare__DOT__u_map__DOT__rows[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11753186788106137887ull);
    }
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__state = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11751260687275631008ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__w = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16996604027561892047ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rayAddendX = VL_SCOPED_RAND_RESET_I(20, __VscopeHash, 2804745774856208628ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rayAddendY = VL_SCOPED_RAND_RESET_I(20, __VscopeHash, 959529441519723158ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rayDirX = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2856093822933909670ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rayDirY = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5376316282748764883ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rcp_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1019110533382143333ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rcp_in = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9893579999817323864ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rcp_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13597379712539720694ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rcp_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11800913405534797071ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rcp_s = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8323167690270340702ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__rcp_op = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7883015169456446787ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__stepDistX = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16856299158916223422ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__stepDistY = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1808575292227245651ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__mul_FF = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17083924723171315805ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__trackDistX = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13602276863776030767ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__trackDistY = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1980412597956464157ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__visualWallDist = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2851628961535700537ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__mapX = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7631019213443532963ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__mapY = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9312097309378401658ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__side = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7771121330240418646ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8556935203677923724ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__size_full = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11509976900914857027ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__needStepX = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13608853470657435535ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__valid_distance = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1960920695837254493ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__size = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 6046723419416002048ull);
    vlSelf->top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15416173511244228763ull);
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        vlSelf->top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom[__Vi0] = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 9970429588655698857ull);
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9526919608049418986ull);
}
