#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
typedef struct { s32 u0; s32 type; f32 f8; Vec3 pos; } Obj;
extern Obj *findFreeObjSlot(s32);
/* Finds a free slot for ownerId and fills it with type 5, the value, the start position if given, and param. */ void func_80019E88(s32 ownerId, f32 value, Vec3 *startPos, s32 param) {
    Obj *obj = findFreeObjSlot(ownerId);
    if (obj != NULL) {
        obj->type = 5;
        obj->f8 = value;
        obj->u0 = param;
        if (startPos != NULL) {
            obj->pos = *startPos;
        }
    }
}

