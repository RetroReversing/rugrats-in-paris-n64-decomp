#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Toggles the bits in mask of *flags. Without wrap any step flips them; with wrap, a step of +1 sets them and -1 clears them, and steps that would not flip them are ignored. */ /* Toggles the bits in mask of *flags: a step of +1 sets them and -1 clears them, and with wrap set a step against the current state is ignored. */ void func_8000D4A8(s32 *flags, s32 step, s32 mask, s32 wrap) {
    s32 word;
    s32 temp_v1;
    s32 newWord;

    word = *flags;
    if (word & mask) {
  s32 stepBlocked;
        stepBlocked = (wrap == 0) | (~step == 0);
        if (stepBlocked != 0) {
            newWord = word & ~mask;
            goto block_4;
        }
    } else {
        int stepAllowed;
        stepAllowed = (wrap == 0) | (step == 1);
        newWord = word | mask;
        if (stepAllowed != 0) {
block_4:
            *flags = newWord;
        }
    }
}

