#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    Vec3f a;
    Vec3f b;
} Seg;

typedef struct {
    u8 pad0[0x194];
    u32 count;
    Vec3f *verts;
    u8 pad19C[0x24];
    Vec3f aabb[2];
} PolyObj;

u8 aabbOverlaps(Vec3f *, Vec3f *);
u8 segmentIntersectXZ(Seg *, Seg *, Vec3f *);

/* Finds the first pair of edges, one from each polygon, that cross in the XZ plane; writes the hit point and the two edge indices, and returns 1 on a hit. */ s32 func_800190D8(PolyObj *arg0, PolyObj *arg1, Vec3f *arg2, u32 *arg3, u32 *arg4) {
    Seg seg0;
    Seg seg1;
    Vec3f hit;
    Vec3f *v0;
    Vec3f *v1;
    u32 i, j;

    if ((arg1 == NULL) | (arg1 == arg0)) {
        return 0;
    }
    if (aabbOverlaps(arg0->aabb, arg1->aabb)) {
        v0 = arg0->verts;
        v1 = arg1->verts;
        for (i = 0; i < arg0->count; i++) {
            seg0.a.x = v0[i].x;
            seg0.a.z = v0[i].z;
            if (i == arg0->count - 1) {
                seg0.b.x = v0[0].x;
                seg0.b.z = v0[0].z;
            } else {
                seg0.b.x = v0[i + 1].x;
                seg0.b.z = v0[i + 1].z;
            }
            for (j = 0; j < arg1->count; j++) {
                seg1.a.x = v1[i].x;
                seg1.a.z = v1[i].z;
                if (j == arg1->count - 1) {
                    seg1.b.x = v1[0].x;
                    seg1.b.z = v1[0].z;
                } else {
                    seg1.b.x = v1[j + 1].x;
                    seg1.b.z = v1[j + 1].z;
                }
                if (segmentIntersectXZ(&seg0, &seg1, &hit)) {
                    arg2->x = hit.x;
                    arg2->z = hit.z;
                    *arg3 = i;
                    *arg4 = j;
                    return 1;
                }
            }
        }
    }
    return 0;
}

