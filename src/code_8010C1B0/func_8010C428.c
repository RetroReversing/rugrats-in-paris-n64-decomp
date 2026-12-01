#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Obj10C428 { u8 pad[0x198]; Vec3 *verts; } Obj10C428;
typedef struct Dst10C428 { u8 pad[0xA4]; Vec3 out[4]; } Dst10C428;

void func_8010C428(Obj10C428 *arg0, Dst10C428 *arg1) {
    arg1->out[0].x = arg0->verts[2].x + 38.4f;
    arg1->out[0].y = 140.8f;
    arg1->out[0].z = arg0->verts[2].z - 38.4f;
    arg1->out[1].x = arg0->verts[3].x + 38.4f;
    arg1->out[1].y = 140.8f;
    arg1->out[1].z = arg0->verts[3].z - 38.4f;
    arg1->out[2].x = arg0->verts[1].x + 38.4f;
    arg1->out[2].y = 140.8f;
    arg1->out[2].z = arg0->verts[1].z - 38.4f;
    arg1->out[3].x = arg0->verts[0].x + 38.4f;
    arg1->out[3].y = 140.8f;
    arg1->out[3].z = arg0->verts[0].z - 38.4f;
}

