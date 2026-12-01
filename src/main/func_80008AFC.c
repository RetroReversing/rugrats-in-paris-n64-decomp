#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern void func_80021D18(u16);
extern void func_8000D6D4(s32, u16, s32);
extern void func_80007680(void *, u16, s32);
extern s32 D_8005881C;
extern s32 D_80058824;
extern s32 D_80058828;
void func_80008AFC(s32 a0, u16 a1, f32 a2, f32 a3) {
    s32 *p = &D_8005881C;
    func_80021D18(a1);
    func_8000D6D4(*p, a0, 1);
    D_80058824 = (s32)a2;
    D_80058828 = (s32)a3;
    func_80007680(p, a1, 0);
}

