#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[4];
    u16 idx;
} Face;

typedef struct {
    u8 pad0[0x30];
    u32 count;
    u8 pad34[4];
    Vec3f *verts;
    Face *faces;
    Vec3f *normals;
} Mesh;

f32 func_8001873C(Vec3f *, Vec3f *, Vec3f *);
Face *func_8002D34C(Face *);

s32 func_800172D0(Vec3f *arg0, Mesh *arg1, Vec3f *arg2, s32 arg3) {
    Vec3f pt;
    Vec3f *normal = arg1->normals;
    Face *face = arg1->faces;
    Vec3f *verts = arg1->verts;
    u32 i;

    pt.x = arg0->x;
    pt.y = arg0->y;
    pt.z = arg0->z;
    if (arg3 == 1) {
        for (i = 0; i < arg1->count; i++) {
            if (func_8001873C(&pt, normal, &verts[face->idx]) > 0.0f) {
                arg2->x = normal->x;
                arg2->y = normal->y;
                arg2->z = normal->z;
                return 0;
            }
            face = func_8002D34C(face);
            normal++;
        }
    } else if (arg3 == 0) {
        for (i = 0; i < arg1->count; i++) {
            if (func_8001873C(&pt, normal, &verts[face->idx]) < 0.0f) {
                arg2->x = normal->x;
                arg2->y = normal->y;
                arg2->z = normal->z;
                return 0;
            }
            face = func_8002D34C(face);
            normal++;
        }
    }
    return 1;
}

