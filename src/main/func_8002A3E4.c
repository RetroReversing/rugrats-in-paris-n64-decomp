#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern volatile s32 D_800606B4;
extern volatile s32 D_800606D8;
extern volatile s32 D_800606E4;
extern s32 D_800BF248;
extern f32 D_8011BEC0;

s32 func_8002A3E4(void) {
    s32 frames;
    while (D_800606E4 < D_800606B4 || D_800606D8 != -1) {
    }
    frames = D_800606E4;
    D_800606E4 = 0;
    D_800BF248 = frames;
    D_8011BEC0 = frames;
    return 0;
}

