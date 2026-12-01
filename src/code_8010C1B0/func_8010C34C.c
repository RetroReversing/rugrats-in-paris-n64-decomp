#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
typedef struct Sub10C34C { u8 pad[0x10]; u8 *u10; Mtx4 mtx; } Sub10C34C;
typedef struct Obj10C34C {
    u32 u0; Sub10C34C *sub; u8 pad[0x60]; Vec3 pos; u8 pad2[0x134];
    f32 u1A8, u1AC, u1B0, u1B4, u1B8, u1BC;
} Obj10C34C;
extern Vec3 D_80123BC0;
extern void func_8002286C(void *, Mtx4 *, Mtx4 *);
extern f32 func_800242EC(Vec3 *);
extern void func_80000580(Obj10C34C *, s32);

void func_8010C34C(Obj10C34C *arg0, f32 arg1) {
    Mtx4 sp10;
    Vec3 sp50;
    Sub10C34C *sub = arg0->sub;
    f32 half;
    func_8002286C(sub->u10 + 0x63C, &sub->mtx, &sp10);
    D_80123BC0.x = sp10.m[3][0];
    D_80123BC0.y = sp10.m[3][1];
    D_80123BC0.z = sp10.m[3][2];
    sp50.x = sp10.m[3][0] - arg0->pos.x;
    sp50.y = 0.0f;
    sp50.z = sp10.m[3][2] - arg0->pos.z;
    arg0->u1BC = func_800242EC(&sp50) + 128.0f;
    arg0->u1AC = 0.0f;
    arg0->u1B0 = 0.0f;
    arg0->u1B8 = 0.0f;
    half = arg1 / 2.0f;
    arg0->u1B4 = half;
    arg0->u1A8 = -half;
    func_80000580(arg0, 0);
}

