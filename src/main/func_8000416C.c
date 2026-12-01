#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 f00, f04, f08, f0C, f10, f14;
    s32 f18;
    u32 f1C;
    s32 f20;
    s32 f24;
} S416C;
s32 func_80004030(S416C *);
s32 func_800278F8(s32);
s32 func_8002798C(void);
extern void *D_80117824;

void func_8000416C(void) {
    S416C sp10;
    u16 var_s1;
    S416C *temp_s0 = *(S416C **)((u8 *)D_80117824 + 0x24);

    for (var_s1 = 0; var_s1 < temp_s0->f1C; var_s1++) {
        sp10.f00 = temp_s0->f00;
        sp10.f04 = temp_s0->f04;
        sp10.f08 = temp_s0->f08;
        sp10.f0C = temp_s0->f0C;
        sp10.f10 = temp_s0->f10;
        sp10.f14 = temp_s0->f14;
        sp10.f18 = temp_s0->f18;
        sp10.f24 = temp_s0->f24;
        func_80004030(&sp10);
        func_800278F8(temp_s0->f20);
    }
    func_8002798C();
}

