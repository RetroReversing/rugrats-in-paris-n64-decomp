#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_800313E0(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *src_base;
    u8 *dst_base;
    s32 w2;
    s32 y, x;

    w2 = (arg1 + 1) >> 1;
    src_base = arg0;
    dst_base = arg0;
    for (y = 0; y < arg2; y++) {
        u8 *src = src_base + y * arg1;
        u8 *dst = dst_base + y * w2;
        for (x = 0; x < w2; x++) {
            *dst++ = src[1] | (src[0] << 4);
            src += 2;
        }
    }
}

