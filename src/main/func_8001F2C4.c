#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Bone1F2C4 {
    u16 u0; u16 u2; u32 u4;
    f32 q[4];
    f32 t[3];
    f32 mtx[16];
    u8 pad[0x40];
} Bone1F2C4;
typedef struct Sub1F2C4 { u16 u0; u16 count; void *root; } Sub1F2C4;
typedef struct Obj1F2C4 { u16 u0; u16 u2; s16 u4; s16 u6; Sub1F2C4 *sub; u32 uC; u32 u10; Bone1F2C4 bones[1]; } Obj1F2C4;
extern void func_800234FC(f32 *, f32 *);
extern void func_80022520(f32 *);
extern void func_8001FA94(void *, Bone1F2C4 *, f32 *);

s32 func_8001F2C4(Obj1F2C4 *arg0) {
    Sub1F2C4 *sub = arg0->sub;
    f32 sp10[16];
    u16 i;
    Bone1F2C4 *b = arg0->bones;
    for (i = 0; i < sub->count; b++, i++) {
        b->q[0] = 0.0f;
        b->q[1] = 0.0f;
        b->q[2] = 0.0f;
        b->q[3] = 1.0f;
        b->t[0] = 0.0f;
        b->t[1] = 0.0f;
        b->t[2] = 0.0f;
        b->u0 = 0;
        b->u2 = 0;
        func_800234FC(b->q, b->mtx);
        b->mtx[12] = b->t[0];
        b->mtx[13] = b->t[1];
        b->mtx[14] = b->t[2];
    }
    arg0->uC = 0;
    arg0->u4 = 0;
    arg0->u6 = -1;
    arg0->u0 = 0;
    func_80022520(sp10);
    func_8001FA94(sub->root, arg0->bones, sp10);
    return 1;
}

