#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 dmaReadRom(s32, s32, s32, s32, u8 *); /* matched callee */
/* Runs dmaReadRom with the given arguments and returns its result truncated to one byte. */ s32 func_800280A0(s32 romAddr, s32 ramAddr, s32 size, s32 queue, u8 *ioMesg) {
    return dmaReadRom(romAddr, ramAddr, size, queue, ioMesg) & 0xFF;
}

