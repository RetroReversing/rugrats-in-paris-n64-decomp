#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void * spawnEffectObject(s32, s32, f32, f32, f32, s32);

/* Spawns a trail segment effect across the object's height when its direction is nonzero, then stores the segment ends in bounds. */
void func_80006C64(void *pos, void *bounds, f32 length, u16 steps, s32 color) {
    f32 ends[6];
    f32 half = length / 2.0f;
    void *segment;
    s32 fadeStep;

    ends[0] = *(f32 *)((s8 *)pos + 0);
    ends[1] = *(f32 *)((s8 *)pos + 4) - half;
    ends[2] = *(f32 *)((s8 *)pos + 8);
    ends[3] = *(f32 *)((s8 *)pos + 0);
    ends[4] = *(f32 *)((s8 *)pos + 4) + half;
    ends[5] = *(f32 *)((s8 *)pos + 8);
    if (*(f32 *)((s8 *)bounds + 0) != 0.0f || *(f32 *)((s8 *)bounds + 4) != 0.0f || *(f32 *)((s8 *)bounds + 8) != 0.0f) {
        segment = spawnEffectObject(0x5488, 0x1F000001, 0.0f, 0.0f, 0.0f, 0xC5);
        fadeStep = 0x80 / (s32)steps;
        *(u16 *)((s8 *)segment + 0x12A) = steps;
        *(s8 *)((s8 *)segment + 0x11C) = -fadeStep;
        *(f32 *)((s8 *)segment + 0xA4) = ends[0];
        *(f32 *)((s8 *)segment + 0xA8) = ends[1];
        *(f32 *)((s8 *)segment + 0xAC) = ends[2];
        *(s32 *)((s8 *)segment + 0x10C) = color;
        *(u8 *)((s8 *)segment + 0x10C) = 0x80;
        *(f32 *)((s8 *)segment + 0xB0) = ends[3];
        *(f32 *)((s8 *)segment + 0xB4) = ends[4];
        *(f32 *)((s8 *)segment + 0xB8) = ends[5];
        *(s32 *)((s8 *)segment + 0x110) = color;
        *(u8 *)((s8 *)segment + 0x110) = 0x80;
        *(f32 *)((s8 *)segment + 0xBC) = *(f32 *)((s8 *)bounds + 0);
        *(f32 *)((s8 *)segment + 0xC0) = *(f32 *)((s8 *)bounds + 4);
        *(f32 *)((s8 *)segment + 0xC4) = *(f32 *)((s8 *)bounds + 8);
        *(s32 *)((s8 *)segment + 0x114) = color;
        *(u8 *)((s8 *)segment + 0x114) = 0x80 - fadeStep;
        *(f32 *)((s8 *)segment + 0xC8) = *(f32 *)((s8 *)bounds + 0xC);
        *(f32 *)((s8 *)segment + 0xCC) = *(f32 *)((s8 *)bounds + 0x10);
        *(f32 *)((s8 *)segment + 0xD0) = *(f32 *)((s8 *)bounds + 0x14);
        *(s32 *)((s8 *)segment + 0x118) = color;
        *(u8 *)((s8 *)segment + 0x118) = 0x80 - fadeStep;
    }
    *(f32 *)((s8 *)bounds + 0) = ends[0];
    *(f32 *)((s8 *)bounds + 4) = ends[1];
    *(f32 *)((s8 *)bounds + 8) = ends[2];
    *(f32 *)((s8 *)bounds + 0xC) = ends[3];
    *(f32 *)((s8 *)bounds + 0x10) = ends[4];
    *(f32 *)((s8 *)bounds + 0x14) = ends[5];
}
