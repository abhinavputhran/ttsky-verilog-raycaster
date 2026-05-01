// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtop_bare__pch.h"

//============================================================
// Constructors

Vtop_bare::Vtop_bare(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtop_bare__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , reset{vlSymsp->TOP.reset}
    , btn_fwd{vlSymsp->TOP.btn_fwd}
    , btn_back{vlSymsp->TOP.btn_back}
    , btn_left{vlSymsp->TOP.btn_left}
    , btn_right{vlSymsp->TOP.btn_right}
    , btn_demo{vlSymsp->TOP.btn_demo}
    , wall_color_sel{vlSymsp->TOP.wall_color_sel}
    , hsync_n{vlSymsp->TOP.hsync_n}
    , vsync_n{vlSymsp->TOP.vsync_n}
    , rgb{vlSymsp->TOP.rgb}
    , dbg_angle{vlSymsp->TOP.dbg_angle}
    , dbg_pos{vlSymsp->TOP.dbg_pos}
    , hpos{vlSymsp->TOP.hpos}
    , vpos{vlSymsp->TOP.vpos}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtop_bare::Vtop_bare(const char* _vcname__)
    : Vtop_bare(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtop_bare::~Vtop_bare() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtop_bare___024root___eval_debug_assertions(Vtop_bare___024root* vlSelf);
#endif  // VL_DEBUG
void Vtop_bare___024root___eval_static(Vtop_bare___024root* vlSelf);
void Vtop_bare___024root___eval_initial(Vtop_bare___024root* vlSelf);
void Vtop_bare___024root___eval_settle(Vtop_bare___024root* vlSelf);
void Vtop_bare___024root___eval(Vtop_bare___024root* vlSelf);

void Vtop_bare::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtop_bare::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtop_bare___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtop_bare___024root___eval_static(&(vlSymsp->TOP));
        Vtop_bare___024root___eval_initial(&(vlSymsp->TOP));
        Vtop_bare___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtop_bare___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtop_bare::eventsPending() { return false; }

uint64_t Vtop_bare::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vtop_bare::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtop_bare___024root___eval_final(Vtop_bare___024root* vlSelf);

VL_ATTR_COLD void Vtop_bare::final() {
    Vtop_bare___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtop_bare::hierName() const { return vlSymsp->name(); }
const char* Vtop_bare::modelName() const { return "Vtop_bare"; }
unsigned Vtop_bare::threads() const { return 1; }
void Vtop_bare::prepareClone() const { contextp()->prepareClone(); }
void Vtop_bare::atClone() const {
    contextp()->threadPoolpOnClone();
}
