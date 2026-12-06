#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    Vec3f pos;
    Vec3f rot;
} PosRot;

typedef struct {
    u8 pad0[0x68];
    PosRot cur;
    PosRot prev;
    u8 pad98[8];
    Vec3f vel;
    Vec3f avel;
    u8 padB8[0xC8];
    f32 speed;
    f32 heading;
} Obj;

void updateObjSpeedAndHeading(Obj *);
void wrapAngle(f32 *);
f32 vec3Length(Vec3f *);
f64 func_800536D0(f64, f64);
extern f32 gTimeStep;

/* Integrates an object's velocity and angular velocity into its position and rotation for one frame, then derives its speed and heading. */ void func_8001A2BC(Obj *arg0) {
    arg0->prev = arg0->cur;
    updateObjSpeedAndHeading(arg0);
    if (arg0->vel.x != 0.0f) {
        arg0->cur.pos.x += arg0->vel.x * gTimeStep;
    }
    if (arg0->vel.y != 0.0f) {
        arg0->cur.pos.y += arg0->vel.y * gTimeStep;
    }
    if (arg0->vel.z != 0.0f) {
        arg0->cur.pos.z += arg0->vel.z * gTimeStep;
    }
    if (arg0->avel.x != 0.0f) {
        arg0->cur.rot.x += arg0->avel.x * gTimeStep;
    }
    if (arg0->avel.y != 0.0f) {
        arg0->cur.rot.y += arg0->avel.y * gTimeStep;
    }
    if (arg0->avel.z != 0.0f) {
        arg0->cur.rot.z += arg0->avel.z * gTimeStep;
    }
    wrapAngle(&arg0->cur.rot.x);
    wrapAngle(&arg0->cur.rot.y);
    wrapAngle(&arg0->cur.rot.z);
    arg0->speed = vec3Length(&arg0->vel);
    if (arg0->speed > 0.0f) {
        arg0->heading = func_800536D0(arg0->vel.x, arg0->vel.z);
        wrapAngle(&arg0->heading);
    } else {
        arg0->heading = arg0->cur.rot.y;
    }
}

