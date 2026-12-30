#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 flags; u16 idx[4]; } Poly;

f32 vec3Dot(Vec3 *, Vec3 *);
void vec3Cross(Vec3 *, Vec3 *, Vec3 *);

/* Returns 1 if pt lies on the inner side of every edge of the polygon (triangle or quad), using the face normal. */
s32 func_80018784(Poly *poly, Vec3 *verts, Vec3 *pt, Vec3 *faceNormal) {
    Vec3 edge;
    Vec3 diff_v;
    Vec3 cross;
    Vec3 normal;
    s32 count;
    s32 prev;
    s32 i;
    u16 *idx;

    count = 3;
    if (!(poly->flags & 1)) {
        count = 4;
    }
    normal.x = faceNormal->x;
    normal.y = faceNormal->y;
    normal.z = faceNormal->z;
    prev = count - 1;
    idx = poly->idx;
    for (i = 0; i < count; prev = i++) {
        edge.x = verts[idx[i]].x - verts[idx[prev]].x;
        edge.y = verts[idx[i]].y - verts[idx[prev]].y;
        edge.z = verts[idx[i]].z - verts[idx[prev]].z;
        diff_v.x = pt->x - verts[idx[prev]].x;
        diff_v.y = pt->y - verts[idx[prev]].y;
        diff_v.z = pt->z - verts[idx[prev]].z;
        vec3Cross(&edge, &diff_v, &cross);
        if (vec3Dot(&cross, &normal) < 0.0f) {
            return 0;
        }
    }
    return 1;
}
