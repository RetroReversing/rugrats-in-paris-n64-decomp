#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_80020540(s32);
s16 *func_80026690(s32);
f32 func_8004B770(f32);
f32 func_8004C250(f32);
s32 func_80004DE4(void *);
s32 func_80020578(s32, s32);
extern s32 D_8005A334;
extern s32 D_8011F7D8;

void func_800063EC(f32 *arg0, f32 arg1, u16 arg2) {
    u16 i;
    void *obj;
    f32 scale, spread, angle, f1, f2, f3;
    s16 *p;

    if (D_8011F7D8 & 4) {
        for (i = 0; i < arg2; i++) {
            obj = func_8001FDBC(0x1FF, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
            *(void **)((u8 *)obj + 0xA0) = &D_8005A334;
            scale = (f32)func_80020578(0x12C, 0x1F4) / 100.0f;
            *(f32 *)((u8 *)obj + 0xE0) = *(f32 *)((u8 *)obj + 0xE4) = scale;
            *(f32 *)((u8 *)obj + 0xA4) = arg0[0];
            *(f32 *)((u8 *)obj + 0xA8) = arg0[1];
            *(f32 *)((u8 *)obj + 0xAC) = arg0[2];
            spread = (f32)((f64)func_80020578(0x2D, 0x5A) * 0.017453291681077746);
            if (i >= (arg2 >> 1)) {
                spread = -spread;
            }
            angle = arg1 + spread;
            f1 = func_8004C250(angle);
            f2 = func_8004B770(angle);
            f3 = (f32)((f64)func_80020578(0xA, 0x1E) * 256.0) / 100.0f;
            *(f32 *)((u8 *)obj + 0xF4) = f3 * f1;
            *(f32 *)((u8 *)obj + 0xF8) = (f32)((f64)func_80020578(0x23, 0x28) * 256.0) / 100.0f;
            *(f32 *)((u8 *)obj + 0xFC) = f3 * f2;
            *(f32 *)((u8 *)obj + 0xEC) = (f32)((f64)func_80020540(0xA) * 0.017453291681077746);
            *(void **)((u8 *)obj + 0x90) = func_80004DE4;
            *(f32 *)((u8 *)obj + 0x104) = -12.8f;
            p = func_80026690(0xC);
            *(s16 **)((u8 *)obj + 0x94) = p;
            p[0] = 1;
            p[1] = 0;
            p[2] = 2;
            func_80004DE4(obj);
        }
    }
}

