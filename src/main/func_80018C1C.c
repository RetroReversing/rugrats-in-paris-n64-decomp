#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 flags;
    u8 pad[0x10];
    u8 unk14[0x18];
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
    u8 pad[0x198];
    Vec3 *verts;
    u8 pad2[0x24];
    u8 aabb[0x18];
    Group *groups[4];
} Entity;

void offsetPointFromOrigin(Vec3 *, void *, Vec3 *);
void offsetPointToWorld(Vec3 *, void *, Vec3 *);
void transformBoxToLocal(void *, void *, void *);
u8 aabbOverlaps(void *, void *);
u8 segmentHitsMesh(Vec3 *, s32, Mesh *, s32, s32 *, Vec3 *, s32 *, s32, s32);

/* Tests the entity's quad against each collidable mesh in its groups; on the first hit, writes the hit id and world-space hit point. */ void func_80018C1C(Entity *entity, s32 *outHitId, Vec3 *outHitPos, s32 arg3, s32 arg4) {
    u8 sp28[0x18];
    Vec3 sp40[4];
    Vec3 sp70;
    Vec3 sp80;
    s32 sp90 = 0;
    s32 sp94;
    s32 i, j, k;

    for (i = 0; i < 4 && sp90 == 0; i++) {
        Group *g = entity->groups[i];
        if (g == NULL) {
            break;
        }
        for (j = 0; j < g->count && sp90 == 0; j++) {
            Obj *o = g->objs[j];
            Mesh *m = o->mesh;
            if (m->flags & 0x100) {
                transformBoxToLocal(entity->aabb, o->mat, sp28);
                if (aabbOverlaps(sp28, m->unk14)) {
                    for (k = 0; k < 4; k++) {
                        offsetPointFromOrigin(&entity->verts[k], o->mat, &sp80);
                        sp40[k].x = sp80.x;
                        sp40[k].y = sp80.y;
                        sp40[k].z = sp80.z;
                    }
                    if (segmentHitsMesh(sp40, 4, m, 0x110, &sp90, &sp70, &sp94, arg3, arg4) == 1) {
                        *outHitId = sp90;
                        outHitPos->x = sp70.x;
                        outHitPos->y = sp70.y;
                        outHitPos->z = sp70.z;
                        offsetPointToWorld(outHitPos, o->mat, outHitPos);
                        return;
                    }
                }
            }
        }
    }
    *outHitId = sp90;
}

