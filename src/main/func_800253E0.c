#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *func_80026690(s32);
s32 func_80027FC8();
extern char D_800855C0[];
extern u16 D_800855C2;
extern u8 D_800855C4[];
extern s32 D_800BC960;
extern s32 D_80112370;
extern s32 *D_8011BEE8;
extern s32 D_8011F7D0;

s32 func_800253E0(s32 **arg0) {
    s32 unset_v0;
    s32 *var_s0;
    s32 temp_a2;

    if (func_80027FC8(D_8011F7D0, D_800855C0, D_800BC960, 8, 0) & 0xFF) {
        temp_a2 = D_800BC960 + 8;
        D_800BC960 = temp_a2;
        if (D_800855C2 & 2) {
            if (func_80027FC8(D_8011F7D0, D_800855C0 + 8, temp_a2, 0x20, 0) & 0xFF) {
                D_800BC960 += 0x20;
                goto block_4;
            }
            goto block_9;
        }
block_4:
        if (D_800855C2 & 1) {
            var_s0 = D_8011BEE8;
        } else {
            var_s0 = func_80026690(*(s32 *) D_800855C4);
        }
        if (func_80027FC8(D_8011F7D0, D_8011BEE8, D_800BC960, *(s32 *) D_800855C4, 0) & 0xFF) {
            D_800BC960 += *(s32 *) D_800855C4;
            *arg0 = var_s0;
            return 1;
        }
        goto block_9;
    }
block_9:
    D_80112370 = 1;
    return 0;
}

