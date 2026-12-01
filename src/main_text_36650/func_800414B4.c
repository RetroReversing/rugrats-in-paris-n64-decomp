#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80240844 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AB84 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to buildAxisTransform in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80038FC4(void);
s32 func_8003900C(void);
void func_80042264(void *, void *, void *);
s32 func_800422C8(void *, f32 *);
extern u8 D_80060E50;
typedef struct { s32 x,y,z; } Vec3s;
/* Stores three points and a negated offset into transform, derives the inverse 3x4 affine matrix and scale; returns 0 if the worker is inactive. */ s32 func_800414B4(void *transform, Vec3s *pointA, Vec3s *pointB, Vec3s *pointC, f32 *negOffset, u8 scaleByte) {
    s32 success;
    f32 matrix[12];
    if (!D_80060E50) {
        success = 0;
    } else {
        func_80038FC4();
        *(Vec3s *)((s8 *)transform + 0xC) = *pointA;
        *(Vec3s *)((s8 *)transform + 0x18) = *pointB;
        *(Vec3s *)((s8 *)transform + 0x24) = *pointC;
        *(f32 *)((s8 *)transform + 0x3C) = -negOffset[0];
        *(f32 *)((s8 *)transform + 0x40) = -negOffset[1];
        *(f32 *)((s8 *)transform + 0x44) = -negOffset[2];
        func_80042264((s8 *)transform + 0x30, (s8 *)transform + 0x3C, (s8 *)transform + 0x24);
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
        func_800422C8((s8 *)transform + 0x48, matrix);
        *(f32 *)((s8 *)transform + 0x84) = scaleByte * 0.007874016f;
        func_8003900C();
        success = 1;
    }
    return success;
}
