#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gChainNodePool;

/* Returns the slot index of a node within the chain pool, measured from gChainNodePool. */ s32 func_800249A8(s32 node) {
    return (s32) -((node - gChainNodePool) * 0x55555555) >> 2;
}

