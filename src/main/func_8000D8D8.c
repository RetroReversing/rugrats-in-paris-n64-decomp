#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u8 *func_8000D8D8(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    do {
        *var_a0 = *var_a1;
        temp_v0 = *var_a1;
        var_a0 += 1;
        var_a1 += 1;
    } while (temp_v0 != 0);
    return var_a0;
}

