#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_8002050C(s32);
s32 func_80020540(s32);
void *func_80026690(s32);
s32 func_80020578(s32, s32);
void func_800278F8(s32);
void func_8002798C(void);
extern s32 D_8005A310[];
extern void *D_80117824;
extern s32 func_80007130;

void func_800071D8(void) {
    u32 i;
    f32 *src = *(f32 **)((u8 *)D_80117824 + 0x24);
    u8 *obj;
    u8 *extra;

    for (i = 0; i < 10; i++) {
        obj = func_8001FDBC(0x5488, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
        if (obj != NULL) {
            *(s32 *)(obj + 0x10C) = D_8005A310[func_8002050C(8)] | 0x80000000;
            *(f32 *)(obj + 0xA4) = src[0];
            *(f32 *)(obj + 0xA8) = src[1];
            *(f32 *)(obj + 0xAC) = src[2];
            *(f32 *)(obj + 0xE4) = 2.0f;
            *(f32 *)(obj + 0xE0) = 2.0f;
            *(f32 *)(obj + 0xF4) = (f32)((f64)func_80020540(4) * 256.0) / 100.0f;
            *(f32 *)(obj + 0xF8) = (f32)((f64)func_80020578(0x12, 0x14) * 256.0) / 100.0f;
            *(f32 *)(obj + 0xFC) = (f32)((f64)func_80020540(4) * 256.0) / 100.0f;
            *(f32 *)(obj + 0x104) = -2.56f;
            extra = func_80026690(0x58);
            *(void **)(obj + 0x94) = extra;
            *(f32 *)(extra + 0x40) = 0.0f;
            *(f32 *)(extra + 0x44) = 0.0f;
            *(f32 *)(extra + 0x48) = 0.0f;
            *(f32 *)(extra + 0x4C) = 0.0f;
            *(f32 *)(extra + 0x50) = 0.0f;
            *(f32 *)(extra + 0x54) = 0.0f;
            *(s32 **)(obj + 0x90) = &func_80007130;
        }
        func_800278F8(6);
    }
    func_8002798C();
}

