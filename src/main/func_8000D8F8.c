#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 f00; s32 f04; u8 pad[0x10]; } EntryD8F8;
extern EntryD8F8 D_8005B8EC[];
f32 func_8000D8F8(void *arg0, f32 *arg1) {
    u8 pad[8];
    s32 idx = *(s32 *)((s8 *)arg0 + 4) & 0xF;
    f32 ret = (f32)D_8005B8EC[idx].f04;
    *arg1 = (f32)D_8005B8EC[idx].f00;
    return ret;
}

