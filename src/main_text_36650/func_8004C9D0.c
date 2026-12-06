#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes a value to the RDP status register (DP_STATUS at 0xA410000C). */ void func_8004C9D0(s32 status) {
    *(volatile s32 *)0xA410000C = status;
}

