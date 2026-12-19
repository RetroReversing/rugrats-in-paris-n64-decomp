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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
s32 rollPercent(s32); /* matched callee */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern f64 gF64ConstScale256Copy;
extern f64 gDebrisFallScale;
extern s32 gMenuStateBlock;

/* Spawns count debris objects scattered around origin, each with a random scale, fall speed and colour set chosen by colorStyle. */ void func_80003CAC(void *origin, s32 count, s16 yOffset, s16 colorStyle) {
    f32 scale;
    f64 unitScale;
    f64 fallSpeed;
    s32 i;
    s32 var_v0;
    void *debris;

    if (gMenuStateBlock & 4) {
        
i = 0;
if (i < (count & 0xFFFF)) {
    unitScale = gF64ConstScale256Copy;
    for (; i < (count & 0xFFFF); i += 1) {

                    debris = spawnEffectObject(0x5488, 0x1E000126, 0.0f, 0.0f, 0.0f, 0x45);
                    if (debris != NULL) {
                        randomRange(0x3C, 0x5A);
                        M2C_FIELD(debris, f32 *, 0xA4) = (f32) (M2C_FIELD(origin, f32 *, 0) + ((f32) ((f64) randomSymmetric(0x23) * unitScale) / 100.0f));
                        M2C_FIELD(debris, f32 *, 0xA8) = (f32) (M2C_FIELD(origin, f32 *, 4) + (f32) yOffset);
                        M2C_FIELD(debris, f32 *, 0xAC) = (f32) (M2C_FIELD(origin, f32 *, 8) + ((f32) ((f64) randomSymmetric(0x23) * unitScale) / 100.0f));
                        scale = (f32) randomRange(0x1E, 0x32) / 100.0f;
                        M2C_FIELD(debris, f32 *, 0xE4) = scale;
                        M2C_FIELD(debris, f32 *, 0xE0) = scale;
                        if (rollPercent(0x32) & 0xFF) {
                            if (colorStyle == 0) {
                                M2C_FIELD(debris, s32 *, 0x10C) = 0x80707010;
                            } else {
                                M2C_FIELD(debris, s32 *, 0x10C) = 0x80801010;
                            }
                        } else {
                            M2C_FIELD(debris, s32 *, 0x10C) = 0x80808080;
                        }
                        M2C_FIELD(debris, f32 *, 0xF4) = (f32) ((f32) ((f64) randomSymmetric(1) * unitScale) / 100.0f);
                        M2C_FIELD(debris, f32 *, 0xF8) = (f32) ((f32) ((f64) randomRange(0, 3) * unitScale) / 100.0f);
                        M2C_FIELD(debris, f32 *, 0xFC) = (f32) ((f32) ((f64) randomSymmetric(1) * unitScale) / 100.0f);
                        fallSpeed = (f64) randomSymmetric(0x14) * gDebrisFallScale;
                        M2C_FIELD(debris, s16 *, 0x12A) = 0x11;
                        M2C_FIELD(debris, s8 *, 0x11C) = -7;
                        M2C_FIELD(debris, f32 *, 0x104) = -2.048f;
                        M2C_FIELD(debris, f32 *, 0xEC) = (f32) fallSpeed;
                    }
    }
}
    }
}

