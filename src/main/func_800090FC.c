#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_80021D18(u16);
void func_80007680(void *, u16, void *);
void func_8000D6D4(void *, u16, s32);
typedef struct { void *a; s32 b; s32 c; s32 d; } S10;
extern S10 D_80063C5C;
extern s32 func_8000B194;
extern s32 func_8000B1D4;

void func_800090FC(u16 arg0, u16 arg1, f32 arg2, f32 arg3) {
    S10 sp10 = D_80063C5C;
    func_80021D18(arg0);
    func_8000D6D4(sp10.a, arg1, 1);
    sp10.c = (s32)arg2;
    sp10.d = (s32)arg3;
    if (arg0 == 0x8900) {
        func_80007680(&sp10, arg0, &func_8000B1D4);
    } else {
        func_80007680(&sp10, arg0, &func_8000B194);
    }
}

