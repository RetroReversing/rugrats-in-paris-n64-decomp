#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Obj04A0 { u32 u0; u8 *mtx_obj; u8 pad[0x18C]; u32 count; Vec3 *verts; } Obj04A0;
extern void transformPointByMtx(void *, Vec3 *, Vec3 *);

/* Builds four corners of a flat quad and transforms them into obj->verts; the first point uses the object's matrix, the rest use the current matrix. */ void func_800004A0(Obj04A0 *obj) {
    Vec3 corners[4];
    u8 *matrix;
    Vec3 *outVert;
    u32 i;

    corners[0].x = 0.0f;
    corners[0].y = 153.6f;
    corners[0].z = -71.68f;
    corners[1].x = 0.0f;
    corners[1].y = 153.6f;
    corners[1].z = 71.68f;
    corners[2].x = 0.0f;
    corners[2].y = 0.0f;
    corners[2].z = 71.68f;
    corners[3].x = 0.0f;
    corners[3].y = 0.0f;
    corners[3].z = -71.68f;

    outVert = obj->verts;
    matrix = obj->mtx_obj + 0x14;
    for (i = 0; i < obj->count; i++) {
        transformPointByMtx(matrix, &corners[i], outVert);
        matrix = NULL;
        outVert++;
    }
}

