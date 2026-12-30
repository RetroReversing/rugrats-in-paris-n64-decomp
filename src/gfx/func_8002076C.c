#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

M2C_UNK clampVec3Unit(f32 *);                       /* extern */
extern f64 gDoubleConst_1_0_AmbientStep;
extern s8 gAmbientSaturatedFlag;
extern f32 gAmbientColor;
extern f32 gAmbientColorG;
extern f32 gAmbientColorB;

/* Adds a delta to the ambient color, clamps it to the unit range, and sets gAmbientSaturatedFlag when all three channels are at full. */ void func_8002076C(f32 deltaR, f32 deltaG, f32 deltaB) {
    f32 *ambient;
    { ambient = &gAmbientColor;
 (*ambient) += deltaR;
    gAmbientColorG += deltaG;
    gAmbientColorB += deltaB; }
    clampVec3Unit(ambient);
    if (((f64) (*ambient) == gDoubleConst_1_0_AmbientStep) && ((f64) gAmbientColorG == gDoubleConst_1_0_AmbientStep) && ((f64) gAmbientColorB == gDoubleConst_1_0_AmbientStep)) {
        gAmbientSaturatedFlag = 1;
        return;
    }
    gAmbientSaturatedFlag = 0;
}

