// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_bare.h for the primary calling header

#include "Vtop_bare__pch.h"
#include "Vtop_bare__Syms.h"
#include "Vtop_bare___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__ico(Vtop_bare___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop_bare___024root___eval_triggers__ico(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_triggers__ico\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.setBit(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop_bare___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_bare___024root___dump_triggers__act(Vtop_bare___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop_bare___024root___eval_triggers__act(Vtop_bare___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_bare___024root___eval_triggers__act\n"); );
    Vtop_bare__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.clk) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop_bare___024root___dump_triggers__act(vlSelf);
    }
#endif
}
