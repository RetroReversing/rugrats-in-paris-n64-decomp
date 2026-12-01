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

f32 func_8004B770(f32);
f32 func_8004C250(f32);
void func_80022B40(Mtx *, Vec3 *, Vec3 *);
void readRom(void *, Mtx *);
extern f32 D_800C0110;

void func_80019F00(Entity *arg0) {
    Mtx sp10;
    Vec3 sp50;
    Vec3 sp60;
    s32 i;
    Track *t;

    for (i = 0, t = arg0->tracks; i < 8; i++, t++) {
        switch (t->type) {
        case 1:
            if (t->flags & 1) {
                arg0->rot.x += t->val;
            } else {
                arg0->rot.x += t->val * D_800C0110;
            }
            break;
        case 2:
            if (t->flags & 1) {
                arg0->rot.y += t->val;
            } else {
                arg0->rot.y += t->val * D_800C0110;
            }
            break;
        case 3:
            if (t->flags & 1) {
                arg0->rot.z += t->val;
            } else {
                arg0->rot.z += t->val * D_800C0110;
            }
            break;
        case 4:
            if (t->flags & 1) {
                if (t->flags & 0x10000) {
                    arg0->vel.x += t->val * func_8004C250(arg0->yaw);
                    arg0->vel.z += t->val * func_8004B770(arg0->yaw);
                } else {
                    arg0->vel.x += t->val * func_8004C250(t->angle);
                    arg0->vel.z += t->val * func_8004B770(t->angle);
                }
            } else {
                if (t->flags & 0x10000) {
                    arg0->vel.x += t->val * func_8004C250(arg0->yaw) * D_800C0110;
                    arg0->vel.z += t->val * func_8004B770(arg0->yaw) * D_800C0110;
                } else {
                    arg0->vel.x += t->val * func_8004C250(t->angle) * D_800C0110;
                    arg0->vel.z += t->val * func_8004B770(t->angle) * D_800C0110;
                }
            }
            break;
        case 5:
            sp50.x = 0.0f;
            sp50.y = 0.0f;
            if (t->flags & 1) {
                sp50.z = t->val;
            } else {
                sp50.z = t->val * D_800C0110;
            }
            if (t->flags & 0x100000) {
                sp10 = arg0->obj->mat;
                sp10.m[3][0] = 0.0f;
                sp10.m[3][1] = 0.0f;
                sp10.m[3][2] = 0.0f;
            } else {
                readRom(&t->unkC, &sp10);
            }
            func_80022B40(&sp10, &sp50, &sp60);
            arg0->vel.x += sp60.x;
            arg0->vel.y += sp60.y;
            arg0->vel.z += sp60.z;
            break;
        case 6:
            if (t->flags & 1) {
                arg0->vel.y += t->val;
            } else {
                arg0->vel.y += t->val * D_800C0110;
            }
            break;
        }
        t->type = 0;
    }
}

