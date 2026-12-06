#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
void transformPointByMtx(s32, f32 *, f32 *);
void fillBytes(f32 *, s32, s32);

/* Updates a two-point trail segment: when the stored points are set, spawns a fading trail effect between the old and new points, then stores the new points. */
void func_800059C8(s32 mtx, void *prevPoints, u16 life, s32 rgb)
{
    f32 points[2][3];
    s32 alphaStep;
    void *effect;

    fillBytes(points[0], 0, 0xC);
    points[0][2] = -563.2f;
    transformPointByMtx(mtx, points[0], points[0]);
    fillBytes(points[1], 0, 0xC);
    points[1][2] = 358.4f;
    transformPointByMtx(mtx, points[1], points[1]);
    if (*(f32 *)((s8 *)prevPoints + 0) != 0.0f || *(f32 *)((s8 *)prevPoints + 4) != 0.0f || *(f32 *)((s8 *)prevPoints + 8) != 0.0f) {
        effect = spawnEffectObject(0x5488, 0x1F000001, 0.0f, 0.0f, 0.0f, 0xC5);
        if (effect != NULL) {
            alphaStep = 0x80 / (s32)life;
            *(u16 *)((s8 *)effect + 0x12A) = life;
            *(s8 *)((s8 *)effect + 0x11C) = -alphaStep;
            *(f32 *)((s8 *)effect + 0xA4) = points[0][0];
            *(f32 *)((s8 *)effect + 0xA8) = points[0][1];
            *(f32 *)((s8 *)effect + 0xAC) = points[0][2];
            *(s32 *)((s8 *)effect + 0x10C) = rgb;
            *(u8 *)((s8 *)effect + 0x10C) = 0;
            *(f32 *)((s8 *)effect + 0xB0) = points[1][0];
            *(f32 *)((s8 *)effect + 0xB4) = points[1][1];
            *(f32 *)((s8 *)effect + 0xB8) = points[1][2];
            *(s32 *)((s8 *)effect + 0x110) = rgb;
            *(u8 *)((s8 *)effect + 0x110) = 0x80;
            *(f32 *)((s8 *)effect + 0xBC) = *(f32 *)((s8 *)prevPoints + 0);
            *(f32 *)((s8 *)effect + 0xC0) = *(f32 *)((s8 *)prevPoints + 4);
            *(f32 *)((s8 *)effect + 0xC4) = *(f32 *)((s8 *)prevPoints + 8);
            *(s32 *)((s8 *)effect + 0x114) = rgb;
            *(u8 *)((s8 *)effect + 0x114) = 0;
            *(f32 *)((s8 *)effect + 0xC8) = *(f32 *)((s8 *)prevPoints + 0xC);
            *(f32 *)((s8 *)effect + 0xCC) = *(f32 *)((s8 *)prevPoints + 0x10);
            *(f32 *)((s8 *)effect + 0xD0) = *(f32 *)((s8 *)prevPoints + 0x14);
            *(s32 *)((s8 *)effect + 0x118) = rgb;
            *(u8 *)((s8 *)effect + 0x118) = 0x80 - alphaStep;
        }
    }
    *(f32 *)((s8 *)prevPoints + 0) = points[0][0];
    *(f32 *)((s8 *)prevPoints + 4) = points[0][1];
    *(f32 *)((s8 *)prevPoints + 8) = points[0][2];
    *(f32 *)((s8 *)prevPoints + 0xC) = points[1][0];
    *(f32 *)((s8 *)prevPoints + 0x10) = points[1][1];
    *(f32 *)((s8 *)prevPoints + 0x14) = points[1][2];
}

