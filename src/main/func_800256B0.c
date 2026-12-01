#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_80026860(s32, s32);
s32 func_800269F4(s32);
s32 func_80027F28(s32, s32);
extern s32 D_800BECA8;
extern s32 D_80112370;
extern s32 D_8011B8C4;
extern s32 D_8011BEE8;
extern s32 D_8011F7D0;
extern s32 D_8011FD64;

void func_800256B0(s32 arg0) {
    s32 tmp;
    if (D_8011FD64 != 0) {
        if (((arg0 & 0xFF) == 1) || (D_8011B8C4 == D_8011FD64)) {
            func_800269F4(D_8011FD64);
            D_8011FD64 = 0;
        } else if (D_8011B8C4 - D_8011FD64 > 0) {
            tmp = func_80026860(D_8011FD64, D_8011B8C4 - D_8011FD64);
            if (tmp != 0) {
                D_8011FD64 = tmp;
            }
        }
    }
    if (D_8011BEE8 != 0) {
        func_800269F4(D_8011BEE8);
        D_8011BEE8 = 0;
    }
    if ((D_8011F7D0 != -1) && (D_800BECA8 & 1)) {
        if (!(func_80027F28(D_8011F7D0, 0) & 0xFF)) {
            D_80112370 = 1;
        }
        D_8011F7D0 = -1;
    }
}

