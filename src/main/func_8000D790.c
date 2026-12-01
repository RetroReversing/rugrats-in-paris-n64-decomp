#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s8 *func_8000D6D4(s8 *, s32, s32);

s8 *func_8000D790(s8 *arg0, f32 arg1, s32 arg2, s32 arg3) {
    s32 whole;
    s8 *p;

    if (arg1 < 0.0f) {
        *arg0++ = '-';
        arg1 = -arg1;
    }
    whole = (s32)arg1;
    p = func_8000D6D4(arg0, whole, arg2);
    *p++ = '.';
    arg1 -= (f32)whole;
    switch (arg3) {
        case 1: whole = (s32)(arg1 * 10.0f); break;
        case 2: whole = (s32)(arg1 * 100.0f); break;
        case 3: whole = (s32)(arg1 * 1000.0f); break;
        case 4: whole = (s32)(arg1 * 10000.0f); break;
        case 5: whole = (s32)(arg1 * 100000.0f); break;
        default: return p;
    }
    return func_8000D6D4(p, whole, arg3);
}

