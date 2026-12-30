#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Reads a flag mask at the cursor, advances the cursor past it, and clears those bits in the object's flags at +0x1A. */ s32 func_80000F9C(void *obj, s32 **cursor) {
    s32 *slot = *cursor;
    s32 mask = *slot;
    *cursor = slot + 1;
    *(u16 *)((s8 *)obj + 0x1A) &= ~mask;
    return 0;
}

