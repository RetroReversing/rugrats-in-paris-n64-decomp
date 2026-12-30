#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;

void projectToBackdrop(s32, Vec3 *, Vec3 *, void *);
extern f32 gFrustumNegFarZ;
extern f32 gScreenHalfHeight;
extern f32 gScreenHalfWidth;

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Returns 1 when the box given by its min and max corners, transformed by mtx, overlaps the view volume, and 0 when it is fully outside it. */
s32 func_8002B688(Vec3 *bounds, void *mtx) {
    Vec3 corners[8];
    Vec3 viewCorners[8];
    s32 i;
    f32 minX, maxX, minY, maxY, minZ, maxZ;

    for (i = 0; i < 8; i++) {
        corners[i].x = bounds[i & 1].x;
        corners[i].y = bounds[(i >> 1) & 1].y;
        corners[i].z = bounds[(i >> 2) & 1].z;
    }
    projectToBackdrop(8, corners, viewCorners, mtx);

    minX = maxX = viewCorners[0].x;
    minY = maxY = viewCorners[0].y;
    minZ = maxZ = viewCorners[0].z;
    for (i = 1; i < 8; i++) {
        minX = MIN(minX, viewCorners[i].x);
        maxX = MAX(maxX, viewCorners[i].x);
        minY = MIN(minY, viewCorners[i].y);
        maxY = MAX(maxY, viewCorners[i].y);
        minZ = MIN(minZ, viewCorners[i].z);
        maxZ = MAX(maxZ, viewCorners[i].z);
    }

    if ((maxZ < gFrustumNegFarZ) | (minZ > 0.0f)) {
        return 0;
    }
    if (minX > gScreenHalfWidth || maxX < -gScreenHalfWidth || minY > gScreenHalfHeight || maxY < -gScreenHalfHeight) {
        return 0;
    }
    return 1;
}

