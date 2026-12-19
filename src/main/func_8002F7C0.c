#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
void transformVec3sByMatrix(s32, s32, Vec3 *);
extern f32 gBackdropDepth;

/* Transforms count points, caps each depth at nearZ (-0.1, in front of the eye), and perspective-projects x and y onto the backdrop plane at gBackdropDepth. */ /* Transforms count points, clamps each depth to at least nearZ, and perspective-projects x and y onto the backdrop plane at gBackdropDepth. */ void func_8002F7C0(s32 count, s32 src, Vec3 *verts, s32 arg3) {
    s32 i;
    f32 negDepth;
    f32 nearZ = -0.1f;
    transformVec3sByMatrix(count, src, verts);
    negDepth = -gBackdropDepth;
    for (i = 0; i < count; i++, verts++) {
        f32 z = verts->z;
        f32 x = verts->x;
        f32 y = verts->y;
        if (z > nearZ) {
            z = nearZ;
        }
        z = negDepth / z;
        x *= z;
        y *= z;
        verts->x = x;
        verts->y = y;
    }
}

