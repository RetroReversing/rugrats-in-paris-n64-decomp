#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { Vec3f a; Vec3f b; } Sub;
typedef struct {
    s32 unk0; Sub *sub; Vec3f pos; Vec3f rot; Vec3f vel; Vec3f avel;
    u8 pad[0x24]; f32 time;
} Obj;

/* Sets a tween's linear velocity (vel) and angular velocity (avel) so it covers the distance from its start pose (sub->a, sub->b) to its current pos/rot in tween->time frames. */ void func_80001880(Obj *tween) {
    Vec3f rotDelta;
    Vec3f posDelta;
    f32 invTime;

    invTime = 1.0 / tween->time;
    rotDelta.x = tween->rot.x - tween->sub->b.x;
    rotDelta.y = tween->rot.y - tween->sub->b.y;
    rotDelta.z = tween->rot.z - tween->sub->b.z;
    posDelta.x = tween->pos.x - tween->sub->a.x;
    posDelta.y = tween->pos.y - tween->sub->a.y;
    posDelta.z = tween->pos.z - tween->sub->a.z;

    tween->vel.x = posDelta.x * invTime;
    tween->vel.y = posDelta.y * invTime;
    tween->vel.z = posDelta.z * invTime;
    tween->avel.x = rotDelta.x * invTime;
    tween->avel.y = rotDelta.y * invTime;
    tween->avel.z = rotDelta.z * invTime;
}

