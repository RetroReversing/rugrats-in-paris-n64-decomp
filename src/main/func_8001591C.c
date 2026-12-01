#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_80021BEC(void *, s16);
void *func_80021F10(s32, s32, f32, f32, s32);
void func_80021C0C(void *);
void func_800278F8(s32);
void func_8002798C(void);
extern s8 *D_80117824;

void func_8001591C(void) {
    s8 *s0 = *(s8 **)(D_80117824 + 0x24);
    s8 *p = func_80021F10(0xFF7, 0x1E000126, 0.0f, 0.0f, 0x405);
    f32 dx;
    s32 count, step, i;

    *(f32 *)(p + 0x118) = (f32)*(s32 *)(s0 + 0);
    *(f32 *)(p + 0x11C) = (f32)*(s32 *)(s0 + 4);
    dx = (f32)*(s32 *)(s0 + 0x10);
    count = *(s32 *)(s0 + 8);
    step = *(s32 *)(s0 + 0xC);
    if (dx < 0.0f) {
        *(u16 *)(p + 0x158) |= 8;
    }
    *(f32 *)(p + 0x124) = 0.5f;
    *(f32 *)(p + 0x128) = 0.5f;
    func_80021BEC(p, 0xFF);
    *(s32 *)(p + 0x150) = 0x205080;
    *(u8 *)(p + 0x150) = 0xFF;
    *(f32 *)(p + 0x130) = 0.17453292f;
    for (i = 0; i < count; i++) {
        func_800278F8(1);
        *(u8 *)(p + 0x150) -= step;
        *(u16 *)(p + 0x158) |= 0x300;
        *(f32 *)(p + 0x118) += dx;
    }
    func_80021C0C(p);
    func_8002798C();
}

