#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s8 *func_8000D6D4(s8 *arg0, s32 arg1, s32 arg2) {
    s32 tmp;
    s32 digits = 0;
    s8 *end;

    if (arg1 < 0) {
        *arg0++ = '-';
        arg1 = -arg1;
    }
    tmp = arg1;
    do {
        tmp /= 10;
        digits++;
    } while (tmp != 0);
    if (digits < arg2) {
        digits = arg2;
    }
    arg0 += digits;
    *arg0 = 0;
    end = arg0;
    do {
        tmp = arg1 / 10;
        arg0--;
        digits--;
        *arg0 = (arg1 - tmp * 10) + '0';
        arg1 = tmp;
    } while (digits > 0);
    return end;
}

