#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80049BA0();
extern s32 D_80085840;

void func_8001E500(void) {
    char *var_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    for (; var_s1 < 12; var_s1++) {
        temp_a0 = *(s32 *)(((u8 *)&D_80085840) + var_s1 * 4);
        if (temp_a0 != -1) {
            *(s32 *)(((u8 *)&D_80085840) + var_s1 * 4) = func_80049BA0(temp_a0);
        }
    }
}

