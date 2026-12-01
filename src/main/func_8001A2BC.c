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

void func_8001A5A0(Obj *);
void func_8001A740(f32 *);
f32 func_800242EC(Vec3f *);
f64 func_800536D0(f64, f64);
extern f32 D_800C0110;

void func_8001A2BC(Obj *arg0) {
    arg0->prev = arg0->cur;
    func_8001A5A0(arg0);
    if (arg0->vel.x != 0.0f) {
        arg0->cur.pos.x += arg0->vel.x * D_800C0110;
    }
    if (arg0->vel.y != 0.0f) {
        arg0->cur.pos.y += arg0->vel.y * D_800C0110;
    }
    if (arg0->vel.z != 0.0f) {
        arg0->cur.pos.z += arg0->vel.z * D_800C0110;
    }
    if (arg0->avel.x != 0.0f) {
        arg0->cur.rot.x += arg0->avel.x * D_800C0110;
    }
    if (arg0->avel.y != 0.0f) {
        arg0->cur.rot.y += arg0->avel.y * D_800C0110;
    }
    if (arg0->avel.z != 0.0f) {
        arg0->cur.rot.z += arg0->avel.z * D_800C0110;
    }
    func_8001A740(&arg0->cur.rot.x);
    func_8001A740(&arg0->cur.rot.y);
    func_8001A740(&arg0->cur.rot.z);
    arg0->speed = func_800242EC(&arg0->vel);
    if (arg0->speed > 0.0f) {
        arg0->heading = func_800536D0(arg0->vel.x, arg0->vel.z);
        func_8001A740(&arg0->heading);
    } else {
        arg0->heading = arg0->cur.rot.y;
    }
}

