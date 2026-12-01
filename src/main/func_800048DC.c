#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_8002050C(s32);
void *func_80026690(s32);
extern s32 D_8005A310[];
extern s32 D_8005A464;
extern s32 D_8011F7D8;
extern s32 func_800046C0;
extern s32 func_800047D0;

typedef struct { f32 x, y, z; } Vec3;

void func_800048DC(Vec3 *arg0, u16 arg1) {
    void *p;
    void *extra;

    do {
        if (D_8011F7D8 & 4) {
            if (arg1 == 2) {
                p = func_8001FDBC(0x1FF, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
            } else {
                p = func_8001FDBC(0x1FF, 0x1F000003, 0.0f, 0.0f, 0.0f, 0);
            }
            if (p != NULL) {
                *(f32 *)((s8 *)p + 0xA4) = arg0->x;
                *(f32 *)((s8 *)p + 0xA8) = arg0->y + 128.0f;
                *(f32 *)((s8 *)p + 0xAC) = arg0->z;
                *(f32 *)((s8 *)p + 0xF8) = 2.56f;
                extra = func_80026690(0xC);
                *(void **)((s8 *)p + 0x94) = extra;
                *(s32 *)((s8 *)extra + 0) = 0;
                *(f32 *)((s8 *)extra + 4) = *(f32 *)((s8 *)p + 0xA8);
                *(u16 *)((s8 *)extra + 8) = arg1;
                if (arg1 == 2) {
                    *(f32 *)((s8 *)p + 0xE4) = 3.0f;
                    *(f32 *)((s8 *)p + 0xE0) = 3.0f;
                    *(void **)((s8 *)p + 0x90) = &func_800047D0;
                    *(s32 *)((s8 *)p + 0x120) = 0x1F000036;
                    *(void **)((s8 *)p + 0xA0) = &D_8005A464;
                } else {
                    *(f32 *)((s8 *)p + 0xE0) = 3.0f;
                    *(f32 *)((s8 *)p + 0xE4) = 5.0f;
                    *(s32 *)((s8 *)p + 0x10C) = D_8005A310[func_8002050C(7)] | 0x80000000;
                    *(void **)((s8 *)p + 0x90) = &func_800046C0;
                }
            }
        }
        arg0++;
    } while (arg0->x != 0.0f || arg0->y != 0.0f || arg0->z != 0.0f);
}

