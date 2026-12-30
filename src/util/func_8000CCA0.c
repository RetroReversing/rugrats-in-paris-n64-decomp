#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Advances a 0-3 step counter by one; a step of 3 is the cap and maps to 3 again. */ s32 func_8000CCA0(s32 step) {
    s32 next;

    next = step;
    if (next == 3) {
        next = 2;
    }
    return next + 1;
}

