#include "common_local_source_1129576400411.h"

s32 func_800190D8(void *, void *, void *, u32 *, u32 *);
extern struct { void *v; } D_8009E928;

s32 func_8010DFB8(void *arg0) {
    u8 sp18[0x10];
    u32 sp28;
    u32 sp2C;
    return func_800190D8(arg0, D_8009E928.v, sp18, &sp28, &sp2C) & 0xFF;
}
