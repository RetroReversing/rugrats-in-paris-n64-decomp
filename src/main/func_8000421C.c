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

M2C_UNK freeEffectObject(void *);             /* extern */
void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK spawnEffectSequenceTask;

/* Per-frame update for a falling effect: once it reaches the floor (y <= -25.6), starts a splash sequence task at its x/z position and frees the effect. */ void func_8000421C(void *effect) {
    void *splashTask;

    if (M2C_FIELD(effect, f32 *, 0xA8) <= -25.6f) {
        splashTask = M2C_FIELD(createEffectTask(&spawnEffectSequenceTask, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
        M2C_FIELD(splashTask, f32 *, 0) = (f32) M2C_FIELD(effect, f32 *, 0xA4);
        M2C_FIELD(splashTask, f32 *, 4) = -25.6f;
        M2C_FIELD(splashTask, f32 *, 8) = (f32) M2C_FIELD(effect, f32 *, 0xAC);
        M2C_FIELD(splashTask, s32 *, 0x18) = 0x14;
        M2C_FIELD(splashTask, s32 *, 0x1C) = 4;
        M2C_FIELD(splashTask, f32 *, 0xC) = 25.6f;
        M2C_FIELD(splashTask, f32 *, 0x10) = 3.072f;
        M2C_FIELD(splashTask, s32 *, 0x14) = 0;
        M2C_FIELD(splashTask, s32 *, 0x20) = 0xA;
        M2C_FIELD(splashTask, s32 *, 0x24) = 0x508050;
        freeEffectObject(effect);
    }
}

