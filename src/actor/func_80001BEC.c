#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSpriteSequenceFlags;

/* Sets bit 3 (value 8) in gSpriteSequenceFlags. Returns 0. */ s32 func_80001BEC(void) {
{
s32 *flagsPtr = &gSpriteSequenceFlags;
(*flagsPtr) |= 8;
}
    return 0;
}

