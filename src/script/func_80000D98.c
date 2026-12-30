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

/* Reads a command word from the stream and points the owner's entry at the table slot selected by bits 8-15 of that word; the low half is stored in the owner's u2 field and two fields are cleared. */ s32 func_80000D98(void *owner, s32 **cursor) {
    s32 *cmd;
    s32 word;
    s32 table;

    cmd = *cursor;
    word = *cmd;
    *cursor = (s32 *) ((s8 *) cmd + 4);
    table = M2C_FIELD(owner, s32 *, 0x10);
    M2C_FIELD(owner, s32 *, 0xC) = (s32) (table + (*(s32 *)(((u32) (word & 0xFF00) >> 6) + table) * 4));
    M2C_FIELD(owner, s16 *, 0x18) = 0;
    M2C_FIELD(owner, s16 *, 2) = (s16) word;
    M2C_FIELD(owner, s16 *, 0x1A) = 0;
    return 0;
}

