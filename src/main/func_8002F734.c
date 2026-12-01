#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
extern s32 D_80066ED0;
extern u8 D_80066ED4;
void func_8002F734(Gfx **arg0, u32 arg1, u32 arg2) {
    if (D_80066ED0 != (s32)arg1) {
        D_80066ED0 = arg1;
        {
            Gfx *pkt = (*arg0)++;
            pkt->w0 = 0xE7000000;
            pkt->w1 = 0;
        }
        if (D_80066ED4 != 0) {
            Gfx *pkt = (*arg0)++;
            pkt->w0 = 0xE200001C;
            pkt->w1 = 0x0C080000 | arg2;
        } else {
            Gfx *pkt = (*arg0)++;
            pkt->w0 = 0xE200001C;
            pkt->w1 = arg1 | arg2;
        }
    }
}

