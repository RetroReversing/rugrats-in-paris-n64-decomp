#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800276A4(s32 *arg0) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0;
    var_v0 = 0;
    if (var_a0 != NULL) {
        do {
            var_a0 = (s32 *) *var_a0;
            var_v0 += 1;
        } while (var_a0 != NULL);
    }
    return var_v0;
}

