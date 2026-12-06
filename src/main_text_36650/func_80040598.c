#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the byte size of a data bank buffer: 16-bit samples plus a 4-sample header. */ s32 func_80040598(s32 sampleCount) {
    return (sampleCount + 4) * 2;
}

