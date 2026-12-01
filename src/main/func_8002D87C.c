#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s32 flags;
    u8 pad04[0xC];
    u16 s10;
    u16 s12;
    u8 pad14[8];
    u16 s1C;
    u16 s1E;
} ObjD87C;

s32 func_8002D87C(ObjD87C *arg0, s32 *arg1) {
    if (arg0->flags & 4) {
        if (arg0->s1C >= 0x8000) {
            arg0->s1C = 0;
        }
        return arg1[arg0->s1C];
    } else {
        if (arg0->s10 >= 0x8000) {
            arg0->s10 = 0;
        }
        return arg1[arg0->s10];
    }
}

