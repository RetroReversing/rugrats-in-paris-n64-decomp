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

f32 vec3DistanceBetween(void *, void *); /* matched callee */
M2C_UNK setSfxSlotVolume(s32, s16);                    /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
extern M2C_UNK gEffectOriginX;
extern void *gCurrentTask;

/* Each frame, fades a distance SFX's volume by its distance from the listener (gEffectOriginX), then waits 10 frames. Loops forever. */ void func_8000CE44(void) {
    f32 dist;
    f32 nearDist;
    f32 farDist;
    s32 volume;
    void *sfx;
    M2C_UNK *sfxData;

    sfxData = M2C_FIELD(gCurrentTask, M2C_UNK **, 0x24);
    sfx = sfxData;
for (;;)
{
    dist = vec3DistanceBetween(M2C_FIELD(sfx, M2C_UNK **, 0x10), &gEffectOriginX);
    farDist = M2C_FIELD(sfx, f32 *, 0x18);
    volume = 0;
    if (!(farDist < dist)) {
        nearDist = M2C_FIELD(sfx, f32 *, 0x14);
        volume = 0x7F;
        if (!(dist <= nearDist)) {
            volume = (s32) (((farDist - dist) * 127.0f) / (farDist - nearDist));
        }
    }
    setSfxSlotVolume(M2C_FIELD(sfx, s32 *, 0), (s16) volume);
    waitFrames(0xA);
    continue;
break;
}
}

