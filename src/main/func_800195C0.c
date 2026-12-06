#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    Vec3 min;
    Vec3 max;
} Aabb;

typedef struct {
    s32 flags;
    u8 pad[0x10];
    Aabb aabb;
} Mesh;

typedef struct {
    s32 unk0;
    Mesh *mesh;
    u8 pad[0xC];
    u8 mat[0x30];
} Obj;

typedef struct {
    u8 pad[0x14];
    Aabb aabb;
    u16 unk2C;
    u16 count;
    u8 pad2[8];
    Obj **objs;
    s32 unk3C;
} Group;

typedef struct {
    u8 pad0[4];
    Obj *obj;
    u8 pad[0x60];
    Vec3 p0;
    u8 pad2[0xC];
    Vec3 p1;
    u8 pad3[0x134];
    Aabb aabb;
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
u8 aabbOverlaps(void *, void *);
u8 func_80017C20(Query *);
f32 vec3DistanceBetween(Vec3 *, Vec3 *);

extern struct { u32 v; } gSectorCount;
extern struct { Group *v; } gSectors;

void func_800195C0(Entity *entity, Query *result) {
    Query meshQuery;
    Vec3 worldVerts[6];
    Vec3 localVerts[6];
    Aabb localAabb;
    f32 bestDist = 0.0f;
    f32 dist;
    Mesh *mesh;
    Group *sector;
    s32 i, j;
    u32 s;

    mesh = entity->obj->mesh;
    for (i = 0; i < 6; i++) {
        worldVerts[i].x = entity->p0.x;
        worldVerts[i].y = entity->p0.y;
        worldVerts[i].z = entity->p0.z;
    }
    worldVerts[0].z += mesh->aabb.max.z;
    worldVerts[1].z += mesh->aabb.min.z;
    worldVerts[2].x += mesh->aabb.max.x;
    worldVerts[3].x += mesh->aabb.min.x;
    worldVerts[4].y += mesh->aabb.max.y;
    worldVerts[5].y += mesh->aabb.min.y;

    meshQuery.verts = localVerts;
    meshQuery.count = 6;
    meshQuery.delta.x = entity->p0.x - entity->p1.x;
    meshQuery.delta.y = entity->p0.y - entity->p1.y;
    meshQuery.delta.z = entity->p0.z - entity->p1.z;
    meshQuery.flags = result->flags | 0xA00;
    result->hit = 0;

    sector = gSectors.v;
    for (s = 0; s < gSectorCount.v; s++, sector++) {
        if (aabbOverlaps(&entity->aabb, &sector->aabb)) {
            for (j = 0; j < sector->count; j++) {
                Obj *obj = sector->objs[j];
                mesh = obj->mesh;
                transformBoxToLocal(&entity->aabb, obj->mat, &localAabb);
                if (aabbOverlaps(&localAabb, &mesh->aabb)) {
                    for (i = 0; i < 6; i++) {
                        offsetPointFromOrigin(&worldVerts[i], obj->mat, &localVerts[i]);
                    }
                    meshQuery.mesh = mesh;
                    meshQuery.unk18 = 0;
                    meshQuery.unk1C = 0;
                    while (func_80017C20(&meshQuery)) {
                        offsetPointToWorld(&meshQuery.pos, obj->mat, &meshQuery.pos);
                        dist = vec3DistanceBetween(&entity->p0, &meshQuery.pos);
                        if ((result->hit == 0) | (dist < bestDist)) {
                            result->mesh = meshQuery.mesh;
                            result->unk18 = meshQuery.unk18;
                            result->hit = meshQuery.hit;
                            result->pos = meshQuery.pos;
                            result->norm = meshQuery.norm;
                            result->unk44 = meshQuery.unk44;
                            bestDist = dist;
                        }
                    }
                }
            }
        }
    }
}

