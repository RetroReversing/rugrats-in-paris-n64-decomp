#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x68]; Vec3 pos; } Ent;
s32 func_80004420(Ent *a, f32 h1, f32 w1, f32 d1, Vec3 *b, f32 h2, f32 w2, f32 d2) {
    f32 ax0 = a->pos.x - w1;
    f32 ax1 = a->pos.x + w1;
    f32 ay0 = a->pos.y;
    f32 ay1 = a->pos.y + h1;
    f32 az0 = a->pos.z - d1;
    f32 az1 = a->pos.z + d1;
    f32 bx0 = b->x - w2;
    f32 bx1 = b->x + w2;
    f32 by0 = b->y - h2;
    f32 by1 = b->y + h2;
    f32 bz0 = b->z - d2;
    f32 bz1 = b->z + d2;
    if ((!(bx1 < ax0) & !(ax1 < bx0)) && (!(by1 < ay0) & !(ay1 < by0)) && (!(bz1 < az0) & !(az1 < bz0))) {
        return 1;
    }
    return 0;
}

