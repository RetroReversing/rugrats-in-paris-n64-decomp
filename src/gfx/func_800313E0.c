#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Packs 8-bit pixel pairs into 4-bit nibbles in place, row by row, halving each row's width. */ void func_800313E0(u8 *pixels, s32 width, s32 height) {
    u8 *srcBase;
    u8 *dstBase;
    s32 packedWidth;
    s32 y, x;

    packedWidth = (width + 1) >> 1;
    srcBase = pixels;
    dstBase = pixels;
    for (y = 0; y < height; y++) {
        u8 *src = srcBase + y * width;
        u8 *dst = dstBase + y * packedWidth;
        for (x = 0; x < packedWidth; x++) {
            *dst++ = src[1] | (src[0] << 4);
            src += 2;
        }
    }
}

