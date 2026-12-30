#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Intersects a segment with a plane: on a hit within the segment, writes the hit point and the penetration vector (projected on the plane normal) and returns 1; otherwise returns 0. */
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    Vec3f a;
    Vec3f b;
} Seg;

f32 pointPlaneDistance(Vec3f *, Vec3f *, Vec3f *);
f32 vec3Dot(Vec3f *, Vec3f *);

s32 func_80017620(Seg *seg, Vec3f *planeNormal, Vec3f *planePoint, Vec3f *hitPoint, Vec3f *penetration) {
    f32 distA = pointPlaneDistance(&seg->a, planeNormal, planePoint);
    f32 distB = pointPlaneDistance(&seg->b, planeNormal, planePoint);
    f32 denom, hitT, dotProj;

    if ((distA < 0.0f) & (distB < 0.0f)) {
        return 0;
    }
    if ((distA > 0.0f) & (distB > 0.0f)) {
        return 0;
    }
    denom = (seg->b.x - seg->a.x) * planeNormal->x
          + (seg->b.y - seg->a.y) * planeNormal->y
          + (seg->b.z - seg->a.z) * planeNormal->z;
    if (denom == 0.0f) {
        return 0;
    }
    hitT = ((planePoint->x - seg->a.x) * planeNormal->x
          + (planePoint->y - seg->a.y) * planeNormal->y
          + (planePoint->z - seg->a.z) * planeNormal->z) / denom;
    if (fabs(hitT) > 1.0) {
        return 0;
    }
    hitPoint->x = (seg->b.x - seg->a.x) * hitT + seg->a.x;
    hitPoint->y = (seg->b.y - seg->a.y) * hitT + seg->a.y;
    hitPoint->z = (seg->b.z - seg->a.z) * hitT + seg->a.z;
    if (distA <= 0.0f) {
        penetration->x = hitPoint->x - seg->a.x;
        penetration->y = hitPoint->y - seg->a.y;
        penetration->z = hitPoint->z - seg->a.z;
    } else {
        penetration->x = hitPoint->x - seg->b.x;
        penetration->y = hitPoint->y - seg->b.y;
        penetration->z = hitPoint->z - seg->b.z;
    }
    dotProj = vec3Dot(penetration, planeNormal);
    penetration->x = dotProj * planeNormal->x;
    penetration->y = dotProj * planeNormal->y;
    penetration->z = dotProj * planeNormal->z;
    return 1;
}
