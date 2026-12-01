#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void * func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_80020540(s32);
void func_80022520(void *);
void func_800227DC(void *, void *);
void *func_80026690(s32);
s32 func_80020578(s32, s32);
void func_80022B40(void *, f32 *, f32 *);
extern s32 func_80006E6C;

void func_80006EB4(void *arg0, u16 arg1) {
    f32 sp18[3];
    char sp28[0x40];
    f32 sp68[3];
    f32 sp78[3];
    f32 spd;
    u32 i;
    void *p;
    void *extra;

    for (i = 0; i < arg1; i++) {
        p = func_8001FDBC(0x5488, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
        if (p != NULL) {
            *(s32 *)((s8 *)p + 0x10C) = *(s32 *)((s8 *)arg0 + 0x10C);
            *(f32 *)((s8 *)p + 0xA4) = *(f32 *)((s8 *)arg0 + 0xA4);
            *(f32 *)((s8 *)p + 0xA8) = *(f32 *)((s8 *)arg0 + 0xA8);
            *(f32 *)((s8 *)p + 0xAC) = *(f32 *)((s8 *)arg0 + 0xAC);
            *(f32 *)((s8 *)p + 0xE4) = 1.0f;
            *(f32 *)((s8 *)p + 0xE0) = 1.0f;
            spd = (f32)((f64)func_80020578(8, 0xC) * 256.0) / 100.0f;
            sp18[0] = (f32)((f64)func_80020540(0xB4) * 0.017453291681077746);
            sp18[1] = (f32)((f64)func_80020540(0xB4) * 0.017453291681077746);
            sp18[2] = (f32)((f64)func_80020540(0xB4) * 0.017453291681077746);
            func_80022520(sp28);
            func_800227DC(sp28, sp18);
            sp68[0] = 0.0f;
            sp68[1] = 0.0f;
            sp68[2] = spd;
            func_80022B40(sp28, sp68, sp78);
            *(f32 *)((s8 *)p + 0xF4) = sp78[0];
            *(f32 *)((s8 *)p + 0xF8) = sp78[1];
            *(f32 *)((s8 *)p + 0xFC) = sp78[2];
            *(f32 *)((s8 *)p + 0x104) = -1.024f;
            *(s16 *)((s8 *)p + 0x12A) = 0xA;
            *(s8 *)((s8 *)p + 0x11C) = -(0x80 / *(s16 *)((s8 *)p + 0x12A));
            extra = func_80026690(0x58);
            *(void **)((s8 *)p + 0x94) = extra;
            *(f32 *)((s8 *)extra + 0x40) = 0.0f;
            *(f32 *)((s8 *)extra + 0x44) = 0.0f;
            *(f32 *)((s8 *)extra + 0x48) = 0.0f;
            *(f32 *)((s8 *)extra + 0x4C) = 0.0f;
            *(f32 *)((s8 *)extra + 0x50) = 0.0f;
            *(f32 *)((s8 *)extra + 0x54) = 0.0f;
            *(void **)((s8 *)p + 0x90) = &func_80006E6C;
        }
    }
}

