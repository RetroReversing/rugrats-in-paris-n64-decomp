#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to addToFloatArray (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Adds delta to each of the first count floats in values. */ void func_800241D0(f32 *values, f32 delta, s32 count) {
    u8 __repair_frame[8];
    f32 *cursor;
    s32 i;

    cursor = values;
    i = 0;
    if (count > 0) {
        do {
            i += 1;
            *cursor += delta;
            cursor += 1;
        } while (i < count);
    }
}

