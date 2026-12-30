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
    u8 pad[0x14];
    u8 aabb[0x18];
    u16 unk2C;
    u16 count;
    u8 pad2[8];
    Obj **objs;
} Group;

typedef struct {
    u8 pad[0x68];
    Vec3 p0;
    u8 pad2[0xC];
    Vec3 p1;
    u8 pad3[0x108];
    u32 vert_count;
    Vec3 *verts;
    u8 pad4[0x24];
    u8 aabb[0x18];
    Group *groups[4];
} Entity;

typedef struct {
    Vec3 *verts;
    u32 count;
    Mesh *mesh;
    Vec3 delta;
    s32 unk18;
    s32 unk1C;
    s32 flags;
    s32 hit;
    s32 hit_count;
    Vec3 pos;
    Vec3 norm;
    Vec3 unk44;
    Vec3 sum_norm;
    s32 unk5C;
} Query;

void offsetPointFromOrigin(Vec3 *, void *, Vec3 *);
void offsetPointToWorld(Vec3 *, void *, Vec3 *);
void transformBoxToLocal(void *, void *, void *);
f32 quatDot(Vec3 *, Vec3 *);
u8 aabbOverlaps(void *, void *);
u8 findMeshFaceHit(Query *);

/* Tests the entity's box against each mesh group and object, and records each triangle hit into the result (first hit, then a summed normal for close hits). */
void func_80019900(Entity *entity, Query *result) {
    Query meshQuery;
    Vec3 localVerts[8];
    u8 localAabb[0x18];
    s32 i, j;
    u32 k;

    meshQuery.verts = localVerts;
    meshQuery.count = entity->vert_count;
    meshQuery.delta.x = entity->p0.x - entity->p1.x;
    meshQuery.delta.y = entity->p0.y - entity->p1.y;
    meshQuery.delta.z = entity->p0.z - entity->p1.z;
    meshQuery.flags = result->flags | 0x140;
    result->hit = 0;
    result->hit_count = 0;

    for (i = 0; i < 4; i++) {
        Group *group = entity->groups[i];
        if (group == NULL) {
            break;
        }
        if (aabbOverlaps(entity->aabb, group->aabb)) {
            for (j = 0; j < group->count; j++) {
                Obj *obj = group->objs[j];
                Mesh *mesh = obj->mesh;
                transformBoxToLocal(entity->aabb, obj->mat, localAabb);
                if (aabbOverlaps(localAabb, mesh->aabb)) {
                    for (k = 0; k < entity->vert_count; k++) {
                        offsetPointFromOrigin(&entity->verts[k], obj->mat, &localVerts[k]);
                    }
                    meshQuery.mesh = mesh;
                    meshQuery.unk18 = 0;
                    meshQuery.unk1C = 0;
                    while (findMeshFaceHit(&meshQuery)) {
                        offsetPointToWorld(&meshQuery.pos, obj->mat, &meshQuery.pos);
                        if (result->hit_count == 0) {
                            result->hit_count = 1;
                            result->unk18 = meshQuery.unk18;
                            result->hit = meshQuery.hit;
                            result->pos = meshQuery.pos;
                            result->norm = meshQuery.norm;
                            result->unk44 = meshQuery.unk44;
                            result->sum_norm = meshQuery.unk44;
                        } else if (quatDot(&meshQuery.unk44, &result->unk44) < 0.9f) {
                            result->hit_count++;
                            result->sum_norm.x += meshQuery.unk44.x;
                            result->sum_norm.y += meshQuery.unk44.y;
                            result->sum_norm.z += meshQuery.unk44.z;
                        }
                    }
                }
            }
        }
    }
}

