#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void memcpy(void *, void *, s32);
extern u8 D_80061C56;
extern s8 D_80085594;

void func_80053D6C(u8 *digits, s32 digitCount, s32 exponent, s8 *dst)
{
    s32 fracLen;
    s32 expAbs;
    s8 *cursor;
    u8 *srcDigits;
    u8 first;

    srcDigits = digits;
    expAbs = exponent;
    cursor = dst;
    first = *srcDigits;
    *cursor++ = first;
    *cursor++ = '.';
    srcDigits++;
    fracLen = digitCount - 1;
    memcpy(cursor, srcDigits, fracLen);
    cursor += fracLen;
    if (D_80085594 == 0) {
        if (cursor[-1] == '0') {
            do {
                cursor--;
            } while (cursor[-1] == '0');
        }
        if (cursor[-1] == '.') {
            cursor--;
        }
    }
    *cursor++ = D_80061C56;
    if (expAbs < 0) {
        expAbs = -expAbs;
        *cursor++ = '-';
    } else {
        *cursor++ = '+';
    }
    if (expAbs >= 100) {
        *cursor++ = expAbs / 100 + '0';
        expAbs %= 100;
    }
    *cursor++ = expAbs / 10 + '0';
    expAbs %= 10;
    cursor[0] = expAbs + '0';
    cursor[1] = 0;
}

