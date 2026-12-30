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
    u32 unk3C;
} Sector;

typedef struct {
    u8 pad[0x68];
    Vec3 p0;
    u8 pad2[0xC];
    Vec3 p1;
} Entity;

void offsetPointFromOrigin(Vec3 *, void *, Vec3 *);
void offsetPointToWorld(Vec3 *, void *, Vec3 *);
void transformBoxToLocal(void *, void *, void *);
u8 aabbOverlaps(void *, void *);
u8 segmentHitsMesh(Vec3 *, s32, Mesh *, s32, s32 *, Vec3 *, s32 *, s32, s32);
extern u32 gSectorCount;
extern Sector *gSectorList;

/* Finds the first sector mesh that the entity's segment (p0 to p1) hits. Writes the
   surface id to outSurface and the hit point to outHitPoint (0 surface if none). */
void func_800192B0(Entity *entity, s32 *outSurface, Vec3 *outHitPoint, s32 arg3, s32 arg4) {
    Vec3 segBounds[2];
    Vec3 localSegBounds[2];
    Vec3 segEnds[2];
    Vec3 localSegEnds[2];
    Vec3 segDelta;
    s32 hitSurface = 0;
    s32 hitIndex;
    u32 sectorIndex;
    s32 objIndex, endIndex;
    Sector *sector;

    if (entity->p0.x < entity->p1.x) {
        segBounds[0].x = entity->p0.x;
        segBounds[1].x = entity->p1.x;
    } else {
        segBounds[0].x = entity->p1.x;
        segBounds[1].x = entity->p0.x;
    }
    if (entity->p0.y < entity->p1.y) {
        segBounds[0].y = entity->p0.y;
        segBounds[1].y = entity->p1.y;
    } else {
        segBounds[0].y = entity->p1.y;
        segBounds[1].y = entity->p0.y;
    }
    if (entity->p0.z < entity->p1.z) {
        segBounds[0].z = entity->p0.z;
        segBounds[1].z = entity->p1.z;
    } else {
        segBounds[0].z = entity->p1.z;
        segBounds[1].z = entity->p0.z;
    }

    segEnds[0] = entity->p0;
    segEnds[1] = entity->p1;
    segDelta.x = entity->p0.x - entity->p1.x;
    segDelta.y = entity->p0.y - entity->p1.y;
    segDelta.z = entity->p0.z - entity->p1.z;

    sector = gSectorList;
    for (sectorIndex = 0; sectorIndex < gSectorCount; sectorIndex++, sector++) {
        if (aabbOverlaps(segBounds, sector->aabb)) {
            for (objIndex = 0; objIndex < sector->count && hitSurface == 0; objIndex++) {
                Obj *obj = sector->objs[objIndex];
                Mesh *mesh = obj->mesh;
                if (mesh->flags & 0x300) {
                    transformBoxToLocal(segBounds, obj->mat, localSegBounds);
                    if (aabbOverlaps(localSegBounds, mesh->aabb)) {
                        for (endIndex = 0; endIndex < 2; endIndex++) {
                            offsetPointFromOrigin(&segEnds[endIndex], obj->mat, &localSegEnds[endIndex]);
                        }
                        if (segmentHitsMesh(localSegEnds, 2, mesh, 0x950, &hitSurface, &segDelta, &hitIndex, arg3, arg4) == 1) {
                            *outSurface = hitSurface;
                            outHitPoint->x = segDelta.x;
                            outHitPoint->y = segDelta.y;
                            outHitPoint->z = segDelta.z;
                            offsetPointToWorld(outHitPoint, obj->mat, outHitPoint);
                            return;
                        }
                    }
                }
            }
        }
    }
    *outSurface = hitSurface;
}
