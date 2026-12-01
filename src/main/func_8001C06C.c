#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vtx4 { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx4;
extern Vtx4 D_80066D70[4];

void func_8001C06C(u8 *arg0, u8 *arg1, s32 arg2) {
    D_80066D70[0].x = -160;
    D_80066D70[1].x = 160;
    D_80066D70[2].x = 160;
    D_80066D70[3].x = -160;
    D_80066D70[0].y = 120;
    D_80066D70[1].y = 120;
    D_80066D70[2].y = 121 - arg2;
    D_80066D70[3].y = 121 - arg2;
    D_80066D70[0].r = arg0[0];
    D_80066D70[1].r = arg0[0];
    D_80066D70[2].r = arg1[0];
    D_80066D70[3].r = arg1[0];
    D_80066D70[0].g = arg0[1];
    D_80066D70[1].g = arg0[1];
    D_80066D70[2].g = arg1[1];
    D_80066D70[3].g = arg1[1];
    D_80066D70[0].b = arg0[2];
    D_80066D70[1].b = arg0[2];
    D_80066D70[2].b = arg1[2];
    D_80066D70[3].b = arg1[2];
    D_80066D70[0].a = 0xFF;
    D_80066D70[1].a = 0xFF;
    D_80066D70[2].a = 0xFF;
    D_80066D70[3].a = 0xFF;
}

