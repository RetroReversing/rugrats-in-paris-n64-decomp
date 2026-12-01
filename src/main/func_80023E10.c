#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80023E10(f32 *arg0, f32 arg1, s32 arg2) {
    u8 __repair_frame[8];
    f32 *var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    if (arg2 > 0) {
        do {
            var_v1 += 1;
            *var_a0 += arg1;
            var_a0 += 1;
        } while (var_v1 < arg2);
    }
}

