#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s8 *writeDecimalInt(s8 *, s32, s32);

/* Writes value as decimal text into out: intDigits minimum integer digits, then fracDigits (0-5) fraction digits. Returns the end of the written text. */ s8 *func_8000D790(s8 *out, f32 value, s32 intDigits, s32 fracDigits) {
    s32 part;
    s8 *end;

    if (value < 0.0f) {
        *out++ = '-';
        value = -value;
    }
    part = (s32)value;
    end = writeDecimalInt(out, part, intDigits);
    *end++ = '.';
    value -= (f32)part;
    switch (fracDigits) {
        case 1: part = (s32)(value * 10.0f); break;
        case 2: part = (s32)(value * 100.0f); break;
        case 3: part = (s32)(value * 1000.0f); break;
        case 4: part = (s32)(value * 10000.0f); break;
        case 5: part = (s32)(value * 100000.0f); break;
        default: return end;
    }
    return writeDecimalInt(end, part, fracDigits);
}

