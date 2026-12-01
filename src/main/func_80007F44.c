#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_8002050C(s32);
s32 func_80020540(s32);
s32 func_800205BC(s32);
s32 func_80020578(s32, s32);
extern s32 D_8005A310[];
extern f64 D_80063C20;

void func_80007F44(u16 arg0, f32 *arg1) {
    u16 i;
    u8 *obj;

    for (i = 0; i < arg0; i++) {
        if (func_800205BC(0x32) & 0xFF) {
            obj = func_8001FDBC(0xFEEB, 0x1E000126, 0.0f, 0.0f, 0.0f, 0x45);
            *(f32 *)(obj + 0xE4) = 0.3f;
            *(f32 *)(obj + 0xE0) = 0.3f;
        } else {
            obj = func_8001FDBC(0xFEEB, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
            *(f32 *)(obj + 0xE4) = 0.5f;
            *(f32 *)(obj + 0xE0) = 0.5f;
        }
        *(f32 *)(obj + 0xEC) = (f32)((f64)func_8002050C(0xA) * D_80063C20);
        *(f32 *)(obj + 0xA4) = arg1[0];
        *(f32 *)(obj + 0xA8) = arg1[1];
        *(f32 *)(obj + 0xAC) = arg1[2];
        *(f32 *)(obj + 0xF4) = (f32)((f64)func_80020540(0x14) * 256.0) / 1000.0f;
        *(f32 *)(obj + 0xF8) = (f32)((f64)func_80020578(0x23, 0x32) * 256.0) / 1000.0f;
        *(f32 *)(obj + 0xFC) = (f32)((f64)func_80020540(0x14) * 256.0) / 1000.0f;
        *(f32 *)(obj + 0x104) = -1.024f;
        *(s32 *)(obj + 0x10C) = D_8005A310[func_8002050C(8)] | 0x80000000;
        *(s16 *)(obj + 0x12A) = 0x1A;
        *(s8 *)(obj + 0x11C) = -4;
    }
}

