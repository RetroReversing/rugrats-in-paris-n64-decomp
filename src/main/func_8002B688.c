#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;

void func_8002F7C0(s32, Vec3 *, Vec3 *, void *);
extern f32 D_800BCCA8;
extern f32 D_801177A0;
extern f32 D_80118AB0;

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

s32 func_8002B688(Vec3 *arg0, void *arg1) {
    Vec3 box[8];
    Vec3 out[8];
    s32 i;
    f32 minx, maxx, miny, maxy, minz, maxz;

    for (i = 0; i < 8; i++) {
        box[i].x = arg0[i & 1].x;
        box[i].y = arg0[(i >> 1) & 1].y;
        box[i].z = arg0[(i >> 2) & 1].z;
    }
    func_8002F7C0(8, box, out, arg1);

    minx = maxx = out[0].x;
    miny = maxy = out[0].y;
    minz = maxz = out[0].z;
    for (i = 1; i < 8; i++) {
        minx = MIN(minx, out[i].x);
        maxx = MAX(maxx, out[i].x);
        miny = MIN(miny, out[i].y);
        maxy = MAX(maxy, out[i].y);
        minz = MIN(minz, out[i].z);
        maxz = MAX(maxz, out[i].z);
    }

    if ((maxz < D_800BCCA8) | (minz > 0.0f)) {
        return 0;
    }
    if (minx > D_80118AB0 || maxx < -D_80118AB0 || miny > D_801177A0 || maxy < -D_801177A0) {
        return 0;
    }
    return 1;
}

