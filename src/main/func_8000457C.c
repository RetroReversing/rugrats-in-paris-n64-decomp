#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x68]; Vec3 pos; } Ent;
s32 func_8000457C(Ent *a, Vec3 *b, f32 h, f32 w, f32 d) {
    f32 bx0, bx1, by0, by1, bz0, bz1, ax0, ax1, ay0, ay1, az0, az1;
    ax0 = a->pos.x - w;
    ax1 = a->pos.x + w;
    ay0 = a->pos.y - h;
    ay1 = a->pos.y + h;
    az0 = a->pos.z - d;
    az1 = a->pos.z + d;
    bx0 = b->x - w;
    bx1 = b->x + w;
    by0 = b->y - h;
    by1 = b->y + h;
    bz0 = b->z - d;
    bz1 = b->z + d;
    if ((!(bx1 < ax0) & !(ax1 < bx0)) && (!(by1 < ay0) & !(ay1 < by0)) && (!(bz1 < az0) & !(az1 < bz0))) {
        return 1;
    }
    return 0;
}

