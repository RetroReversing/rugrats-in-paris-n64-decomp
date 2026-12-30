#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Partial candidate from function #184683594958 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gActiveDigitChars;
extern u8 gNodeFreeListHead;

/* Writes value in the given base as digit characters backward, ending just before gNodeFreeListHead, and returns the start of the digits. */ u8 *func_80053BD4(u32 value, u32 base) {
    u32 digit;
    u32 remaining;
    char *cursor;

    remaining = value;
    cursor = &gNodeFreeListHead;
    loop_0: {
        cursor -= 1;
        do { digit = remaining % base;
        remaining = remaining / base;
        { u8 __repair_narrow = *(u8 *)(gActiveDigitChars + digit); *(u8 *)cursor = __repair_narrow; } } while (0);
    } if (remaining != 0) { goto loop_0; }
    return cursor;
}

