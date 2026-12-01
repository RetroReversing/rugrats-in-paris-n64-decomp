#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s16 u0; s16 u2; s32 count; s32 u8; } Item;
extern u8 func_800205BC(s16);
extern s32 func_80020578(s32, s32);
Item *func_8001E564(Item *arg0) {
    Item *ret = NULL;
    if (arg0->count == 0) {
        return NULL;
    }
    if (func_800205BC(arg0->u2)) {
        ret = &arg0[func_80020578(1, arg0->count)];
    }
    return ret;
}

