#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Obj04A0 { u32 u0; u8 *mtx_obj; u8 pad[0x18C]; u32 count; Vec3 *verts; } Obj04A0;
extern void func_80022B40(void *, Vec3 *, Vec3 *);

void func_800004A0(Obj04A0 *arg0) {
    Vec3 local[4];
    u8 *mtx;
    Vec3 *dst;
    u32 i;

    local[0].x = 0.0f;
    local[0].y = 153.6f;
    local[0].z = -71.68f;
    local[1].x = 0.0f;
    local[1].y = 153.6f;
    local[1].z = 71.68f;
    local[2].x = 0.0f;
    local[2].y = 0.0f;
    local[2].z = 71.68f;
    local[3].x = 0.0f;
    local[3].y = 0.0f;
    local[3].z = -71.68f;

    dst = arg0->verts;
    mtx = arg0->mtx_obj + 0x14;
    for (i = 0; i < arg0->count; i++) {
        func_80022B40(mtx, &local[i], dst);
        mtx = NULL;
        dst++;
    }
}

