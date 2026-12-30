#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 compareMemory();

/* Returns 1 if the first wordCount 32-bit words at a and b are equal, else 0. */
s32 func_80023DF0(void *a, void *b, s32 wordCount) {
    return compareMemory(a, b, wordCount * 4) == 0;
}

