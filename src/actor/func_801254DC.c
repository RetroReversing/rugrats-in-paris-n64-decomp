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

/* Returns nonzero if the probe's quad, moved into the target's space, hits the target's mesh; the boxes are checked first to skip the mesh test. */ s32 func_801254DC(Arg0_local *target, Arg1_local *probe) {
    u8 sp28[0x10];
    Vec3_local quadPoints[4];
    u8 sp68[0x10];
    Vec3_local tempPoint;
    u8 sp88[0x10];
    s32 hit;
    s32 hitIndex;
    s32 i;

    hit = 0;
    if (aabbOverlaps(&target->m1C0, &probe->m1C0)) {
        for (i = 0; i < 4; i++) {
            offsetPointFromOrigin(&probe->m198[i], &target->m4->m14, &tempPoint);
            quadPoints[i].x = tempPoint.x;
            quadPoints[i].y = tempPoint.y;
            quadPoints[i].z = tempPoint.z;
        }
        return segmentHitsMesh(quadPoints, 4, target->m4->m4, 0x100, &hit, sp68, &hitIndex, sp28, sp88);
    }
    return 0;
}

