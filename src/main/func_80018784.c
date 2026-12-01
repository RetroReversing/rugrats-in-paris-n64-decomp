#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 flags; u16 idx[4]; } Poly;

f32 func_80024438(Vec3 *, Vec3 *);
void func_80024468(Vec3 *, Vec3 *, Vec3 *);

s32 func_80018784(Poly *arg0, Vec3 *verts, Vec3 *pt, Vec3 *arg3) {
    Vec3 edge;
    Vec3 diff_v;
    Vec3 cross;
    Vec3 normal;
    s32 count;
    s32 prev;
    s32 i;
    u16 *idx;

    count = 3;
    if (!(arg0->flags & 1)) {
        count = 4;
    }
    normal.x = arg3->x;
    normal.y = arg3->y;
    normal.z = arg3->z;
    prev = count - 1;
    idx = arg0->idx;
    for (i = 0; i < count; prev = i++) {
        edge.x = verts[idx[i]].x - verts[idx[prev]].x;
        edge.y = verts[idx[i]].y - verts[idx[prev]].y;
        edge.z = verts[idx[i]].z - verts[idx[prev]].z;
        diff_v.x = pt->x - verts[idx[prev]].x;
        diff_v.y = pt->y - verts[idx[prev]].y;
        diff_v.z = pt->z - verts[idx[prev]].z;
        func_80024468(&edge, &diff_v, &cross);
        if (func_80024438(&cross, &normal) < 0.0f) {
            return 0;
        }
    }
    return 1;
}

