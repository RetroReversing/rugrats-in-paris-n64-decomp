#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Obj18578 { u8 pad[0x30]; Vec3 pos; } Obj18578;
extern void func_80053A40(void *, s32, s32);
extern void func_800183D4(f32, s16, Vec3 *, Vec3 *);
void func_80018578(Obj18578 *arg0, f32 arg1, s16 arg2, Vec3 *arg3) {
    Vec3 sp10;
    func_80053A40(&sp10, 0, sizeof(Vec3));
    func_800183D4(arg1, arg2, &sp10, &sp10);
    arg3->x = sp10.x + arg0->pos.x;
    arg3->z = sp10.z + arg0->pos.z;
}

