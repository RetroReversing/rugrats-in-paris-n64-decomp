#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u8 pad[0x60]; s16 timer; u16 pad2; s32 u64; s32 *pc; } Script;
typedef s32 (*OpFn)(Script *, s32 **);
extern OpFn D_80060540[];
void func_8001E75C(Script *arg0) {
    if (arg0->timer > 0) {
        arg0->timer--;
        if (arg0->timer > 0) {
            return;
        }
    }
    do {
        s32 *p = arg0->pc;
        OpFn fn = D_80060540[*(u16 *)p];
        arg0->pc = p + 1;
        if (fn(arg0, &arg0->pc) == 1) {
            break;
        }
    } while (1);
}

