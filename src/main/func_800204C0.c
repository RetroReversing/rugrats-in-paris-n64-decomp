#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern u32 gRandomWord0;
extern u32 gRandomWord1;

/* Advances the 64-bit random state (gRandomWord0 and gRandomWord1) by one step and returns the new low word. */
s32 func_800204C0(void) {
    u32 word0, word1, mixed;
    u32 *word1Ptr;

    word0 = gRandomWord0;
    word1Ptr = &gRandomWord1;
    word1 = *word1Ptr;
    mixed = (word0 >> 16) | (word1 << 16);
    word0 <<= 16;
    *word1Ptr = mixed;
    mixed = (((word1 >> 3) ^ word1) >> 4 & 0xFFFF);
    word1 = mixed | word0;
    gRandomWord0 = word1;
    return word1;
}

