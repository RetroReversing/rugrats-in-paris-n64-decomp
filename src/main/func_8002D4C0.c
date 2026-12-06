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

s32 hasObjFlag2();                                /* extern */

/* Sets obj's +0x14 coordinate from its +0x10 coordinate, mirrored across the 131072 wrap edge when the flags request it. Does nothing if obj has flag 2 set. */ void func_8002D4C0(void *obj, s32 *flagsPtr) {
    s32 flags;

    do { if (!(hasObjFlag2() & 0xFF)) {
      f32 wrapped;
        flags = *flagsPtr;
        if (flags & 0x20000000) {
            wrapped = -M2C_FIELD(obj, f32 *, 0x10) + 131072.0f;
        } else if (flags & 0x02000000) {
            wrapped = -M2C_FIELD(obj, f32 *, 0x10) - 131072.0f;
        } else {
            wrapped = M2C_FIELD(obj, f32 *, 0x10);
        }
        M2C_FIELD(obj, f32 *, 0x14) = wrapped;
    } } while (0);
}

