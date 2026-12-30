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

/* Points the object's cursor (0x68) at the offset-table entry for index, relative to the table base at 0x64, and clears the counter at 0x60. */ void func_8001E738(void *obj, s32 index) {
    s32 tableBase;

    tableBase = M2C_FIELD(obj, s32 *, 0x64);
    M2C_FIELD(obj, s32 *, 0x68) = (s32) (tableBase + *(s32 *)(((index & 0xFFFF) * 4) + tableBase));
    M2C_FIELD(obj, s16 *, 0x60) = 0;
}

