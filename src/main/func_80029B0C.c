#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct S29B0C {
    u32 u0; u8 pad[0x28];
    u16 n1; u16 n2;
    s32 *p1; u32 u34; s32 *p2; u32 u3C;
} S29B0C;
void func_80029B0C(S29B0C *arg0, s32 *arg1, s32 **arg2) {
    s32 i;
    arg0->u0 = 0;
    if (arg0->n1 != 0) {
        arg0->p1 = *arg2;
        *arg2 += arg0->n1;
        for (i = 0; i < arg0->n1; i++) {
            arg0->p1[i] = arg1[arg0->p1[i]];
        }
    } else {
        arg0->p1 = NULL;
    }
    arg0->u34 = 0;
    if (arg0->n2 != 0) {
        arg0->p2 = *arg2;
        *arg2 += arg0->n2;
        for (i = 0; i < arg0->n2; i++) {
            arg0->p2[i] = arg1[arg0->p2[i]];
        }
    } else {
        arg0->p2 = NULL;
    }
    arg0->u3C = 0;
}

