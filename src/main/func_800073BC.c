#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_8002050C(s32);
s32 func_80020540(s32);
s32 func_80020578(s32, s32);
u8 func_800205BC(s32);
void *func_80026690(s32);
void func_800278F8(s32);
extern s32 D_8005A310[];
extern void *D_80117824;
extern s32 func_80007130;

void func_800073BC(void) {
    void *s1 = *(void **)((s8 *)D_80117824 + 0x24);
    void *p;
    void *extra;

    while (1) {
        p = func_8001FDBC(0x7FEF, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
        if (p != NULL) {
            *(s32 *)((s8 *)p + 0x10C) = D_8005A310[func_8002050C(8)] | 0x80000000;
            *(f32 *)((s8 *)p + 0xA4) = *(f32 *)((s8 *)s1 + 0);
            *(f32 *)((s8 *)p + 0xA8) = *(f32 *)((s8 *)s1 + 4);
            if (func_800205BC(0x32)) {
                *(f32 *)((s8 *)p + 0xAC) = *(f32 *)((s8 *)s1 + 8) - 1024.0f;
            } else {
                *(f32 *)((s8 *)p + 0xAC) = *(f32 *)((s8 *)s1 + 8) + 1024.0f;
            }
            *(f32 *)((s8 *)p + 0xE4) = 2.0f;
            *(f32 *)((s8 *)p + 0xE0) = 2.0f;
            *(f32 *)((s8 *)p + 0xF4) = (f32)((f64)func_80020540(7) * 256.0) / 100.0f;
            *(f32 *)((s8 *)p + 0xF8) = (f32)((f64)func_80020578(0x19, 0x20) * 256.0) / 100.0f;
            *(f32 *)((s8 *)p + 0xFC) = (f32)((f64)func_80020540(7) * 256.0) / 100.0f;
            *(f32 *)((s8 *)p + 0x104) = -2.56f;
            extra = func_80026690(0x58);
            *(void **)((s8 *)p + 0x94) = extra;
            *(s32 *)((s8 *)extra + 0x40) = 0;
            *(s32 *)((s8 *)extra + 0x44) = 0;
            *(s32 *)((s8 *)extra + 0x48) = 0;
            *(s32 *)((s8 *)extra + 0x4C) = 0;
            *(s32 *)((s8 *)extra + 0x50) = 0;
            *(s32 *)((s8 *)extra + 0x54) = 0;
            *(void **)((s8 *)p + 0x90) = &func_80007130;
        }
        func_800278F8(func_80020578(8, 0xC));
    }
}

