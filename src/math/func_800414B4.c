#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80240844 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AB84 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to buildAxisTransform in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 workerLockAcquire(void);
s32 workerLockRelease(void);
void crossVec3(void *, void *, void *);
s32 invertAffineTransform(void *, f32 *);
extern u8 gAudioReady;
typedef struct { s32 x,y,z; } Vec3s;
/* Builds a transform's axis matrix from three points and a negated offset, stores its inverse and scale, and returns 0 when audio is not ready. */ /* Stores three points and a negated offset into transform, derives the inverse 3x4 affine matrix and scale; returns 0 if the worker is inactive. */ s32 func_800414B4(void *transform, Vec3s *pointA, Vec3s *pointB, Vec3s *pointC, f32 *negOffset, u8 scaleByte) {
    s32 ok;
    f32 matrix[12];
    if (!gAudioReady) {
        ok = 0;
    } else {
        workerLockAcquire();
        *(Vec3s *)((s8 *)transform + 0xC) = *pointA;
        *(Vec3s *)((s8 *)transform + 0x18) = *pointB;
        *(Vec3s *)((s8 *)transform + 0x24) = *pointC;
        *(f32 *)((s8 *)transform + 0x3C) = -negOffset[0];
        *(f32 *)((s8 *)transform + 0x40) = -negOffset[1];
        *(f32 *)((s8 *)transform + 0x44) = -negOffset[2];
        crossVec3((s8 *)transform + 0x30, (s8 *)transform + 0x3C, (s8 *)transform + 0x24);
        matrix[0] = *(f32 *)((s8 *)transform + 0x30);
        matrix[3] = *(f32 *)((s8 *)transform + 0x34);
        matrix[6] = *(f32 *)((s8 *)transform + 0x38);
        matrix[1] = *(f32 *)((s8 *)transform + 0x3C);
        matrix[4] = *(f32 *)((s8 *)transform + 0x40);
        matrix[7] = *(f32 *)((s8 *)transform + 0x44);
        matrix[2] = *(f32 *)((s8 *)transform + 0x24);
        matrix[5] = *(f32 *)((s8 *)transform + 0x28);
        matrix[8] = *(f32 *)((s8 *)transform + 0x2C);
        matrix[9] = *(f32 *)((s8 *)transform + 0xC);
        matrix[10] = *(f32 *)((s8 *)transform + 0x10);
        matrix[11] = *(f32 *)((s8 *)transform + 0x14);
        invertAffineTransform((s8 *)transform + 0x48, matrix);
        *(f32 *)((s8 *)transform + 0x84) = scaleByte * 0.007874016f;
        workerLockRelease();
        ok = 1;
    }
    return ok;
}
