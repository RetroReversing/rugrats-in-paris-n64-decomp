#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Data0CB24 { s32 sfx; Vec3 pos; u32 u10; f32 f14; f32 f18; } Data0CB24;
typedef struct Task0CB24 { u8 pad[0x24]; Data0CB24 *data; } Task0CB24;
extern void func_8000CD88(void);
extern Task0CB24 *func_800277D0(void (*)(void), s32, s32, s32, s32, s32, s32);
extern s32 func_8001DC84(s32);
extern void func_8001E0FC(s32, s32);

Task0CB24 *func_8000CB24(s32 arg0, Vec3 *arg1, f32 arg2, f32 arg3) {
    Task0CB24 *task = func_800277D0(func_8000CD88, 0, 0, 0xC8, 0x800, 0, 0);
    Data0CB24 *d = task->data;
    s32 sfx = func_8001DC84(arg0);
    d->sfx = sfx;
    func_8001E0FC(sfx, 0);
    d->pos = *arg1;
    d->f14 = arg2;
    d->f18 = arg3;
    return task;
}

