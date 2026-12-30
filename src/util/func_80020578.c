#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 randomIndex(s32, s32);                        /* extern */

/* Returns a random value between the two arguments, whichever order they are given in. */ s32 func_80020578(s32 first, s32 second) {
    
    s32 hi;
    s32 lo;

    hi = second;
    lo = first;
    if (hi < lo) {
        first = lo;
        lo = hi;
        hi = first;
    }
    return randomIndex(hi - lo, hi) + lo;
}

