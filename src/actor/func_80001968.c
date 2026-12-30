#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
    f32 rx, ry, rz;
} Target;
typedef struct {
    u32 flags;
    Target *target;
    f32 x, y, z;
    f32 rx, ry, rz;
    f32 vx, vy, vz;
    f32 vrx, vry, vrz;
    u8 pad[0x20];
    f32 eps;
} Mover;

#define FABS(v) ((v) < 0.0f ? -(v) : (v))

/* While the mover is away from its target pose, flag it as moving and push the target by the mover's velocity; otherwise clear the flag. */ void func_80001968(Mover *mover) {
    if (mover->flags & 0x10000) {
        mover->flags &= ~1;
        return;
    }
    {
        Target *goal = mover->target;
        f32 dx = mover->x - goal->x;
        f32 dy = mover->y - goal->y;
        f32 dz = mover->z - goal->z;
        f32 drx = mover->rx - goal->rx;
        f32 dry = mover->ry - goal->ry;
        f32 eps = mover->eps;
        f32 drz = mover->rz - goal->rz;
        if (FABS(dx) > eps || FABS(dy) > eps || FABS(dz) > eps ||
            FABS(drx) > eps || FABS(dry) > eps || FABS(drz) > eps) {
            mover->flags |= 1;
            mover->target->rx += mover->vrx;
            mover->target->ry += mover->vry;
            mover->target->rz += mover->vrz;
            mover->target->x += mover->vx;
            mover->target->y += mover->vy;
            mover->target->z += mover->vz;
            return;
        }
    }
    mover->flags &= ~1;
}

