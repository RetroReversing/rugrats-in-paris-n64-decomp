#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern char *gDigitChars;
extern u8 gFreeListHead;

u8 *func_80053C18(u64 value, s32 base) {
    u8 *cursor = &gFreeListHead;
    volatile u32 digit;
    do {
        digit = value % base;
        *--cursor = gDigitChars[digit];
        value /= base;
    } while (value != 0);
    return cursor;
}

