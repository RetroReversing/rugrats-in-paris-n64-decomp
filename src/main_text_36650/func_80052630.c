#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes the SP status register (0xA4040010) to set or clear RSP control bits. */ void func_80052630(s32 status) {
    *(volatile s32 *)0xA4040010 = status;
}

