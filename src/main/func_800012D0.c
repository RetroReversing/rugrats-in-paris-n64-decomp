#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
float func_8004B770(float);
float func_8004C250(float);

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

void func_800012D0(Cam *arg0, Obj *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
    f32 ang, s, c;

    arg0->m0 = 0;
    arg0->m4->b.x = arg1->pos.x;
    arg0->m4->b.y = arg1->pos.y + arg6;
    arg0->m4->b.z = arg1->pos.z;
    arg0->m14.x = arg1->pos.x;
    arg0->m14.y = arg1->pos.y + arg6;
    arg0->m14.z = arg1->pos.z;
    arg0->m44 = arg3;
    arg0->m48 = arg2;
    arg0->m4C = arg4;
    arg0->m50 = arg5;
    arg0->m54 = arg6;
    arg0->m58 = arg7;
    arg0->m5C = arg8;
    ang = arg1->rot + arg0->m44;
    s = func_8004B770(ang);
    c = func_8004C250(ang);
    arg0->m4->a.z = arg2 * s + arg1->pos.z;
    arg0->m4->a.y = arg1->pos.y + arg4;
    arg0->m4->a.x = arg2 * c + arg1->pos.x;
    arg0->m8.z = arg2 * s + arg1->pos.z;
    arg0->m8.y = arg1->pos.y + arg4;
    arg0->m8.x = arg2 * c + arg1->pos.x;
}

