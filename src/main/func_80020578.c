#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002050C(s32, s32);                        /* extern */

s32 func_80020578(s32 arg0, s32 arg1) {
    
    s32 var_a1;
    s32 var_s0;

    var_a1 = arg1;
    var_s0 = arg0;
    if (var_a1 < var_s0) {
        arg0 = var_s0;
        var_s0 = var_a1;
        var_a1 = arg0;
    }
    return func_8002050C(var_a1 - var_s0, var_a1) + var_s0;
}

