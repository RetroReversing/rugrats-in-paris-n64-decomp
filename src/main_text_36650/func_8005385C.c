#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Partial candidate from function #687194769505 in project #160; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80061B30[];

s32 func_8005385C(u8 *arg0) {
    s32 var_a2;
    s8 temp_v1;
    char *var_a0;
    u8 temp_a1;
    s32 add_0x30;

    var_a0 = arg0;
    var_a2 = 0;
    while (*(D_80061B30 + *(u8 *)var_a0) & 1) {
        var_a0 += 1;
    }
    if (((temp_v1 = (s8) *(u8 *)var_a0) == 0x2D) || (temp_v1 == 0x2B)) {
        var_a0 += 1;
    }
    for (;;) {
        temp_a1 = *(u8 *)var_a0;
        var_a0 += 1;
        if (!(*(D_80061B30 + (temp_a1 & 0xFF)) & 8)) {
            break;
        }
        add_0x30 = 0x30;
        var_a2 = (var_a2 * 0xA) - add_0x30 + (s8) temp_a1;
    }
    if (temp_v1 == 0x2D) {
        var_a2 = -var_a2;
    }
    return var_a2;
}

