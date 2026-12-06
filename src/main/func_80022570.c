#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 compareMemory();
extern char gIdentityMtx[];

/* Returns 1 when the 4x4 float matrix at mtx is the identity matrix (64 bytes match gIdentityMtx), otherwise 0. */ s32 func_80022570(s32 mtx) {
    return compareMemory(mtx, gIdentityMtx, 0x40) == 0;
}

