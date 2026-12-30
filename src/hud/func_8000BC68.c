#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gCountdownSecondsLeft;
extern s32 gCountdownSubTicks;
extern struct { s32 value; } gSpriteSequenceFlags;

/* Sets the countdown to minutes and seconds, clears its sub-second ticks, and clears flag bit 0x20 in the sprite sequence flags. */ void func_8000BC68(s32 minutes, s32 seconds) {
    s32 flags;
    gCountdownSecondsLeft = (minutes * 0x3C) + seconds;
    gCountdownSubTicks = 0;
    flags = gSpriteSequenceFlags.value;
    flags &= ~0x20;
    gSpriteSequenceFlags.value = flags;
}

