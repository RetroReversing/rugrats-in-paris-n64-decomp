#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Partial candidate from function #184683594958 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80085590;
extern u8 D_801172B0;

u8 *func_80053BD4(u32 arg0, u32 arg1) {
    u32 temp_hi;
    u32 var_a0;
    char *var_a2;

    var_a0 = arg0;
    var_a2 = &D_801172B0;
    loop_0: {
        var_a2 -= 1;
        do { temp_hi = var_a0 % arg1;
        var_a0 = var_a0 / arg1;
        { u8 __repair_narrow = *(u8 *)(D_80085590 + temp_hi); *(u8 *)var_a2 = __repair_narrow; } } while (0);
    } if (var_a0 != 0) { goto loop_0; }
    return var_a2;
}

