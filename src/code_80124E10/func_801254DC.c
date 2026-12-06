#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3_local;

typedef struct {
    char pad0[0x198];
    Vec3_local *m198;
    char pad19C[0x24];
    u8 m1C0;
} Arg1_local;

typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0xC];
    u8 m14;
} Sub0_local;

typedef struct {
    char pad0[0x4];
    Sub0_local *m4;
    char pad8[0x1B8];
    u8 m1C0;
} Arg0_local;

void offsetPointFromOrigin(void *, void *, void *);
u8 aabbOverlaps(void *, void *);
u8 segmentHitsMesh(void *, s32, s32, s32, s32 *, void *, s32 *, void *, void *);

s32 func_801254DC(Arg0_local *arg0, Arg1_local *arg1) {
    u8 sp28[0x10];
    Vec3_local sp38[4];
    u8 sp68[0x10];
    Vec3_local sp78;
    u8 sp88[0x10];
    s32 sp98;
    s32 sp9C;
    s32 i;

    sp98 = 0;
    if (aabbOverlaps(&arg0->m1C0, &arg1->m1C0)) {
        for (i = 0; i < 4; i++) {
            offsetPointFromOrigin(&arg1->m198[i], &arg0->m4->m14, &sp78);
            sp38[i].x = sp78.x;
            sp38[i].y = sp78.y;
            sp38[i].z = sp78.z;
        }
        return segmentHitsMesh(sp38, 4, arg0->m4->m4, 0x100, &sp98, sp68, &sp9C, sp28, sp88);
    }
    return 0;
}

