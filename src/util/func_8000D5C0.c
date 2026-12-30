#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Adds delta to *value, then clamps it to [min, max] when clamp is set, otherwise wraps it around. */ void func_8000D5C0(s32 *value, s32 delta, s32 min, s32 max, s32 clamp) {
    s32 newValue;

    newValue = *value + delta;
    *value = newValue;
    if (newValue < min) {
        if (clamp != 0) {
            *value = min;
            return;
        }
        *value = max;
        return;
    }
    if (max < newValue) {
        if (clamp != 0) {
            *value = max;
        } else {
            *value = min;
        }
    }
}

