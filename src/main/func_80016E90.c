#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

s32 transformPointByMtx(s32, Vec3 *, Vec3 *);

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Transforms a box given by its min and max corners into 8 world-space corners (corners[]), then writes the axis-aligned bounds of those corners to aabb[0] (min) and aabb[1] (max). */
void func_80016E90(Vec3 *localBounds, s32 mtx, Vec3 *aabb, Vec3 *corners) {
    Vec3 in;
    Vec3 out;
    f32 minx, miny, minz;
    f32 maxx, maxy, maxz;
    s32 i;

    in.x = localBounds[0].x;
    in.y = localBounds[0].y;
    in.z = localBounds[0].z;
    transformPointByMtx(mtx, &in, &out);
    minx = maxx = corners[0].x = out.x;
    miny = maxy = corners[0].y = out.y;
    minz = maxz = corners[0].z = out.z;

    for (i = 1; i < 8; i++) {
        in.x = localBounds[i & 1].x;
        in.y = localBounds[(i >> 1) & 1].y;
        in.z = localBounds[(i >> 2) & 1].z;
        transformPointByMtx(0, &in, &out);
        corners[i].x = out.x;
        corners[i].y = out.y;
        corners[i].z = out.z;
        minx = MIN(minx, out.x);
        maxx = MAX(maxx, out.x);
        miny = MIN(miny, out.y);
        maxy = MAX(maxy, out.y);
        minz = MIN(minz, out.z);
        maxz = MAX(maxz, out.z);
    }

    aabb[0].x = minx;
    aabb[1].x = maxx;
    aabb[0].y = miny;
    aabb[1].y = maxy;
    aabb[0].z = minz;
    aabb[1].z = maxz;
}

