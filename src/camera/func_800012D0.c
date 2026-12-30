#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
float sinRad(float);
float cosRad(float);

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    Vec3 a;
    Vec3 b;
} CamSub;

typedef struct {
    s32 m0;
    CamSub *m4;
    Vec3 m8;
    Vec3 m14;
    char pad20[0x24];
    f32 m44;
    f32 m48;
    f32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
} Cam;

typedef struct {
    char pad0[0x68];
    Vec3 pos;
    char pad74[4];
    f32 rot;
} Obj;

/* Orbit camera: the eye circles the followed object at radius and eyeHeight, and both eye and target track its position. */
void func_800012D0(Cam *cam, Obj *followObj, f32 radius, f32 angleOffset, f32 eyeHeight, f32 unk50, f32 targetHeight, f32 unk58, f32 unk5C) {
    f32 orbitAngle, zStep, xStep;

    cam->m0 = 0;
    cam->m4->b.x = followObj->pos.x;
    cam->m4->b.y = followObj->pos.y + targetHeight;
    cam->m4->b.z = followObj->pos.z;
    cam->m14.x = followObj->pos.x;
    cam->m14.y = followObj->pos.y + targetHeight;
    cam->m14.z = followObj->pos.z;
    cam->m44 = angleOffset;
    cam->m48 = radius;
    cam->m4C = eyeHeight;
    cam->m50 = unk50;
    cam->m54 = targetHeight;
    cam->m58 = unk58;
    cam->m5C = unk5C;

    orbitAngle = followObj->rot + cam->m44;
    zStep = sinRad(orbitAngle);
    xStep = cosRad(orbitAngle);

    cam->m4->a.z = radius * zStep + followObj->pos.z;
    cam->m4->a.y = followObj->pos.y + eyeHeight;
    cam->m4->a.x = radius * xStep + followObj->pos.x;
    cam->m8.z = radius * zStep + followObj->pos.z;
    cam->m8.y = followObj->pos.y + eyeHeight;
    cam->m8.x = radius * xStep + followObj->pos.x;
}

