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

void func_80001968(Mover *arg0) {
    if (arg0->flags & 0x10000) {
        arg0->flags &= ~1;
        return;
    }
    {
        Target *t = arg0->target;
        f32 dx = arg0->x - t->x;
        f32 dy = arg0->y - t->y;
        f32 dz = arg0->z - t->z;
        f32 drx = arg0->rx - t->rx;
        f32 dry = arg0->ry - t->ry;
        f32 eps = arg0->eps;
        f32 drz = arg0->rz - t->rz;
        if (FABS(dx) > eps || FABS(dy) > eps || FABS(dz) > eps ||
            FABS(drx) > eps || FABS(dry) > eps || FABS(drz) > eps) {
            arg0->flags |= 1;
            arg0->target->rx += arg0->vrx;
            arg0->target->ry += arg0->vry;
            arg0->target->rz += arg0->vrz;
            arg0->target->x += arg0->vx;
            arg0->target->y += arg0->vy;
            arg0->target->z += arg0->vz;
            return;
        }
    }
    arg0->flags &= ~1;
}

