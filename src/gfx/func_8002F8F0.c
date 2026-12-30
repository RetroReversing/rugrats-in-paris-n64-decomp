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

M2C_UNK transformVertexXs(s32, M2C_UNK, s32, s32);      /* extern */

/* Transforms count positions by the matrix and writes the s16 X, Y and Z components of each output vertex, one axis per pass. */ void func_8002F8F0(s32 count, M2C_UNK srcPos, s32 outVtx, s32 matrix) {
    s32 outField;
    s32 matrixColumn;
    s32 axis;

    outField = outVtx;
    matrixColumn = matrix;
    axis = 0;
    do {
        do { transformVertexXs(count, srcPos, outField, matrixColumn); } while (0);
        do { outField += 2; } while (0);
        axis += 1;
        matrixColumn += 4;
    } while (axis < 3);
}

