#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Converts a sample length to a tick count by dropping the 8 fractional bits. */ u32 func_80042708(u32 sampleLength) {
    return sampleLength >> 8;
}

