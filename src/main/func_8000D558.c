#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8000D558(u16 *arg0, s32 arg1, s16 arg2, u16 arg3, s32 arg4) {
    u16 temp_v0;

    temp_v0 = *arg0 + arg1;
    *arg0 = temp_v0;
    if ((s16) temp_v0 < arg2) {
        if (arg4 != 0) {
            *arg0 = (u16) arg2;
            return;
        }
        *arg0 = arg3;
        return;
    }
    if ((s16) arg3 < (s16) temp_v0) {
        if (arg4 != 0) {
            *arg0 = arg3;
        } else {
            *arg0 = (u16) arg2;
        }
    }
}

