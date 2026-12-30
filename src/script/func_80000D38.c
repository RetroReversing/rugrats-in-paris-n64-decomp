#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Reads the next 32-bit word from *cursor, advances the cursor by one word, and stores its low 16 bits at rec+0x18. Returns 1. */ s32 func_80000D38(void *rec, s32 **cursor) {
    s32 *entry = *cursor;
    s32 value = *entry;
    *cursor = entry + 1;
    *(s16 *)((s8 *)rec + 0x18) = value;
    return 1;
}

