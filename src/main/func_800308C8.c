#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern u8 D_801178B0[4096];

void func_800308C8(u8 *src, u8 *dst, s32 len) {
    s32 i, j, k, r;
    u8 c;
    u32 flags;
    u8 *p = src;

    for (i = 0; i < 0xFEE; i++) {
        D_801178B0[i] = 0x20;
    }
    r = 0xFEE;
    flags = 0;
    for (;;) {
        if (((flags >>= 1) & 0x100) == 0) {
            if (p - src >= len) break;
            c = *p++;
            flags = c | 0xFF00;
        }
        if (flags & 1) {
            if (p - src >= len) break;
            c = *p++;
            *dst++ = c;
            D_801178B0[r++] = c;
            r &= 0xFFF;
        } else {
            if (p - src >= len) break;
            i = *p++;
            if (p - src >= len) break;
            j = *p++;
            i |= (j & 0xF0) << 4;
            j = (j & 0xF) + 2;
            for (k = 0; k <= j; k++) {
                c = D_801178B0[(i + k) & 0xFFF];
                *dst++ = c;
                D_801178B0[r++] = c;
                r &= 0xFFF;
            }
        }
    }
}

