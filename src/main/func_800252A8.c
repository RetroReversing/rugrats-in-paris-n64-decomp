#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800253E0();
s32 func_80025540();
s32 func_800255C0();
extern char D_800855C0[];
extern u16 D_800855C2;
extern s32 D_800BECA8;
extern s32 D_8011B8C4;

s32 func_800252A8(s32 **arg0, s32 *arg1) {
    s32 var_a0;

    if (D_800BECA8 & 1) {
        if (!(func_800253E0(arg1) & 0xFF)) {
            return 0;
        }
        goto block_6;
    }
    func_800255C0(D_800855C0, D_8011B8C4, 8);
    var_a0 = 8;
    if (D_800855C2 & 2) {
        func_800255C0(D_800855C0 + 8, D_8011B8C4 + 8, 0x20);
        var_a0 = 0x28;
    }
    func_80025540(var_a0);
    *arg1 = D_8011B8C4;
block_6:
    *arg0 = D_800855C0;
    return 1;
}

