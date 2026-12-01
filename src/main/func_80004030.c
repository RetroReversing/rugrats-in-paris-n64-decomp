#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_80003F3C(void *);
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
void *func_80026690(s32);
extern s32 D_8011F7D8;

typedef struct { s32 d[10]; } S28;

void func_80004030(S28 *arg0) {
    void *p;
    S28 *extra;
    u16 i;

    if (D_8011F7D8 & 4) {
        p = func_8001FDBC(0x5488, 0x1F000000, 0.0f, 0.0f, 0.0f, 0xC5);
        if (p != NULL) {
            *(s8 *)((s8 *)p + 0x11C) = -(s8)(0x80U / (u32)arg0->d[6]);
            for (i = 0; i < 4; i++) {
                ((s32 *)((u32)p + (i << 2)))[0x43] = arg0->d[9] | 0x80000000;
            }
            *(void (**)(void *))((s8 *)p + 0x90) = func_80003F3C;
            extra = func_80026690(0x28);
            *(void **)((s8 *)p + 0x94) = extra;
            if (extra != NULL) {
                *extra = *arg0;
                func_80003F3C(p);
            }
        }
    }
}

