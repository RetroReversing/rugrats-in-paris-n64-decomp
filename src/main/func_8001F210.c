#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Sub1F210 { u16 u0; u16 count; } Sub1F210;
typedef struct Obj1F210 { u16 u0; u16 u2; s16 u4; s16 u6; Sub1F210 *sub; s32 uC; s32 u10; u8 items[1]; } Obj1F210;
extern void animSampleTrack(void *, u16, s32, s32, s32);

/* Samples every track in the set at frame from anim, then records anim and frame in the set and returns 1. */ s32 func_8001F210(s32 anim, Obj1F210 *arg1, s32 frame) {
    Sub1F210 *sub = arg1->sub;
    u16 i;
    u8 *state = arg1->items;
    for (i = 0; i < sub->count; i++) {
        animSampleTrack(state, i, anim, frame, arg1->u0);
        state += 0xA4;
    }
    arg1->u6 = -1;
    arg1->uC = anim;
    arg1->u4 = frame;
    return 1;
}

