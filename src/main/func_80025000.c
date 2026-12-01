#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002510C(s32); /* matched callee */
s32 func_80027E8C(s32, s32 *); /* matched callee */
extern s32 D_800BC960;
extern s32 D_800BECA8;
extern s32 D_80112370;
extern s32 D_8011BEE8;
extern s32 D_8011FD64;

s32 func_80025000(s32 arg0) {
    D_8011BEE8 = 0;
    D_8011FD64 = 0;
    D_800BC960 = 0;
    if (!(D_800BECA8 & 1)) {
        return func_8002510C(arg0) & 0xFF;
    }
    if (!(func_80027E8C(arg0, NULL) & 0xFF)) {
        D_80112370 = 1;
    }
    return 1;
}

