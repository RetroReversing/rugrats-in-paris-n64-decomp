#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setPitchMtx(M2C_UNK *, s32);              /* extern */
M2C_UNK setYawMtx(M2C_UNK *, s32);              /* extern */
M2C_UNK setRollMtx(M2C_UNK *, s32);              /* extern */
M2C_UNK multiplyMtx4(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

/* Same as buildEulerMatrix, but multiplies the second per-axis matrix by the first, so the first two rotations are applied in the opposite order. */ void func_800227DC(M2C_UNK *outMtx, void *angles) {
    u8 rotA[0x40];
    u8 rotB[0x40];
    u8 rotC[0x40];
    u8 rotAB[0x40];

    setPitchMtx(rotA, M2C_FIELD(angles, s32 *, 0));
    setYawMtx(rotB, M2C_FIELD(angles, s32 *, 4));
    setRollMtx(rotC, M2C_FIELD(angles, s32 *, 8));
    multiplyMtx4(rotB, rotA, rotAB);
    multiplyMtx4(rotAB, rotC, outMtx);
}

