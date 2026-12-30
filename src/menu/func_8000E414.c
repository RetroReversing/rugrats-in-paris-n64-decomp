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

f32 getAlignedTextX(s32, M2C_UNK *);                  /* extern */
M2C_UNK spawnTextSprites(s32, M2C_UNK, f32, f32);  /* extern */

/* Spawns the item's label text, if it has one, centred on the aligned X position at a fixed height of 20. */ void func_8000E414(void *item) {
    M2C_UNK textX;
    s32 text;
    s32 label;

    label = M2C_FIELD(item, s32 *, 0xC);
    text = label;
    if (text != 0) {
        spawnTextSprites(text, 0x1FF, getAlignedTextX(text, &textX), 20.0f);
    }
}

