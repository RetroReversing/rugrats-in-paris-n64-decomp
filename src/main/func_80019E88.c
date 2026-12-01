#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
typedef struct { s32 u0; s32 type; f32 f8; Vec3 pos; } Obj;
extern Obj *func_8001A564(s32);
void func_80019E88(s32 arg0, f32 arg1, Vec3 *arg2, s32 arg3) {
    Obj *o = func_8001A564(arg0);
    if (o != NULL) {
        o->type = 5;
        o->f8 = arg1;
        o->u0 = arg3;
        if (arg2 != NULL) {
            o->pos = *arg2;
        }
    }
}

