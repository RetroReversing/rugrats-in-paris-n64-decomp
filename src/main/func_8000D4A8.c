#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8000D4A8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_t0;
    s32 temp_v1;
    s32 var_v0;

    temp_t0 = *arg0;
    if (temp_t0 & arg2) {
  s32 temp;
        temp = (arg3 == 0) | (~arg1 == 0);
        if (temp != 0) {
            var_v0 = temp_t0 & ~arg2;
            goto block_4;
        }
    } else {
        int temp2;
        temp2 = (arg3 == 0) | (arg1 == 1);
        var_v0 = temp_t0 | arg2;
        if (temp2 != 0) {
block_4:
            *arg0 = var_v0;
        }
    }
}

