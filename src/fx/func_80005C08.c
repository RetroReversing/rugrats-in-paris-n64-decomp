#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void * spawnEffectObject(s32, s32, f32, f32, f32, s32);

/* Stores the emitter's box for the trail and, if the previous trail point was set, spawns a fading trail segment between the two points. */ void func_80005C08(void *emitter, void *trail, u16 steps, s32 color) {
    f32 sp18[6];
    void *segment;
    s32 fadeStep;

    sp18[0] = *(f32 *)((s8 *)emitter + 0x68);
    sp18[1] = *(f32 *)((s8 *)emitter + 0x6C) - 76.8f;
    sp18[2] = *(f32 *)((s8 *)emitter + 0x70);
    sp18[3] = *(f32 *)((s8 *)emitter + 0x68);
    sp18[4] = *(f32 *)((s8 *)emitter + 0x6C) + 76.8f;
    sp18[5] = *(f32 *)((s8 *)emitter + 0x70);
    if (*(f32 *)((s8 *)trail + 0) != 0.0f || *(f32 *)((s8 *)trail + 4) != 0.0f || *(f32 *)((s8 *)trail + 8) != 0.0f) {
        segment = spawnEffectObject(0x5488, 0x1F000001, 0.0f, 0.0f, 0.0f, 0xC5);
        fadeStep = 0x80 / (s32)steps;
        *(u16 *)((s8 *)segment + 0x12A) = steps;
        *(s8 *)((s8 *)segment + 0x11C) = -fadeStep;
        *(f32 *)((s8 *)segment + 0xA4) = sp18[0];
        *(f32 *)((s8 *)segment + 0xA8) = sp18[1];
        *(f32 *)((s8 *)segment + 0xAC) = sp18[2];
        *(s32 *)((s8 *)segment + 0x10C) = color;
        *(u8 *)((s8 *)segment + 0x10C) = 0x80;
        *(f32 *)((s8 *)segment + 0xB0) = sp18[3];
        *(f32 *)((s8 *)segment + 0xB4) = sp18[4];
        *(f32 *)((s8 *)segment + 0xB8) = sp18[5];
        *(s32 *)((s8 *)segment + 0x110) = color;
        *(u8 *)((s8 *)segment + 0x110) = 0x80;
        *(f32 *)((s8 *)segment + 0xBC) = *(f32 *)((s8 *)trail + 0);
        *(f32 *)((s8 *)segment + 0xC0) = *(f32 *)((s8 *)trail + 4);
        *(f32 *)((s8 *)segment + 0xC4) = *(f32 *)((s8 *)trail + 8);
        *(s32 *)((s8 *)segment + 0x114) = color;
        *(u8 *)((s8 *)segment + 0x114) = 0x80 - fadeStep;
        *(f32 *)((s8 *)segment + 0xC8) = *(f32 *)((s8 *)trail + 0xC);
        *(f32 *)((s8 *)segment + 0xCC) = *(f32 *)((s8 *)trail + 0x10);
        *(f32 *)((s8 *)segment + 0xD0) = *(f32 *)((s8 *)trail + 0x14);
        *(s32 *)((s8 *)segment + 0x118) = color;
        *(u8 *)((s8 *)segment + 0x118) = 0x80 - fadeStep;
    }
    *(f32 *)((s8 *)trail + 0) = sp18[0];
    *(f32 *)((s8 *)trail + 4) = sp18[1];
    *(f32 *)((s8 *)trail + 8) = sp18[2];
    *(f32 *)((s8 *)trail + 0xC) = sp18[3];
    *(f32 *)((s8 *)trail + 0x10) = sp18[4];
    *(f32 *)((s8 *)trail + 0x14) = sp18[5];
}

