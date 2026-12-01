#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern void func_8001E500(s32);
extern s32 D_80085840[12];
extern s16 D_8011FD08[12];
void func_8001E48C(s32 arg0, s16 arg1) {
    s32 i;
    func_8001E500(arg0);
    for (i = 0; i < 12; i++) {
        if (D_80085840[i] == -1) {
            D_80085840[i] = arg0;
            D_8011FD08[i] = arg1;
            break;
        }
    }
}

