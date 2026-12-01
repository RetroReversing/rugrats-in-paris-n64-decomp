#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800BF244;

s32 func_80011544(s32 arg0, s32 arg1) {
    s32 var_v0;

    if (arg1 == -1) {
        var_v0 = arg0;
        if (arg0 < 0) {
            return -1;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    arg1 = -1;
    if (arg0 == D_800BF244) {
        return arg1;
    }
    
    return (arg0);
}

