#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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
    u8 pad[0x1A0];
    u32 vert_count;
    Vec3 *verts;
    u8 pad2[0x18];
    u8 aabb[0x18];
    Group *groups[4];
} Entity;

void offsetPointFromOrigin(Vec3 *, void *, Vec3 *);
void offsetPointToWorld(Vec3 *, void *, Vec3 *);
void transformBoxToLocal(void *, void *, void *);
u8 aabbOverlaps(void *, void *);
u8 segmentHitsMesh(Vec3 *, u32, Mesh *, s32, s32 *, Vec3 *, s32 *, Vec3 *, Vec3 *);

/* Tests the entity's collision meshes (groups 0-3) against its vertex set and keeps the hit with the highest world-space Y; writes the hit id, position and two normals to the out pointers. */ /* Tests the entity's collision meshes (groups 0-3) against its vertex set and returns the hit with the highest world-space Y; writes the hit id, position and two normals to the out pointers. */ void func_80018E20(Entity *entity, s32 *outHitId, Vec3 *outPos, Vec3 *arg3, Vec3 *arg4) {
    u8 sp28[0x18];
    Vec3 sp40;
    Vec3 sp50;
    Vec3 sp60[10];
    Vec3 spD8;
    Vec3 spE8;
    Vec3 spF8;
    Vec3 sp108;
    Vec3 sp118;
    Vec3 sp128;
    s32 sp138 = 0;
    s32 sp13C;
    s32 hitId = 0;
    s32 i, j;
    u32 k;

    sp108.y = 0.0f;
    for (i = 0; i < 4; i++) {
        Group *g = entity->groups[i];
        if (g == NULL) {
            break;
        }
        for (j = 0; j < g->count; j++) {
            Obj *o = g->objs[j];
            Mesh *m = o->mesh;
            if (m->flags & 0x100) {
                transformBoxToLocal(entity->aabb, o->mat, sp28);
                if (aabbOverlaps(sp28, m->aabb)) {
                    for (k = 0; k < entity->vert_count; k++) {
                        offsetPointFromOrigin(&entity->verts[k], o->mat, &spE8);
                        sp60[k].x = spE8.x;
                        sp60[k].y = spE8.y;
                        sp60[k].z = spE8.z;
                    }
                    if (segmentHitsMesh(sp60, entity->vert_count, m, 0x210, &sp138, &spD8, &sp13C, &sp40, &sp118)) {
                        spF8.x = spD8.x;
                        spF8.y = spD8.y;
                        spF8.z = spD8.z;
                        offsetPointToWorld(&spF8, o->mat, &spF8);
                        if (hitId == 0 || spF8.y > sp108.y) {
                            sp108 = spF8;
                            sp50 = sp40;
                            sp128 = sp118;
                            hitId = sp138;
                        }
                    }
                }
            }
        }
    }
    *outHitId = hitId;
    *arg3 = sp50;
    *outPos = sp108;
    *arg4 = sp128;
}

