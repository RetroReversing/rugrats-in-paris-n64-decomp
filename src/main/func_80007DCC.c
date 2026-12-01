#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_8002050C(s32);
void *func_80026690(s32);
extern s32 func_80007C20;

void func_80007DCC(u16 arg0, f32 *arg1) {
    u16 i;
    u8 *obj;
    u8 *extra;

    for (i = 0; i < arg0; i++) {
        obj = func_8001FDBC(0xFEEB, func_8002050C(1) + 0x1F00000A, 0.0f, 0.0f, 0.0f, 0x45);
        if (obj != NULL) {
            *(f32 *)(obj + 0xE4) = 0.6f;
            *(f32 *)(obj + 0xE0) = 0.6f;
            *(f32 *)(obj + 0xA4) = arg1[0];
            *(f32 *)(obj + 0xA8) = arg1[1];
            *(f32 *)(obj + 0xAC) = arg1[2];
            *(s8 *)(obj + 0x10C) = 0;
            *(f32 *)(obj + 0xE8) = 0.34906584f;
            extra = func_80026690(0x18);
            *(void **)(obj + 0x94) = extra;
            *(f32 *)(extra + 4) = 0.0f;
            *(s16 *)(extra + 0x14) = 0;
            *(f32 *)(extra + 0) = (6.283185f / (f32)arg0) * (f32)i;
            *(f32 *)(extra + 8) = arg1[0];
            *(f32 *)(extra + 0xC) = arg1[1];
            *(f32 *)(extra + 0x10) = arg1[2];
            *(s32 **)(obj + 0x90) = &func_80007C20;
        }
    }
}

