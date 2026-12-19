#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void memcpy(void *, void *, s32);
extern u8 gFloatExponentChar;
extern s8 gKeepFractionZeros;

/* Writes a value as d.ddd followed by gFloatExponentChar and a signed exponent; trailing fraction zeros are dropped unless gKeepFractionZeros is set. */ /* Writes a value as d.ddd followed by gFloatExponentChar and a signed exponent, dropping trailing fraction zeros when gKeepFractionZeros is zero. */ void func_80053D6C(u8 *digits, s32 digitCount, s32 exponent, s8 *out)
{
    s32 fracLen;
    s32 absExp;
    s8 *cursor;
    u8 *src;
    u8 lead;

    src = digits;
    absExp = exponent;
    cursor = out;
    lead = *src;
    *cursor++ = lead;
    *cursor++ = '.';
    src++;
    fracLen = digitCount - 1;
    memcpy(cursor, src, fracLen);
    cursor += fracLen;
    if (gKeepFractionZeros == 0) {
        if (cursor[-1] == '0') {
            do {
                cursor--;
            } while (cursor[-1] == '0');
        }
        if (cursor[-1] == '.') {
            cursor--;
        }
    }
    *cursor++ = gFloatExponentChar;
    if (absExp < 0) {
        absExp = -absExp;
        *cursor++ = '-';
    } else {
        *cursor++ = '+';
    }
    if (absExp >= 100) {
        *cursor++ = absExp / 100 + '0';
        absExp %= 100;
    }
    *cursor++ = absExp / 10 + '0';
    absExp %= 10;
    cursor[0] = absExp + '0';
    cursor[1] = 0;
}

