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

/* Stores value at slot in state's table (+0x40) and -amount as a float beside it (+0x44), then sets that slot's flag bit (0x100000 << slot) in the state word. */ void func_8002D55C(s32 *state, s32 value, s32 slot, f32 amount) {

    M2C_FIELD(((slot * 4) + (s8 *)state), f32 *, 0x44) = (f32) -amount;
    M2C_FIELD(((slot * 4) + (s8 *)state), s32 *, 0x40) = value;
    *state |= 0x100000 << slot;
}

