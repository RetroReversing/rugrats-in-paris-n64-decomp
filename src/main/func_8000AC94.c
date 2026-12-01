#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Data0AC94 { s16 u0; u16 pad; f32 u4; } Data0AC94;
typedef struct Obj0AC94 {
    u8 pad[0x90];
    void (*fn)(void);
    Data0AC94 *data;
    u8 pad2[0xC];
    Vec3 pos;
    u8 pad3[0x30];
    f32 sx, sy;
} Obj0AC94;
extern Obj0AC94 *func_8001FDBC(s32, s32, f32, f32, f32, s32);
extern Data0AC94 *func_80026690(s32);
extern void func_8000AC20(void);

void func_8000AC94(Vec3 *arg0, f32 arg1, s16 arg2) {
    Obj0AC94 *obj = func_8001FDBC(0x2112, 0x1F00002B, 0.0f, 0.0f, 0.0f, 0);
    if (obj != NULL) {
        Data0AC94 *d;
        obj->pos.x = arg0->x;
        obj->pos.y = arg0->y;
        obj->pos.z = arg0->z;
        obj->sy = 0.1f;
        obj->sx = 0.1f;
        d = func_80026690(sizeof(Data0AC94));
        obj->data = d;
        d->u0 = arg2;
        d->u4 = arg1;
        obj->fn = func_8000AC20;
    }
}

