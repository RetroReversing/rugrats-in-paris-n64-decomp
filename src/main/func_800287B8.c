#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
    u8 pad;
} OSContPad6;

typedef struct {
    s32 f[9];
} Pad87B8;

void osContGetReadData(void *);
s32 osRecvMesg(void *, void *, s32);
void func_80028BAC(OSContPad6 *, Pad87B8 *);
extern Pad87B8 D_800C0140[];
extern s32 D_80119694;
extern OSContPad6 D_8011B910[];
extern u8 D_8011FD48[];

void func_800287B8(u8 arg0) {
    s32 i;

    osRecvMesg(D_8011FD48, NULL, 1);
    osContGetReadData(D_8011B910);
    if (arg0) {
        for (i = 0; i < D_80119694; i++) {
            D_8011B910[i].button = 0;
            D_8011B910[i].stick_x = 0;
            D_8011B910[i].stick_y = 0;
        }
    }
    for (i = 0; i < D_80119694; i++) {
        func_80028BAC(&D_8011B910[i], &D_800C0140[i]);
    }
}

