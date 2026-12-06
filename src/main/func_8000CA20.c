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

s32 playBankSfx(s32, M2C_UNK, s16);               /* extern */
f32 vec3DistanceBetween(M2C_UNK, M2C_UNK *);              /* extern */
extern M2C_UNK gEffectOriginX;

/* Plays a sound at full volume within nearDist, fades it linearly out to farDist, and stays silent beyond that; returns -1 when silent. */ s32 func_8000CA20(s32 bank, M2C_UNK sfxId, M2C_UNK pos, f32 nearDist, f32 farDist) {
    f32 dist;
    s32 volume;
    s32 result;

    dist = vec3DistanceBetween(pos, &gEffectOriginX);
    result = -1;
    if (!(farDist < dist)) {
        if (dist <= nearDist) { volume = 0x7F; } else { volume = (s32) (((farDist - dist) * 127.0f) / (farDist - nearDist)); }
        result = playBankSfx(bank, sfxId, (s16) volume);
    }
    return result;
}

