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
} Group;

typedef struct {
    u8 pad[0x68];
    Vec3 p0;
    u8 pad2[0xC];
    Vec3 p1;
    u8 pad3[0x108];
    u32 vert_count;
    Vec3 *verts;
    u8 pad4[0x24];
    u8 aabb[0x18];
    Group *groups[4];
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

void func_8001860C(Vec3 *, void *, Vec3 *);
void func_80018640(Vec3 *, void *, Vec3 *);
void func_80018674(void *, void *, void *);
f32 func_8002405C(Vec3 *, Vec3 *);
u8 func_8001719C(void *, void *);
u8 func_80017C20(Query *);

void func_80019900(Entity *arg0, Query *arg1) {
    Query q;
    Vec3 xform[8];
    u8 aabb[0x18];
    s32 i, j;
    u32 k;

    q.verts = xform;
    q.count = arg0->vert_count;
    q.delta.x = arg0->p0.x - arg0->p1.x;
    q.delta.y = arg0->p0.y - arg0->p1.y;
    q.delta.z = arg0->p0.z - arg0->p1.z;
    q.flags = arg1->flags | 0x140;
    arg1->hit = 0;
    arg1->hit_count = 0;

    for (i = 0; i < 4; i++) {
        Group *g = arg0->groups[i];
        if (g == NULL) {
            break;
        }
        if (func_8001719C(arg0->aabb, g->aabb)) {
            for (j = 0; j < g->count; j++) {
                Obj *o = g->objs[j];
                Mesh *m = o->mesh;
                func_80018674(arg0->aabb, o->mat, aabb);
                if (func_8001719C(aabb, m->aabb)) {
                    for (k = 0; k < arg0->vert_count; k++) {
                        func_8001860C(&arg0->verts[k], o->mat, &xform[k]);
                    }
                    q.mesh = m;
                    q.unk18 = 0;
                    q.unk1C = 0;
                    while (func_80017C20(&q)) {
                        func_80018640(&q.pos, o->mat, &q.pos);
                        if (arg1->hit_count == 0) {
                            arg1->hit_count = 1;
                            arg1->unk18 = q.unk18;
                            arg1->hit = q.hit;
                            arg1->pos = q.pos;
                            arg1->norm = q.norm;
                            arg1->unk44 = q.unk44;
                            arg1->sum_norm = q.unk44;
                        } else if (func_8002405C(&q.unk44, &arg1->unk44) < 0.9f) {
                            arg1->hit_count++;
                            arg1->sum_norm.x += q.unk44.x;
                            arg1->sum_norm.y += q.unk44.y;
                            arg1->sum_norm.z += q.unk44.z;
                        }
                    }
                }
            }
        }
    }
}

