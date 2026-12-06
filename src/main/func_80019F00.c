#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    f32 m[4][4];
} Mtx;

typedef struct {
    u8 pad[0x14];
    Mtx mat;
} Obj;

typedef struct {
    s32 flags;
    s32 type;
    f32 val;
    s32 unkC;
    f32 angle;
    s32 unk14;
} Track;

typedef struct {
    u32 unk0;
    Obj *obj;
    u8 pad[0x70];
    f32 yaw;
    u8 pad2[0x24];
    Vec3 vel;
    Vec3 rot;
    Track tracks[8];
} Entity;

f32 sinRad(f32);
f32 cosRad(f32);
void transformPointByMtx(Mtx *, Vec3 *, Vec3 *);
void buildEntityRotationMatrix(void *, Mtx *);
extern f32 gTimeStep;

/* Applies the entity's eight motion tracks for this frame (rotation, velocity and
 * offsets), then clears each track's type so it runs once. Flag 1 means the value is
 * absolute rather than scaled by gTimeStep. */
void func_80019F00(Entity *entity) {
    Mtx mtx;
    Vec3 localOffset;
    Vec3 worldDelta;
    s32 i;
    Track *track;

    for (i = 0, track = entity->tracks; i < 8; i++, track++) {
        switch (track->type) {
        case 1:
            if (track->flags & 1) {
                entity->rot.x += track->val;
            } else {
                entity->rot.x += track->val * gTimeStep;
            }
            break;
        case 2:
            if (track->flags & 1) {
                entity->rot.y += track->val;
            } else {
                entity->rot.y += track->val * gTimeStep;
            }
            break;
        case 3:
            if (track->flags & 1) {
                entity->rot.z += track->val;
            } else {
                entity->rot.z += track->val * gTimeStep;
            }
            break;
        case 4:
            if (track->flags & 1) {
                if (track->flags & 0x10000) {
                    entity->vel.x += track->val * cosRad(entity->yaw);
                    entity->vel.z += track->val * sinRad(entity->yaw);
                } else {
                    entity->vel.x += track->val * cosRad(track->angle);
                    entity->vel.z += track->val * sinRad(track->angle);
                }
            } else {
                if (track->flags & 0x10000) {
                    entity->vel.x += track->val * cosRad(entity->yaw) * gTimeStep;
                    entity->vel.z += track->val * sinRad(entity->yaw) * gTimeStep;
                } else {
                    entity->vel.x += track->val * cosRad(track->angle) * gTimeStep;
                    entity->vel.z += track->val * sinRad(track->angle) * gTimeStep;
                }
            }
            break;
        case 5:
            localOffset.x = 0.0f;
            localOffset.y = 0.0f;
            if (track->flags & 1) {
                localOffset.z = track->val;
            } else {
                localOffset.z = track->val * gTimeStep;
            }
            if (track->flags & 0x100000) {
                mtx = entity->obj->mat;
                mtx.m[3][0] = 0.0f;
                mtx.m[3][1] = 0.0f;
                mtx.m[3][2] = 0.0f;
            } else {
                buildEntityRotationMatrix(&track->unkC, &mtx);
            }
            transformPointByMtx(&mtx, &localOffset, &worldDelta);
            entity->vel.x += worldDelta.x;
            entity->vel.y += worldDelta.y;
            entity->vel.z += worldDelta.z;
            break;
        case 6:
            if (track->flags & 1) {
                entity->vel.y += track->val;
            } else {
                entity->vel.y += track->val * gTimeStep;
            }
            break;
        }
        track->type = 0;
    }
}

