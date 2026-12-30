#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Writes value as decimal text at buf (with a leading '-' if negative), padded with zeros to minDigits. NUL-terminates and returns a pointer to the terminator. */ s8 *func_8000D6D4(s8 *buf, s32 value, s32 minDigits) {
    s32 quotient;
    s32 digits = 0;
    s8 *terminator;

    if (value < 0) {
        *buf++ = '-';
        value = -value;
    }
    quotient = value;
    do {
        quotient /= 10;
        digits++;
    } while (quotient != 0);
    if (digits < minDigits) {
        digits = minDigits;
    }
    buf += digits;
    *buf = 0;
    terminator = buf;
    do {
        quotient = value / 10;
        buf--;
        digits--;
        *buf = (value - quotient * 10) + '0';
        value = quotient;
    } while (digits > 0);
    return terminator;
}

