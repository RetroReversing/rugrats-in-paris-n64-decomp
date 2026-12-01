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

void func_8001860C(Vec3 *, void *, Vec3 *);
void func_80018640(Vec3 *, void *, Vec3 *);
void func_80018674(void *, void *, void *);
u8 func_8001719C(void *, void *);
u8 func_800178AC(Vec3 *, s32, Mesh *, s32, s32 *, Vec3 *, s32 *, s32, s32);
extern u32 D_801177B8;
extern Sector *D_801177C0;

void func_800192B0(Entity *arg0, s32 *arg1, Vec3 *arg2, s32 arg3, s32 arg4) {
    Vec3 sp28[2];
    Vec3 sp40[2];
    Vec3 sp58[2];
    Vec3 sp70[2];
    Vec3 sp88;
    s32 sp98 = 0;
    s32 sp9C;
    u32 i;
    s32 j, k;
    Sector *sec;

    if (arg0->p0.x < arg0->p1.x) {
        sp28[0].x = arg0->p0.x;
        sp28[1].x = arg0->p1.x;
    } else {
        sp28[0].x = arg0->p1.x;
        sp28[1].x = arg0->p0.x;
    }
    if (arg0->p0.y < arg0->p1.y) {
        sp28[0].y = arg0->p0.y;
        sp28[1].y = arg0->p1.y;
    } else {
        sp28[0].y = arg0->p1.y;
        sp28[1].y = arg0->p0.y;
    }
    if (arg0->p0.z < arg0->p1.z) {
        sp28[0].z = arg0->p0.z;
        sp28[1].z = arg0->p1.z;
    } else {
        sp28[0].z = arg0->p1.z;
        sp28[1].z = arg0->p0.z;
    }

    sp58[0] = arg0->p0;
    sp58[1] = arg0->p1;
    sp88.x = arg0->p0.x - arg0->p1.x;
    sp88.y = arg0->p0.y - arg0->p1.y;
    sp88.z = arg0->p0.z - arg0->p1.z;

    sec = D_801177C0;
    for (i = 0; i < D_801177B8; i++, sec++) {
        if (func_8001719C(sp28, sec->aabb)) {
            for (j = 0; j < sec->count && sp98 == 0; j++) {
                Obj *o = sec->objs[j];
                Mesh *m = o->mesh;
                if (m->flags & 0x300) {
                    func_80018674(sp28, o->mat, sp40);
                    if (func_8001719C(sp40, m->aabb)) {
                        for (k = 0; k < 2; k++) {
                            func_8001860C(&sp58[k], o->mat, &sp70[k]);
                        }
                        if (func_800178AC(sp70, 2, m, 0x950, &sp98, &sp88, &sp9C, arg3, arg4) == 1) {
                            *arg1 = sp98;
                            arg2->x = sp88.x;
                            arg2->y = sp88.y;
                            arg2->z = sp88.z;
                            func_80018640(arg2, o->mat, arg2);
                            return;
                        }
                    }
                }
            }
        }
    }
    *arg1 = sp98;
}

