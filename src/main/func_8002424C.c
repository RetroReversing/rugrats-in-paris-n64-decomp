#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80023E8C (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8002424C(f32 *arg0, f32 *arg1, f32 *arg2, s32 arg3) {
    char *var_a0;
    char *var_a1;
    char *var_a2;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_v1 = 0;
    if (var_v1 < arg3) {
        do {
            temp_fv1 = *(f32 *)var_a1;
            var_a1 += 4;
            temp_fv0 = *(f32 *)var_a0;
            temp_fv0 -= temp_fv1;
            var_a0 += 4;
            var_v1 += 1;
            *(f32 *)var_a2 = temp_fv0;
            var_a2 += 4;
        } while (var_v1 < arg3);
    }
}

