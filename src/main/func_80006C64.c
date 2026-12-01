#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void * func_8001FDBC(s32, s32, f32, f32, f32, s32);

void func_80006C64(void *arg0, void *arg1, f32 arg2, u16 arg3, s32 arg4) {
    f32 sp18[6];
    f32 half = arg2 / 2.0f;
    void *p;
    s32 step;

    sp18[0] = *(f32 *)((s8 *)arg0 + 0);
    sp18[1] = *(f32 *)((s8 *)arg0 + 4) - half;
    sp18[2] = *(f32 *)((s8 *)arg0 + 8);
    sp18[3] = *(f32 *)((s8 *)arg0 + 0);
    sp18[4] = *(f32 *)((s8 *)arg0 + 4) + half;
    sp18[5] = *(f32 *)((s8 *)arg0 + 8);
    if (*(f32 *)((s8 *)arg1 + 0) != 0.0f || *(f32 *)((s8 *)arg1 + 4) != 0.0f || *(f32 *)((s8 *)arg1 + 8) != 0.0f) {
        p = func_8001FDBC(0x5488, 0x1F000001, 0.0f, 0.0f, 0.0f, 0xC5);
        step = 0x80 / (s32)arg3;
        *(u16 *)((s8 *)p + 0x12A) = arg3;
        *(s8 *)((s8 *)p + 0x11C) = -step;
        *(f32 *)((s8 *)p + 0xA4) = sp18[0];
        *(f32 *)((s8 *)p + 0xA8) = sp18[1];
        *(f32 *)((s8 *)p + 0xAC) = sp18[2];
        *(s32 *)((s8 *)p + 0x10C) = arg4;
        *(u8 *)((s8 *)p + 0x10C) = 0x80;
        *(f32 *)((s8 *)p + 0xB0) = sp18[3];
        *(f32 *)((s8 *)p + 0xB4) = sp18[4];
        *(f32 *)((s8 *)p + 0xB8) = sp18[5];
        *(s32 *)((s8 *)p + 0x110) = arg4;
        *(u8 *)((s8 *)p + 0x110) = 0x80;
        *(f32 *)((s8 *)p + 0xBC) = *(f32 *)((s8 *)arg1 + 0);
        *(f32 *)((s8 *)p + 0xC0) = *(f32 *)((s8 *)arg1 + 4);
        *(f32 *)((s8 *)p + 0xC4) = *(f32 *)((s8 *)arg1 + 8);
        *(s32 *)((s8 *)p + 0x114) = arg4;
        *(u8 *)((s8 *)p + 0x114) = 0x80 - step;
        *(f32 *)((s8 *)p + 0xC8) = *(f32 *)((s8 *)arg1 + 0xC);
        *(f32 *)((s8 *)p + 0xCC) = *(f32 *)((s8 *)arg1 + 0x10);
        *(f32 *)((s8 *)p + 0xD0) = *(f32 *)((s8 *)arg1 + 0x14);
        *(s32 *)((s8 *)p + 0x118) = arg4;
        *(u8 *)((s8 *)p + 0x118) = 0x80 - step;
    }
    *(f32 *)((s8 *)arg1 + 0) = sp18[0];
    *(f32 *)((s8 *)arg1 + 4) = sp18[1];
    *(f32 *)((s8 *)arg1 + 8) = sp18[2];
    *(f32 *)((s8 *)arg1 + 0xC) = sp18[3];
    *(f32 *)((s8 *)arg1 + 0x10) = sp18[4];
    *(f32 *)((s8 *)arg1 + 0x14) = sp18[5];
}

