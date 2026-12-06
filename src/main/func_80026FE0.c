#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the total block size for a payload: rounded up to 8 bytes plus a 16-byte block header. */ s32 func_80026FE0(s32 payloadSize) {
    return ((payloadSize + 7) & ~7) + 0x10;
}

