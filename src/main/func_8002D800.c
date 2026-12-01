#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    void *fn;
    s32 size;
} PolyType;

typedef struct {
    u8 pad[0x30];
    u32 count;
    u8 pad2[8];
    u8 *polys;
} Mesh;

extern PolyType D_80060720[];

u32 func_8002D800(Mesh *arg0, s32 arg1, u8 *arg2, u8 **arg3) {
    u32 i;

    *arg3 = arg0->polys;
    for (i = 0; i < arg0->count; i++) {
        s32 flags = *(s32 *)*arg3;
        PolyType *pt = &D_80060720[flags & 7];
        if (arg2[i] == 0 && (flags & 6) == arg1) {
            return i;
        }
        *arg3 += pt->size;
    }
    return -1U;
}

