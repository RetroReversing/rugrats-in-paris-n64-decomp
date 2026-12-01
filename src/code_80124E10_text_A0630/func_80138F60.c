#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_8001DC84(s32);
void func_800278F8(s32);
void func_8002798C(void);
extern struct { f32 v; } D_80121420;

void func_80138F60(void) {
    f32 target;
    f32 step;
    s32 i;

    func_8001DC84(0xBE);
    target = D_80121420.v + 1.5707963f;
    step = (target - D_80121420.v) / 12.0f;
    for (i = 0; i < 12; i++) {
        D_80121420.v += step;
        func_800278F8(1);
    }
    D_80121420.v = target;
    while (D_80121420.v >= 6.283185f) D_80121420.v -= 6.283185f;
    while (D_80121420.v < 0.0f) D_80121420.v += 6.283185f;
    func_8002798C();
}

