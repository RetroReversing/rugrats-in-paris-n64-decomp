#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern u32 D_800C0120;
extern u32 D_800C0124;
s32 func_800204C0(void) {
    u32 a, b, r, t, x;
    u32 *p;
    a = D_800C0120;
    p = &D_800C0124;
    b = *p;
    t = (a >> 16) | (b << 16);
    a <<= 16;
    *p = t;
    t = (((b >> 3) ^ b) >> 4 & 0xFFFF);
    b = t | a;
    D_800C0120 = b;
    return b;
}

