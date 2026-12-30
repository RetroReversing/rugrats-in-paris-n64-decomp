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

/* Reads the next type id from the cursor and returns 0 if it matches the object's type, advancing the cursor; otherwise rewinds the cursor and returns 1. */ s32 func_80000EDC(void *obj, s32 **cursor) {
    s32 *entry;
    s32 *entryPos;
    s32 entryType;

    entryPos = *cursor;
    entry = entryPos;
    entryType = *entry;
    *cursor = (s32 *) ((s8 *) entry + 4);
    if ((*(s16 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)obj + 4)) + 0x10)) + 4)) == entryType) {
        return 0;
    }
    *cursor = (s32 *) ((s8 *) entry - 4);
    return 1;
}

