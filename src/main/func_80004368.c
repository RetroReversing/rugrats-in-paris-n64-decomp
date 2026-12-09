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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
extern M2C_UNK gEffectAnimSequence;
extern s32 gMenuStateBlock;
extern M2C_UNK startEffectFloorCheck;

/* When gMenuStateBlock bit 2 is set, spawns a cursor effect at pos (x, y, z floats) and sets its unit scale and callback. */ void func_80004368(void *pos) {
    void *effect;

    if (gMenuStateBlock & 4) {
        effect = spawnEffectObject(0x5488, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
        if (effect != NULL) {
            M2C_FIELD(effect, M2C_UNK **, 0xA0) = &gEffectAnimSequence;
            do { M2C_FIELD(effect, f32 *, 0xA4) = (f32) M2C_FIELD(pos, f32 *, 0); } while (0);
            M2C_FIELD(effect, f32 *, 0xA8) = (f32) M2C_FIELD(pos, f32 *, 4);
            M2C_FIELD(effect, f32 *, 0xAC) = (f32) M2C_FIELD(pos, f32 *, 8);
            M2C_FIELD(effect, s8 *, 0x10C) = 0x50;
            M2C_FIELD(effect, M2C_UNK **, 0x90) = &startEffectFloorCheck;
            M2C_FIELD(effect, f32 *, 0xE4) = 1.0f;
            M2C_FIELD(effect, f32 *, 0xE0) = 1.0f;
        }
    }
}

