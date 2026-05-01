// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop_bare.h for the primary calling header

#ifndef VERILATED_VTOP_BARE___024ROOT_H_
#define VERILATED_VTOP_BARE___024ROOT_H_  // guard

#include "verilated.h"


class Vtop_bare__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_bare___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        VL_IN8(btn_fwd,0,0);
        VL_IN8(btn_back,0,0);
        VL_IN8(btn_left,0,0);
        VL_IN8(btn_right,0,0);
        VL_IN8(btn_demo,0,0);
        VL_IN8(wall_color_sel,1,0);
        VL_OUT8(hsync_n,0,0);
        VL_OUT8(vsync_n,0,0);
        VL_OUT8(rgb,5,0);
        VL_OUT8(dbg_angle,5,0);
        VL_OUT8(dbg_pos,3,0);
        CData/*0:0*/ top_bare__DOT__hsync;
        CData/*0:0*/ top_bare__DOT__vsync;
        CData/*0:0*/ top_bare__DOT__hmax;
        CData/*0:0*/ top_bare__DOT__vmax;
        CData/*5:0*/ top_bare__DOT__angle_idx;
        CData/*0:0*/ top_bare__DOT__map_wall;
        CData/*0:0*/ top_bare__DOT__wall_side;
        CData/*0:0*/ top_bare__DOT__wall_hit;
        CData/*0:0*/ top_bare__DOT__u_pov__DOT__vsync_prev;
        CData/*0:0*/ top_bare__DOT__u_pov__DOT__vsync_rise;
        CData/*3:0*/ top_bare__DOT__u_wall_tracer__DOT__state;
        CData/*1:0*/ top_bare__DOT__u_wall_tracer__DOT__w;
        CData/*0:0*/ top_bare__DOT__u_wall_tracer__DOT__rcp_start;
        CData/*0:0*/ top_bare__DOT__u_wall_tracer__DOT__rcp_done;
        CData/*2:0*/ top_bare__DOT__u_wall_tracer__DOT__rcp_s;
        CData/*4:0*/ top_bare__DOT__u_wall_tracer__DOT__mapX;
        CData/*4:0*/ top_bare__DOT__u_wall_tracer__DOT__mapY;
        CData/*0:0*/ top_bare__DOT__u_wall_tracer__DOT__side;
        CData/*0:0*/ top_bare__DOT__u_wall_tracer__DOT__hit;
        CData/*0:0*/ top_bare__DOT__u_wall_tracer__DOT__needStepX;
        CData/*0:0*/ top_bare__DOT__u_wall_tracer__DOT__valid_distance;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactContinue;
        VL_OUT16(hpos,9,0);
        VL_OUT16(vpos,9,0);
        SData/*15:0*/ top_bare__DOT__playerX;
        SData/*15:0*/ top_bare__DOT__playerY;
        SData/*15:0*/ top_bare__DOT__vplaneX;
        SData/*15:0*/ top_bare__DOT__vplaneY;
        SData/*9:0*/ top_bare__DOT__wall_height;
        SData/*15:0*/ top_bare__DOT__u_pov__DOT__move_dx;
        SData/*15:0*/ top_bare__DOT__u_pov__DOT__move_dy;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__rayDirX;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__rayDirY;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__rcp_in;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__rcp_out;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__rcp_op;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__stepDistX;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__stepDistY;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__mul_FF;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__trackDistX;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__trackDistY;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__visualWallDist;
        SData/*15:0*/ top_bare__DOT__u_wall_tracer__DOT__size_full;
        SData/*10:0*/ top_bare__DOT__u_wall_tracer__DOT__size;
        IData/*19:0*/ top_bare__DOT__u_wall_tracer__DOT__rayAddendX;
        IData/*19:0*/ top_bare__DOT__u_wall_tracer__DOT__rayAddendY;
        IData/*31:0*/ top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__rescale_data;
        IData/*31:0*/ __VactIterCount;
    };
    struct {
        VlUnpacked<SData/*15:0*/, 64> top_bare__DOT__u_pov__DOT__lut_dx;
        VlUnpacked<SData/*15:0*/, 64> top_bare__DOT__u_pov__DOT__lut_dy;
        VlUnpacked<SData/*15:0*/, 64> top_bare__DOT__u_pov__DOT__lut_vx;
        VlUnpacked<SData/*15:0*/, 64> top_bare__DOT__u_pov__DOT__lut_vy;
        VlUnpacked<IData/*31:0*/, 32> top_bare__DOT__u_map__DOT__rows;
        VlUnpacked<SData/*10:0*/, 128> top_bare__DOT__u_wall_tracer__DOT__u_rcp__DOT__u_lut__DOT__rom;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop_bare__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_bare___024root(Vtop_bare__Syms* symsp, const char* v__name);
    ~Vtop_bare___024root();
    VL_UNCOPYABLE(Vtop_bare___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
