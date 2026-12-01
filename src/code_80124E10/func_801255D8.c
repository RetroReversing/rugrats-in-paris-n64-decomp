#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3_1255D8;
void *func_800277D0(s32 *, void *, s32, s32, s32, s32, s32);
extern u16 D_80127A20;
extern s32 func_80125678;
extern s32 D_80125E70;

void func_801255D8(s32 arg0, Vec3_1255D8 *arg1) {
    u8 *temp_v0;
    s32 id = D_80127A20 | 0x40000;
    temp_v0 = *(u8 **)((u8 *)func_800277D0(&func_80125678, &D_80125E70, id, 0xC8, 0xFFC, 0x8C, 0) + 0x24);
    D_80127A20 += 1;
    *(s32 *)temp_v0 = arg0;
    *(Vec3_1255D8 *)(temp_v0 + 8) = *arg1;
}

