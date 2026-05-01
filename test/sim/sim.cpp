// Verilator + SDL2 for on-chip POV raycaster
// Controls: W/S=move  A/D=turn  TAB=demo  1-4=color  M=map  ESC=quit

#include <SDL2/SDL.h>
#include <verilated.h>
#include "Vtop_bare.h"
#include <cmath>
#include <cstdint>
#include <cstdio>

static const int VGA_W = 640, VGA_H = 480;
static const int ROT_W = VGA_H, ROT_H = VGA_W;
static const int MAP_SIZE = 32, CELL_PX = 7;
static const int MAP_PX = MAP_SIZE * CELL_PX, MAP_MARGIN = 12;
static const int WIN_W = ROT_W + MAP_MARGIN + MAP_PX + MAP_MARGIN;
static const int WIN_H = ROT_H;

static const uint32_t MAP_ROWS[32] = {
    0xFFFFFFFF, 0xA8B64899, 0x800DC215, 0x81900827,
    0xC4104082, 0x85094825, 0x8674D831, 0x88C420A9,
    0x80411669, 0x85046083, 0x8708240D, 0x840E1041,
    0x890A00A5, 0x80408011, 0x840800F3, 0x92940001,
    0x84100881, 0xA0180A55, 0xC0C01C93, 0x98244011,
    0x80028B05, 0xC0600299, 0x8F820617, 0x88801BC5,
    0x80030831, 0xC0422001, 0x80421323, 0x80800021,
    0x92804009, 0x800C1045, 0x99444049, 0xF7FFFFFF
};
static inline bool is_wall(int x, int y) {
    if (x<0||x>31||y<0||y>31) return true;
    return (MAP_ROWS[y] >> (31-x)) & 1;
}

static uint32_t framebuf[VGA_H][VGA_W];
static uint32_t rotbuf[ROT_H][ROT_W];

static void tick(Vtop_bare* dut) { dut->clk ^= 1; dut->eval(); }

static void rotate_framebuf() {
    for (int sy=0; sy<VGA_H; sy++)
        for (int sx=0; sx<VGA_W; sx++)
            rotbuf[sx][VGA_H-1-sy] = framebuf[sy][sx];
}

static void angle_to_dir(int idx, double& fx, double& fy,
                          double& vx, double& vy) {
    double a = 2.0 * M_PI * idx / 64.0;
    fx =  cos(a);       fy =  sin(a);
    vx = -sin(a)*0.66;  vy =  cos(a)*0.66;
}

static void draw_map(SDL_Renderer* ren,
                     double px, double py, int chip_angle) {
    int ox = ROT_W + MAP_MARGIN;
    int oy = (WIN_H - MAP_PX) / 2;

    int pcx = (int)px, pcy = (int)py;
    double dfx, dfy, dvx, dvy;
    angle_to_dir(chip_angle, dfx, dfy, dvx, dvy);
    int fcx = pcx + (int)round(dfx), fcy = pcy + (int)round(dfy);

    for (int y=0; y<MAP_SIZE; y++) {
        for (int x=0; x<MAP_SIZE; x++) {
            SDL_Rect r = {ox+x*CELL_PX, oy+y*CELL_PX, CELL_PX, CELL_PX};
            if (x==pcx && y==pcy)
                SDL_SetRenderDrawColor(ren, 255, 220, 0, 255);   // player cell - yellow
            else if (x==fcx && y==fcy && !is_wall(x,y))
                SDL_SetRenderDrawColor(ren, 0, 220, 120, 255);   // facing cell - green
            else if (is_wall(x,y))
                SDL_SetRenderDrawColor(ren, 80, 80, 180, 255);   // wall - blue
            else
                SDL_SetRenderDrawColor(ren, 30, 30, 30, 255);    // floor - dark
            SDL_RenderFillRect(ren, &r);
            SDL_SetRenderDrawColor(ren, 55, 55, 55, 255);
            SDL_RenderDrawRect(ren, &r);
        }
    }

    double fx, fy, vx, vy;
    angle_to_dir(chip_angle, fx, fy, vx, vy);

    int ppx = ox+(int)(px*CELL_PX), ppy = oy+(int)(py*CELL_PX);
    SDL_Rect dot = {ppx-3, ppy-3, 6, 6};
    SDL_SetRenderDrawColor(ren, 255, 220, 0, 255);
    SDL_RenderFillRect(ren, &dot);
    SDL_RenderDrawLine(ren, ppx, ppy,
        ppx+(int)(fx*CELL_PX*1.5), ppy+(int)(fy*CELL_PX*1.5));
    int tx=ppx+(int)(fx*CELL_PX*1.5), ty=ppy+(int)(fy*CELL_PX*1.5);
    SDL_SetRenderDrawColor(ren, 0, 200, 100, 255);
    SDL_RenderDrawLine(ren, tx, ty,
        tx+(int)(vx*CELL_PX*1.5), ty+(int)(vy*CELL_PX*1.5));
    SDL_RenderDrawLine(ren, tx, ty,
        tx-(int)(vx*CELL_PX*1.5), ty-(int)(vy*CELL_PX*1.5));
    SDL_SetRenderDrawColor(ren, 0, 100, 50, 180);
    SDL_RenderDrawLine(ren, ppx, ppy,
        tx+(int)(vx*CELL_PX*1.5), ty+(int)(vy*CELL_PX*1.5));
    SDL_RenderDrawLine(ren, ppx, ppy,
        tx-(int)(vx*CELL_PX*1.5), ty-(int)(vy*CELL_PX*1.5));
}

int main(int argc, char** argv) {
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* win = SDL_CreateWindow(
        "Raycast  [W/S=move  A/D=turn  TAB=demo  1-4=color  M=map  ESC=quit]",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WIN_W, WIN_H, 0);
    SDL_Renderer* ren = SDL_CreateRenderer(win, -1, SDL_RENDERER_ACCELERATED);
    SDL_Texture* tex = SDL_CreateTexture(ren,
        SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, ROT_W, ROT_H);

    VerilatedContext* ctx = new VerilatedContext;
    ctx->commandArgs(argc, argv);
    Vtop_bare* dut = new Vtop_bare{ctx};

    dut->clk=0; dut->reset=1;
    dut->btn_fwd=0; dut->btn_back=0;
    dut->btn_left=0; dut->btn_right=0;
    dut->btn_demo=0; dut->wall_color_sel=0;
    for (int i=0; i<20; i++) tick(dut);
    dut->reset=0;

    // Software position tracking (map units)
    const double MOVE = 77.0 / 1024.0;
    double px=16.5, py=16.5;

    bool running=true, show_map=true, demo=false;
    SDL_Event ev;

    while (running) {
        while (SDL_PollEvent(&ev)) {
            if (ev.type==SDL_QUIT) running=false;
            if (ev.type==SDL_KEYDOWN) {
                auto sc=ev.key.keysym.scancode;
                if (sc==SDL_SCANCODE_ESCAPE) running=false;
                if (sc==SDL_SCANCODE_M)      show_map=!show_map;
                if (sc==SDL_SCANCODE_TAB)    demo=!demo;
                if (sc==SDL_SCANCODE_1) dut->wall_color_sel=0;
                if (sc==SDL_SCANCODE_2) dut->wall_color_sel=1;
                if (sc==SDL_SCANCODE_3) dut->wall_color_sel=2;
                if (sc==SDL_SCANCODE_4) dut->wall_color_sel=3;
            }
        }

        const Uint8* keys=SDL_GetKeyboardState(nullptr);
        bool fwd   = !demo && (keys[SDL_SCANCODE_W]||keys[SDL_SCANCODE_UP]);
        bool back  = !demo && (keys[SDL_SCANCODE_S]||keys[SDL_SCANCODE_DOWN]);
        bool left  = !demo && (keys[SDL_SCANCODE_A]||keys[SDL_SCANCODE_LEFT]);
        bool right = !demo && (keys[SDL_SCANCODE_D]||keys[SDL_SCANCODE_RIGHT]);

        dut->btn_fwd  =(uint8_t)fwd;
        dut->btn_back =(uint8_t)back;
        dut->btn_left =(uint8_t)left;
        dut->btn_right=(uint8_t)right;
        dut->btn_demo =(uint8_t)demo;

        for (int i=0; i<800*525*2; i++) {
            tick(dut);
            if (dut->clk==1 && dut->hpos<VGA_W && dut->vpos<VGA_H) {
                uint8_t r=(dut->rgb>>4)&3;
                uint8_t g=(dut->rgb>>2)&3;
                uint8_t b=(dut->rgb>>0)&3;
                framebuf[dut->vpos][dut->hpos] =
                    0xFF000000|((r*85)<<16)|((g*85)<<8)|(b*85);
            }
        }

        int chip_angle = dut->dbg_angle & 0x3F;
        int chip_mapx = (int)px;
        int chip_mapy = (int)py;
        {
            double fx, fy, vx, vy;
            angle_to_dir(chip_angle, fx, fy, vx, vy);
            if (!demo) {
                if (fwd)  { px+=fx*MOVE; py+=fy*MOVE; }
                if (back) { px-=fx*MOVE; py-=fy*MOVE; }
            } else {
                px+=fx*MOVE; py+=fy*MOVE;
            }
        }

        rotate_framebuf();
        SDL_UpdateTexture(tex, nullptr, rotbuf, ROT_W*sizeof(uint32_t));
        SDL_SetRenderDrawColor(ren,0,0,0,255);
        SDL_RenderClear(ren);
        SDL_Rect dst={0,0,ROT_W,ROT_H};
        SDL_RenderCopy(ren,tex,nullptr,&dst);

        if (show_map) {
            SDL_Rect panel={ROT_W,0,WIN_W-ROT_W,WIN_H};
            SDL_SetRenderDrawColor(ren,15,15,15,255);
            SDL_RenderFillRect(ren,&panel);
            draw_map(ren, px, py, chip_angle);
        }
        SDL_RenderPresent(ren);
    }

    dut->final(); delete dut; delete ctx;
    SDL_DestroyTexture(tex); SDL_DestroyRenderer(ren);
    SDL_DestroyWindow(win); SDL_Quit();
    return 0;
}
