#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Maps a physical address into the uncached KSEG1 segment (0xB0000000) for direct device access. */ s32 func_8002B4E8(s32 addr) {
    return (addr & 0x0FFFFFFF) | 0xB0000000;
}

