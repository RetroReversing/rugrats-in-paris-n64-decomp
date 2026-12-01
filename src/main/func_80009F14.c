#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
u8 func_800205BC(s32);
void *func_80026690(s32);
extern s32 D_8005A464;
extern s32 D_8011F7D8;
extern s32 func_80009C9C;

void func_80009F14(void *arg0, s16 arg1) {
    void *p;
    void *p2;
    void *extra;

    if (D_8011F7D8 & 4) {
        p = func_8001FDBC(0x1FF, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
        if (p != NULL) {
            *(f32 *)((s8 *)p + 0xA4) = *(f32 *)((s8 *)arg0 + 0);
            *(f32 *)((s8 *)p + 0xA8) = *(f32 *)((s8 *)arg0 + 4) + 153.6f;
            *(f32 *)((s8 *)p + 0xAC) = *(f32 *)((s8 *)arg0 + 8);
            *(f32 *)((s8 *)p + 0xE4) = 0.5f;
            *(f32 *)((s8 *)p + 0xE0) = 0.5f;
            p2 = func_8001FDBC(0x7800, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
            if (p2 != NULL) {
                *(u8 *)((s8 *)p2 + 0x10D) = 0xF;
                *(u8 *)((s8 *)p2 + 0x10E) = 0xF;
                *(u8 *)((s8 *)p2 + 0x10F) = 0x1E;
                *(u8 *)((s8 *)p2 + 0x10C) = 0x40;
                *(f32 *)((s8 *)p2 + 0xA4) = *(f32 *)((s8 *)arg0 + 0);
                *(f32 *)((s8 *)p2 + 0xA8) = *(f32 *)((s8 *)arg0 + 4);
                *(f32 *)((s8 *)p2 + 0xAC) = *(f32 *)((s8 *)arg0 + 8);
            }
            extra = func_80026690(0x10);
            *(void **)((s8 *)p + 0x94) = extra;
            *(void **)((s8 *)extra + 0xC) = p2;
            *(f32 *)((s8 *)extra + 0) = *(f32 *)((s8 *)p + 0xA8);
            *(s16 *)((s8 *)extra + 4) = arg1;
            *(f32 *)((s8 *)extra + 8) = 2.56f;
            if (func_800205BC(0x32)) {
                *(f32 *)((s8 *)extra + 8) = -*(f32 *)((s8 *)extra + 8);
            }
            *(void **)((s8 *)p + 0x90) = &func_80009C9C;
            *(s32 *)((s8 *)p + 0x120) = 0x1F000036;
            *(void **)((s8 *)p + 0xA0) = &D_8005A464;
        }
    }
}

