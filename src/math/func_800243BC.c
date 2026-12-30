#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Returns the address of the component of the 3-float vector with the largest absolute value, or NULL if all are zero. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 *func_800243BC(f32 *vec) {
    char *cursor;
    f32 *best;
    f32 bestAbs;
    f32 value;
    s32 count;

    cursor = vec;
    bestAbs = 0.0f;
    best = NULL;
    count = 0;
    do {
        value = *(f32 *)cursor;
        if (value < 0.0f) {
            value = -value;
        }
        count += 1;
        if (bestAbs < value) {
            bestAbs = value;
            best = cursor;
        }
        cursor += 4;
    } while (count < 3);
    return best;
}

