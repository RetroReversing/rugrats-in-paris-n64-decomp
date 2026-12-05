#include "common_local_source_1129576399826.h"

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
