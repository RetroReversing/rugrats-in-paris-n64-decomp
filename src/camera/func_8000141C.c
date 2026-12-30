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
    u16 count;
    u16 unk2E;
    Obj **objs;
    u8 pad2[0xC];
} Group;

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

typedef struct {
    u8 pad[8];
    Vec3 eye;
    Vec3 at;
    u8 pad2[0x44 - 0x20];
    f32 yaw;
    f32 dist;
    f32 height;
    f32 atDist;
    f32 atHeight;
    f32 unk58;
    f32 speed;
} Cam;

typedef struct {
    u8 pad[0x68];
    Vec3 pos;
    u8 pad2[4];
    f32 yaw;
} Player;

void offsetPointFromOrigin(Vec3 *, void *, Vec3 *);
void offsetPointToWorld(Vec3 *, void *, Vec3 *);
void transformBoxToLocal(void *, void *, void *);
u8 aabbOverlaps(void *, void *);
u8 findMeshFaceHit(Query *);
f32 vec3DistanceBetween(Vec3 *, Vec3 *);
float sinRad(float);
float cosRad(float);

extern s32 gTransitionSpeed;
extern struct { u32 v; } gSectorCount;
extern struct { Group *v; } gSectorList;

// Places the follow camera behind the player, then moves its eye to the nearest level geometry
// hit on the segment from the eye to the look-at point.
void func_8000141C(Cam *cam, Player *followTarget) {
  Player * player;
    Query query;
    Vec3 at;
    Vec3 eye;
    Vec3 best;
    Vec3 seg[2];
    Vec3 localSeg[2];
    Aabb box;
    Aabb localBox;
    f32 bestDist = 255744.0f;
    f32 dist;
    f32 angle;
    f32 sinAngle;
    f32 cosAngle;
    f32 minEyeY;
    f32 camDist;
    f32 camHeight;
    f32 camAtDist;
    f32 camAtHeight;
    Group *sector;
    u32 i;
    u32 j;
    u8 found = 0;
  player = followTarget;

    switch (gTransitionSpeed) {
        case 3:
            cam->speed = 7.5f;
            break;
        case 4:
            cam->speed = 5.0f;
            break;
        case 0:
        default:
            cam->speed = 10.0f;
            break;
    }

    angle = player->yaw + cam->yaw;
    sinAngle = sinRad(angle);
    cosAngle = cosRad(angle);
    camDist = cam->dist;
    camHeight = cam->height;
    camAtDist = cam->atDist;
    camAtHeight = cam->atHeight;
    eye.z = camDist * sinAngle + player->pos.z;
    eye.y = player->pos.y + camHeight;
    eye.x = camDist * cosAngle + player->pos.x;
    at.x = camAtDist * cosRad(player->yaw) + player->pos.x;
    at.y = player->pos.y + camAtHeight;
    at.z = camAtDist * sinRad(player->yaw) + player->pos.z;

    seg[0].x = eye.x;
    seg[0].y = eye.y;
    seg[0].z = eye.z;
    seg[1].x = at.x;
    seg[1].y = at.y;
    seg[1].z = at.z;
    if (eye.x < at.x) {
        box.max.x = at.x;
        box.min.x = eye.x;
    } else {
        box.max.x = eye.x;
        box.min.x = at.x;
    }
    box.max.y = seg[0].y;
    box.min.y = seg[1].y;
    if (seg[1].z > seg[0].z) {
        box.max.z = seg[1].z;
        box.min.z = seg[0].z;
    } else {
        box.max.z = seg[0].z;
        box.min.z = seg[1].z;
    }

    query.verts = localSeg;
    query.count = 2;
    query.flags = 0x200;
    sector = gSectorList.v;
    for (i = 0; i < gSectorCount.v; i++, sector++) {
        if (aabbOverlaps(&box, &sector->aabb)) {
            for (j = 0; j < sector->count; j++) {
                Obj *obj = sector->objs[j];
                Mesh *mesh;
                transformBoxToLocal(&box, obj->mat, &localBox);
                mesh = obj->mesh;
                if (aabbOverlaps(&localBox, &mesh->aabb)) {
                    offsetPointFromOrigin(&seg[0], obj->mat, &localSeg[0]);
                    offsetPointFromOrigin(&seg[1], obj->mat, &localSeg[1]);
                    query.mesh = mesh;
                    query.unk18 = 0;
                    query.unk1C = 0;
                    while (findMeshFaceHit(&query)) {
                        offsetPointToWorld(&query.pos, obj->mat, &query.pos);
                        dist = vec3DistanceBetween(&player->pos, &query.pos);
                        found = 1;
                        if (dist < bestDist) {
                            best = query.pos;
                            bestDist = dist;
                        }
                    }
                }
            }
        }
    }

    if (found) {
        cam->speed = 5.0f;
        eye.x = best.x;
        eye.z = best.z;
        if (bestDist < 371.2f) {
            minEyeY = player->pos.y + 294.4f;
            if (eye.y < minEyeY) {
                eye.y = minEyeY;
                at.y = player->pos.y + 294.4f;
            }
        }
    }
    cam->at.x = at.x;
    cam->at.y = at.y;
    cam->at.z = at.z;
    cam->eye.x = eye.x;
    cam->eye.y = eye.y;
    cam->eye.z = eye.z;
}
