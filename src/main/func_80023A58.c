#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Quat { f32 x, y, z, w; } Quat;
extern u8 func_800230D0(Quat *);

void func_80023A58(Quat *arg0, Quat *arg1, f32 arg2, Quat *arg3) {
    Quat sp10;
    u8 ok0 = func_800230D0(arg0);
    u8 ok1 = func_800230D0(arg1);
    if (!ok0 | !ok1) {
        return;
    }
    if ((arg0->x * arg1->x + arg0->y * arg1->y) + (arg0->z * arg1->z + arg0->w * arg1->w) < 0.0f) {
        sp10.x = -arg1->x;
        sp10.y = -arg1->y;
        sp10.z = -arg1->z;
        sp10.w = -arg1->w;
    } else {
        sp10.x = arg1->x;
        sp10.y = arg1->y;
        sp10.z = arg1->z;
        sp10.w = arg1->w;
    }
    {
        f32 t = 1.0f - arg2;
        arg3->x = t * arg0->x + arg2 * sp10.x;
        arg3->y = t * arg0->y + arg2 * sp10.y;
        arg3->z = t * arg0->z + arg2 * sp10.z;
        arg3->w = t * arg0->w + arg2 * sp10.w;
    }
}

