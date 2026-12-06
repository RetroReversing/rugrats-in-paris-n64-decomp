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
extern void quatToMatrix(f32 *, f32 *);
extern void setIdentityMtx(f32 *);
extern void updateBoneWorldMtx(void *, Bone1F2C4 *, f32 *);

/* Resets every bone to the identity pose (rotation, translation and matrix), then resets the object's playback state and rebuilds the root matrix. */ s32 func_8001F2C4(Obj1F2C4 *skel) {
    Sub1F2C4 *sub = skel->sub;
    f32 rootMtx[16];
    u16 boneIndex;
    Bone1F2C4 *bone = skel->bones;
    for (boneIndex = 0; boneIndex < sub->count; bone++, boneIndex++) {
        bone->q[0] = 0.0f;
        bone->q[1] = 0.0f;
        bone->q[2] = 0.0f;
        bone->q[3] = 1.0f;
        bone->t[0] = 0.0f;
        bone->t[1] = 0.0f;
        bone->t[2] = 0.0f;
        bone->u0 = 0;
        bone->u2 = 0;
        quatToMatrix(bone->q, bone->mtx);
        bone->mtx[12] = bone->t[0];
        bone->mtx[13] = bone->t[1];
        bone->mtx[14] = bone->t[2];
    }
    skel->uC = 0;
    skel->u4 = 0;
    skel->u6 = -1;
    skel->u0 = 0;
    setIdentityMtx(rootMtx);
    updateBoneWorldMtx(sub->root, skel->bones, rootMtx);
    return 1;
}

