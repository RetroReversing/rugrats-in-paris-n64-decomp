#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_80019E24(void *, f32, f32, s32);
extern void *D_8009E930;
extern s32 func_801254DC;

s32 func_80131594(void *arg0) {
    f32 v1 = (*(f32 *)((s8 *)&func_801254DC + 0x14) * 1408.0f) + 64.0f;
    f32 v2 = *(f32 *)((s8 *)arg0 + 0x78) + 1.5707963f;
    void *p = D_8009E930;
    *((s8 *)&func_801254DC + 7) = 0;
    func_80019E24(p, v1, v2, 1);
    *(s32 *)((s8 *)&func_801254DC + 0x18) = 0x1E;
    *(s32 *)((s8 *)&func_801254DC + 0x1C) = 2;
    return 0;
}

