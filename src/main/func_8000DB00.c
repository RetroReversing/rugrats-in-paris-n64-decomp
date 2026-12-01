#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
u8 func_8000DA88(u8, s8 *);

f32 func_8000DB00(u8 *arg0, s32 arg1) {
    s8 *p;

    if (arg1 >= -9 && arg1 <= 9) {
        return (f32)arg1;
    }
    p = (s8 *)arg1;
    while (*p != 0x1F) {
        if (func_8000DA88(arg0[0], p) && func_8000DA88(arg0[1], p + 1)) {
            return (f32)p[2];
        }
        p += 3;
    }
    return (f32)p[1];
}

