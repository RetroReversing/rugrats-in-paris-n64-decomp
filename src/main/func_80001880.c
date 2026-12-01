#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { Vec3f a; Vec3f b; } Sub;
typedef struct {
    s32 unk0; Sub *sub; Vec3f pos; Vec3f rot; Vec3f vel; Vec3f avel;
    u8 pad[0x24]; f32 time;
} Obj;

void func_80001880(Obj *arg0) {
    Vec3f drot;
    Vec3f dpos;
    f32 inv;

    inv = 1.0 / arg0->time;
    drot.x = arg0->rot.x - arg0->sub->b.x;
    drot.y = arg0->rot.y - arg0->sub->b.y;
    drot.z = arg0->rot.z - arg0->sub->b.z;
    dpos.x = arg0->pos.x - arg0->sub->a.x;
    dpos.y = arg0->pos.y - arg0->sub->a.y;
    dpos.z = arg0->pos.z - arg0->sub->a.z;

    arg0->vel.x = dpos.x * inv;
    arg0->vel.y = dpos.y * inv;
    arg0->vel.z = dpos.z * inv;
    arg0->avel.x = drot.x * inv;
    arg0->avel.y = drot.y * inv;
    arg0->avel.z = drot.z * inv;
}

