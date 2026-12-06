#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 compareMemory();

/* Returns 1 if the first wordCount 32-bit words at a and b are equal, else 0 (same as compareWordArrays). */ s32 func_800241B0(s32 a, s32 b, s32 wordCount) {
    return compareMemory(a, b, wordCount * 4) == 0;
}

