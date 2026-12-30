#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Adds delta to a byte kept between minVal and maxVal. Out-of-range results clamp to the bound when clamp is set, otherwise wrap to the opposite bound. */ void func_8000D4F4(u8 *value, s8 delta, u8 minVal, u8 maxVal, s32 clamp) {
    if (*value == minVal) {
        if (delta < 0) {
            if (clamp != 0) {
                *value = minVal;
            } else {
                *value = maxVal;
            }
            return;
        }
    }
    *value += delta;
    if (*value > maxVal) {
        if (clamp != 0) {
            *value = maxVal;
        } else {
            *value = minVal;
        }
    }
}

