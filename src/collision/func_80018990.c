#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Finds the first mesh of an entity's object groups that a segment hits: each mesh's vertices are transformed into object space, and on a hit the hit id goes to hitInfo and the hit point to hitPoint in world space. */
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 flags;
    u8 pad[0x10];
    u8 aabb[0x18];
} Mesh;

typedef struct {
    s32 unk0;
    Mesh *mesh;
    u8 pad[0xC];
    u8 mat[0x30];
} Obj;

typedef struct {
    u8 pad[0x2E];
    u16 count;
    u8 pad2[8];
    Obj **objs;
} Group;

typedef struct {
    u8 pad[0x194];
    u32 vert_count;
    Vec3 *verts;
    u8 pad2[0x24];
    u8 aabb[0x18];
    Group *groups[4];
} Entity;

void offsetPointFromOrigin(Vec3 *, void *, Vec3 *);
void offsetPointToWorld(Vec3 *, void *, Vec3 *);
void transformBoxToLocal(void *, void *, void *);
u8 aabbOverlaps(void *, void *);
u8 segmentHitsMesh(Vec3 *, u32, Mesh *, s32, s32 *, Vec3 *, s32 *, s32, s32);

void func_80018990(Entity *arg0, s32 *arg1, Vec3 *arg2, s32 arg3, s32 arg4) {
    u8 localBox[0x18];
    Vec3 localVerts[8];
    Vec3 startPoint;
    Vec3 hitPos;
    Vec3 tmpVert;
    s32 hitId = 0;
    s32 hitIndex;
    s32 queryFlags = 0x140;
    s32 i, j;
    u32 k;

    if (*arg1 & 0x800) {
        startPoint = *arg2;
        queryFlags |= 0x800;
    }

    for (i = 0; i < 4 && hitId == 0; i++) {
        Group *group = arg0->groups[i];
        if (group == NULL) {
            break;
        }
        for (j = 0; j < group->count && hitId == 0; j++) {
            Obj *obj = group->objs[j];
            Mesh *mesh = obj->mesh;
            if (mesh->flags & 0x200) {
                transformBoxToLocal(arg0->aabb, obj->mat, localBox);
                if (aabbOverlaps(localBox, mesh->aabb)) {
                    for (k = 0; k < arg0->vert_count; k++) {
                        offsetPointFromOrigin(&arg0->verts[k], obj->mat, &tmpVert);
                        localVerts[k].x = tmpVert.x;
                        localVerts[k].y = tmpVert.y;
                        localVerts[k].z = tmpVert.z;
                    }
                    if (queryFlags & 0x800) {
                        hitPos = startPoint;
                    }
                    if (segmentHitsMesh(localVerts, arg0->vert_count, mesh, queryFlags, &hitId, &hitPos, &hitIndex, arg3, arg4) == 1) {
                        *arg1 = hitId;
                        arg2->x = hitPos.x;
                        arg2->y = hitPos.y;
                        arg2->z = hitPos.z;
                        offsetPointToWorld(arg2, obj->mat, arg2);
                        return;
                    }
                }
            }
        }
    }
    *arg1 = hitId;
}
