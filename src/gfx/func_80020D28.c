#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gLightPoolBase;

/* Returns the index of a light node within the light pool; nodes are 8 bytes apart. */ s32 func_80020D28(s32 node) {
    return (s32) (node - gLightPoolBase) >> 3;
}

