#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Adds delta to a 16-bit value kept within [minValue, maxValue]; out of range it clamps when clamp is set, otherwise wraps to the other end. */ void func_8000D558(u16 *value, s32 delta, s16 minValue, u16 maxValue, s32 clamp) {
    u16 newValue;

    newValue = *value + delta;
    *value = newValue;
    if ((s16) newValue < minValue) {
        if (clamp != 0) {
            *value = (u16) minValue;
            return;
        }
        *value = maxValue;
        return;
    }
    if ((s16) maxValue < (s16) newValue) {
        if (clamp != 0) {
            *value = maxValue;
        } else {
            *value = (u16) minValue;
        }
    }
}

