#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_800090FC(s32, u16, f32, f32);
int abs(int);
extern u16 D_8011F7F6;
extern u16 D_8011F7F8;

s32 func_80009304(u16 *arg0, u16 *arg1, f32 arg2, f32 arg3) {
    s16 diff;
    s32 ret;

    diff = abs(D_8011F7F6 - *arg0);
    ret = 0;
    if (diff != 0) {
        diff >>= 2;
        if (diff == 0) diff = 1;
    }
    if (*arg0 < D_8011F7F6) {
        *arg0 += diff;
        func_800090FC(0x8A00, *arg0, 244.0f, arg3 + -8.0f);
        ret = 1;
    } else if (*arg0 > D_8011F7F6) {
        *arg0 -= diff;
        func_800090FC(0x8A00, *arg0, 244.0f, arg3 + -8.0f);
        ret = 1;
    }

    diff = abs(D_8011F7F8 - *arg1);
    if (diff != 0) {
        diff >>= 2;
        if (diff == 0) diff = 1;
    }
    if (*arg1 < D_8011F7F8) {
        *arg1 += diff;
        func_800090FC(0x8900, *arg1, 64.0f, arg2 + -8.0f);
        ret = 1;
    } else if (*arg1 > D_8011F7F8) {
        *arg1 -= diff;
        func_800090FC(0x8900, *arg1, 64.0f, arg2 + -8.0f);
        ret = 1;
    }
    return ret;
}

