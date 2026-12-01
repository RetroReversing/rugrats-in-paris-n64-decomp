#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800606B4;
extern s32 D_800BEB2C;
extern s32 D_800BF248;
extern f32 D_800C0110;
extern s32 D_8011BE68;
extern f32 D_8011BEC0;
extern s32 D_8011F7DC;

void func_8000BE0C(void) {
    f32 temp;

    switch (D_800BEB2C) {
    case 1:
        {
            D_800C0110 = (0.016666668f);
        }
        break;
    case 2:
        {
            temp = (f32) D_800606B4 / 60.0f;
            D_800C0110 = temp;
        }
        break;
    case 0:
    default:
        {
            D_800C0110 = (D_8011BEC0 / 60.0f);
        }
        break;
    }
    if (!(D_8011F7DC & 1) && (D_8011BE68 > 0)) {
        D_8011BE68 -= D_800BF248;
    }
}

