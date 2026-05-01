`default_nettype none

// VGA PMOD pinout (gp/gn 21-27 area):
//   hsync gp[21]  vsync gn[21]
//   r[0] gp[22]  r[1] gn[22]
//   g[0] gp[23]  g[1] gn[23]
//   b[0] gp[24]  b[1] gn[24]
//
// Buttons (active high, pulled down on board):
//   btn[3] = UP    btn_fwd
//   btn[4] = DOWN  btn_back
//   btn[5] = LEFT  btn_left
//   btn[6] = RIGHT btn_right
//   btn[1] = FIRE1 btn_demo
//
// DIP switches:
//   sw[1:0] = wall_color_sel
//
// LEDs show debug angle index

module ulx3s_top (input logic clk, 

                  input logic [6:0] btn,
                  input logic [3:0] sw,
                  output logic [7:0] led,

                  output logic gp21, gn21,
                  output logic gp22, gn22
                  output logic gp23, gn23,
                  output logic gp24, gn24);

  wire reset = ~btn[0];

  // if led[7] blinks, design is running
  logic [24:0] blink_cnt;
  always_ff @(posedge clk) blink_cnt <= blink_cnt + 1;

  wire hsync_n, vsync_n;
  wire [5:0] rgb;
  wire [5:0] dbg_angle;
  wire [9:0] hpos, vpos;

  top_bare u_top (.clk(clk),
                  .reset(reset),
                  .btn_fwd(btn[3]),
                  .btn_back(btn[4]),
                  .btn_left(btn[5]),
                  .btn_right(btn[6]),
                  .btn_demo(btn[1]),
                  .wall_color_sel(sw[1:0]),
                  .hsync_n(hsync_n),
                  .vsync_n(vsync_n),
                  .rgb(rgb),
                  .dbg_angle(dbg_angle),
                  .hpos(hpos),
                  .vpos(vpos));

  assign gp21 = ~hsync_n;  // hsync
  assign gn21 = ~vsync_n;  // vsync

  assign gp22 = rgb[5];    // r[1]
  assign gn22 = rgb[4];    // r[0]
  assign gp23 = rgb[3];    // g[1]
  assign gn23 = rgb[2];    // g[0]
  assign gp24 = rgb[1];    // b[1]
  assign gn24 = rgb[0];    // b[0]

  assign led[5:0] = dbg_angle;
  assign led[6] = blink_cnt[23];  // ~3Hz blink if running
  assign led[7] = blink_cnt[24];  // ~1.5Hz blink if running

endmodule
