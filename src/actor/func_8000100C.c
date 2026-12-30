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

/* Sets obj->0x20 to 1 when the anim is on its last frame or the obj has flag 8, else 0; then advances the cursor by one entry. */ s32 func_8000100C(void *obj, s32 *cursor) {
    void *anim;

    anim = M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 4), M2C_UNK **, 0x10);
    if ((M2C_FIELD(anim, s16 *, 4) >= (*M2C_FIELD(anim, u16 **, 0xC) - 1)) || (M2C_FIELD(obj, s32 *, 0x28) & 8)) {
        M2C_FIELD(obj, s32 *, 0x20) = 1;
    } else {
            M2C_FIELD(obj, s32 *, 0x20) = 0;
    }
    *cursor += 4;
    return 0;
}

