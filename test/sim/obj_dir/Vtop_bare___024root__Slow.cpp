// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_bare.h for the primary calling header

#include "Vtop_bare__pch.h"
#include "Vtop_bare__Syms.h"
#include "Vtop_bare___024root.h"

void Vtop_bare___024root___ctor_var_reset(Vtop_bare___024root* vlSelf);

Vtop_bare___024root::Vtop_bare___024root(Vtop_bare__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtop_bare___024root___ctor_var_reset(this);
}

void Vtop_bare___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtop_bare___024root::~Vtop_bare___024root() {
}
