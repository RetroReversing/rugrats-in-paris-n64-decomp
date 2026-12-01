#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_8000D6D4(s8 *, s32, s32);
void func_8000E370(void *, s32);
void func_80021CB4(s32);
void func_80021F90(s32, s32);

typedef struct {
    s8 *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} S5ACA0;
extern S5ACA0 D_8005ACA0;
extern s32 D_800C1DC0;

void func_8000BCEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 id;
    s8 *str;

    D_8005ACA0.unk4 = arg3;
    D_8005ACA0.unk8 = arg1;
    D_8005ACA0.unkC = arg2;
    str = D_8005ACA0.unk0;
    func_8000D6D4(str, D_800C1DC0 / 60, 1);
    str[1] = 0x3A;
    func_8000D6D4(str + 2, D_800C1DC0 % 60, 2);
    id = arg0 - 0x4153;
    func_80021CB4(id);
    func_8000E370(&D_8005ACA0, id);
    func_80021F90(id, arg4);
}

