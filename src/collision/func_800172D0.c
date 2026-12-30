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

f32 pointPlaneDistance(Vec3f *, Vec3f *, Vec3f *);
Face *getRecordByKind(Face *);

/* Tests a point against a mesh's face planes: mode 1 fails on the first face the point is in front of, mode 0 on the first it is behind. On failure it writes that face's normal to outNormal and returns 0; otherwise returns 1. */
s32 func_800172D0(Vec3f *point, Mesh *mesh, Vec3f *outNormal, s32 mode) {
    Vec3f localPoint;
    Vec3f *faceNormal = mesh->normals;
    Face *face = mesh->faces;
    Vec3f *vertArray = mesh->verts;
    u32 faceIndex;

    localPoint.x = point->x;
    localPoint.y = point->y;
    localPoint.z = point->z;
    if (mode == 1) {
        for (faceIndex = 0; faceIndex < mesh->count; faceIndex++) {
            if (pointPlaneDistance(&localPoint, faceNormal, &vertArray[face->idx]) > 0.0f) {
                outNormal->x = faceNormal->x;
                outNormal->y = faceNormal->y;
                outNormal->z = faceNormal->z;
                return 0;
            }
            face = getRecordByKind(face);
            faceNormal++;
        }
    } else if (mode == 0) {
        for (faceIndex = 0; faceIndex < mesh->count; faceIndex++) {
            if (pointPlaneDistance(&localPoint, faceNormal, &vertArray[face->idx]) < 0.0f) {
                outNormal->x = faceNormal->x;
                outNormal->y = faceNormal->y;
                outNormal->z = faceNormal->z;
                return 0;
            }
            face = getRecordByKind(face);
            faceNormal++;
        }
    }
    return 1;
}

