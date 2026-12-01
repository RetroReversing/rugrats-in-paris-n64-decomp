#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_800243BC (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 *func_80023FE0(f32 *arg0) {
    char *var_a0;
    f32 *var_a1;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_v1;

    var_a0 = arg0;
    var_fv1 = 0.0f;
    var_a1 = NULL;
    var_v1 = 0;
    do {
        var_fv0 = *(f32 *)var_a0;
        if (var_fv0 < 0.0f) {
            var_fv0 = -var_fv0;
        }
        var_v1 += 1;
        if (var_fv1 < var_fv0) {
            var_fv1 = var_fv0;
            var_a1 = var_a0;
        }
        var_a0 += 4;
    } while (var_v1 < 3);
    return var_a1;
}

