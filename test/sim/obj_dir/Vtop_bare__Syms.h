// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTOP_BARE__SYMS_H_
#define VERILATED_VTOP_BARE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtop_bare.h"

// INCLUDE MODULE CLASSES
#include "Vtop_bare___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtop_bare__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtop_bare* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtop_bare___024root            TOP;

    // CONSTRUCTORS
    Vtop_bare__Syms(VerilatedContext* contextp, const char* namep, Vtop_bare* modelp);
    ~Vtop_bare__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
