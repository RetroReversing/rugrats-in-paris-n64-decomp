#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 fmt;
    u8 padC[8];
    u8 w;
    u8 h;
} S32314;
s32 func_80032314(S32314 *arg0) {
    s32 w;
    s32 h = arg0->h;
    if ((arg0->fmt & 3) == 0) {
        w = (s32)(arg0->w + 1) >> 1;
    } else {
        w = arg0->w;
    }
    w = (w + 7) & 0x1F8;
    return (h * w) >= 0x801;
}

