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

M2C_UNK initTrackSet(s32, void *, s32);            /* extern */

/* Reads a frame number from the command stream, advances the stream, then re-samples the owner's track set at that frame if an animation is active. */ s32 func_80000C5C(void *owner, s32 **cursor) {
    s32 frame;
    s32 *cmd;
    s32 anim;
    void *trackSet;

    cmd = *cursor;
    frame = *cmd;
    *cursor = (s8 *) cmd + 4;
    trackSet = M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 4), M2C_UNK **, 0x10);
    anim = M2C_FIELD(trackSet, s32 *, 0xC);
    if (anim != 0) {
        initTrackSet(anim, trackSet, frame);
    }
    return 0;
}

