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

/* Returns 1 when point lies inside box (inclusive on every face), otherwise 0. Box layout is min x/y/z at offsets 0/4/8 and max x/y/z at 0xC/0x10/0x14. */ s32 func_8001723C(void *point, void *box) {
    f32 x;
    f32 z;
    f32 y;
    s32 inside;

    x = M2C_FIELD(point, f32 *, 0);
    inside = 0;
    if (!(M2C_FIELD(box, f32 *, 0xC) < x) && !(x < M2C_FIELD(box, f32 *, 0))) {
        z = M2C_FIELD(point, f32 *, 8);
        if (!(M2C_FIELD(box, f32 *, 0x14) < z) && !(z < M2C_FIELD(box, f32 *, 8))) {
            y = M2C_FIELD(point, f32 *, 4);
            if (!(M2C_FIELD(box, f32 *, 0x10) < y) && !(y < M2C_FIELD(box, f32 *, 4))) {
                inside = 1;
            }
        }
    }
    return inside;
}

