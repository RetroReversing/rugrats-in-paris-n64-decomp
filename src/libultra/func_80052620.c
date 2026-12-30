#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the RSP status register (SP_STATUS at 0xA4040010). */ s32 func_80052620(void) {
    return *(volatile s32 *)0xA4040010;
}

