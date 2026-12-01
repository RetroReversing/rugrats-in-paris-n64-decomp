#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_8000D4F4(u8 *arg0, s8 arg1, u8 arg2, u8 arg3, s32 arg4) {
    if (*arg0 == arg2) {
        if (arg1 < 0) {
            if (arg4 != 0) {
                *arg0 = arg2;
            } else {
                *arg0 = arg3;
            }
            return;
        }
    }
    *arg0 += arg1;
    if (*arg0 > arg3) {
        if (arg4 != 0) {
            *arg0 = arg3;
        } else {
            *arg0 = arg2;
        }
    }
}

