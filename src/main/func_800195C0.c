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
u8 findMeshFaceHit(Query *);
f32 vec3DistanceBetween(Vec3 *, Vec3 *);

extern struct { u32 v; } gSectorCount;
extern struct { Group *v; } gSectorList;

/* Sweeps the entity's box-shaped path through nearby sector meshes and keeps the closest hit in the result. */ void func_800195C0(Entity *entity, Query *hitResult) {
    Query sweepQuery;
    Vec3 worldCorners[6];
    Vec3 localCorners[6];
    Aabb localBox;
    f32 bestHitDist = 0.0f;
    f32 hitDist;
    Mesh *mesh;
    Group *curSector;
    s32 i, j;
    u32 sectorIdx;

    mesh = entity->obj->mesh;
    for (i = 0; i < 6; i++) {
        worldCorners[i].x = entity->p0.x;
        worldCorners[i].y = entity->p0.y;
        worldCorners[i].z = entity->p0.z;
    }
    worldCorners[0].z += mesh->aabb.max.z;
    worldCorners[1].z += mesh->aabb.min.z;
    worldCorners[2].x += mesh->aabb.max.x;
    worldCorners[3].x += mesh->aabb.min.x;
    worldCorners[4].y += mesh->aabb.max.y;
    worldCorners[5].y += mesh->aabb.min.y;

    sweepQuery.verts = localCorners;
    sweepQuery.count = 6;
    sweepQuery.delta.x = entity->p0.x - entity->p1.x;
    sweepQuery.delta.y = entity->p0.y - entity->p1.y;
    sweepQuery.delta.z = entity->p0.z - entity->p1.z;
    sweepQuery.flags = hitResult->flags | 0xA00;
    hitResult->hit = 0;

    curSector = gSectorList.v;
    for (sectorIdx = 0; sectorIdx < gSectorCount.v; sectorIdx++, curSector++) {
        if (aabbOverlaps(&entity->aabb, &curSector->aabb)) {
            for (j = 0; j < curSector->count; j++) {
                Obj *obj = curSector->objs[j];
                mesh = obj->mesh;
                transformBoxToLocal(&entity->aabb, obj->mat, &localBox);
                if (aabbOverlaps(&localBox, &mesh->aabb)) {
                    for (i = 0; i < 6; i++) {
                        offsetPointFromOrigin(&worldCorners[i], obj->mat, &localCorners[i]);
                    }
                    sweepQuery.mesh = mesh;
                    sweepQuery.unk18 = 0;
                    sweepQuery.unk1C = 0;
                    while (findMeshFaceHit(&sweepQuery)) {
                        offsetPointToWorld(&sweepQuery.pos, obj->mat, &sweepQuery.pos);
                        hitDist = vec3DistanceBetween(&entity->p0, &sweepQuery.pos);
                        if ((hitResult->hit == 0) | (hitDist < bestHitDist)) {
                            hitResult->mesh = sweepQuery.mesh;
                            hitResult->unk18 = sweepQuery.unk18;
                            hitResult->hit = sweepQuery.hit;
                            hitResult->pos = sweepQuery.pos;
                            hitResult->norm = sweepQuery.norm;
                            hitResult->unk44 = sweepQuery.unk44;
                            bestHitDist = hitDist;
                        }
                    }
                }
            }
        }
    }
}

