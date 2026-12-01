#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

s32 func_80022B40(s32, Vec3 *, Vec3 *);

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

void func_80016E90(Vec3 *arg0, s32 arg1, Vec3 *arg2, Vec3 *arg3) {
    Vec3 in;
    Vec3 out;
    f32 minx, miny, minz;
    f32 maxx, maxy, maxz;
    s32 i;

    in.x = arg0[0].x;
    in.y = arg0[0].y;
    in.z = arg0[0].z;
    func_80022B40(arg1, &in, &out);
    minx = maxx = arg3[0].x = out.x;
    miny = maxy = arg3[0].y = out.y;
    minz = maxz = arg3[0].z = out.z;

    for (i = 1; i < 8; i++) {
        in.x = arg0[i & 1].x;
        in.y = arg0[(i >> 1) & 1].y;
        in.z = arg0[(i >> 2) & 1].z;
        func_80022B40(0, &in, &out);
        arg3[i].x = out.x;
        arg3[i].y = out.y;
        arg3[i].z = out.z;
        minx = MIN(minx, out.x);
        maxx = MAX(maxx, out.x);
        miny = MIN(miny, out.y);
        maxy = MAX(maxy, out.y);
        minz = MIN(minz, out.z);
        maxz = MAX(maxz, out.z);
    }

    arg2[0].x = minx;
    arg2[1].x = maxx;
    arg2[0].y = miny;
    arg2[1].y = maxy;
    arg2[0].z = minz;
    arg2[1].z = maxz;
}

