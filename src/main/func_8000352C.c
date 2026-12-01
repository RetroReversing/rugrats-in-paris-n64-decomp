#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_8002050C(s32);
s32 func_80020540(s32);
void *func_80026690(s32);
s32 func_80020578(s32, s32);
extern s32 D_8005A2E8[];
extern s32 D_8011F7D8;
extern s32 func_800033C0;

void func_8000352C(void *arg0, f32 arg1, u16 arg2, u16 arg3) {
    u16 i;
    void *p;
    void *extra;

    if (D_8011F7D8 & 4) {
        for (i = 0; i < arg2; i++) {
            p = func_8001FDBC(0x5488, func_8002050C(2) + 0x1F000017, 0.0f, 0.0f, 0.0f, 0);
            if (p != NULL) {
                *(f32 *)((s8 *)p + 0xA4) = *(f32 *)((s8 *)arg0 + 0);
                *(f32 *)((s8 *)p + 0xA8) = *(f32 *)((s8 *)arg0 + 4) + 12.8f;
                *(f32 *)((s8 *)p + 0xAC) = *(f32 *)((s8 *)arg0 + 8);
                *(f32 *)((s8 *)p + 0xE0) = *(f32 *)((s8 *)p + 0xE4) = (f32)func_80020578(0xC8, 0x12C) / 100.0f;
                *(s32 *)((s8 *)p + 0x10C) = D_8005A2E8[func_8002050C(9)] | 0x80000000;
                *(f32 *)((s8 *)p + 0xF4) = (f32)((f64)func_80020540(0xA) * 256.0) / 100.0f;
                *(f32 *)((s8 *)p + 0xF8) = (f32)((f64)func_80020578(0x32, 0x64) * 256.0) / 100.0f;
                *(f32 *)((s8 *)p + 0xFC) = (f32)((f64)func_80020540(0xA) * 256.0) / 100.0f;
                *(f32 *)((s8 *)p + 0xEC) = (f32)((f64)func_80020540(0x14) * 0.017453291681077746);
                *(f32 *)((s8 *)p + 0x104) = -25.6f;
                *(void **)((s8 *)p + 0x94) = func_80026690(0x10);
                extra = *(void **)((s8 *)p + 0x94);
                *(f32 *)((s8 *)extra + 0) = arg1;
                *(s16 *)((s8 *)extra + 8) = 0;
                if (arg3 == 1) {
                    *(s16 *)((s8 *)extra + 0xA) = 0;
                } else {
                    *(s16 *)((s8 *)extra + 0xA) = 6;
                }
                *(u16 *)((s8 *)extra + 0xC) = arg3;
                *(void **)((s8 *)p + 0x90) = &func_800033C0;
            }
        }
    }
}

