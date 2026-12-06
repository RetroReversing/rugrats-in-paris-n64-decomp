#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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

/* Stamps DEADDEAD guard words at both ends of a heap block and returns the offset of its 8-byte aligned end. */
s32 func_80027430(HeapBlock *block) {
    s32 *temp;
    s32 *temp2;
    temp2 = (s32 *)block->addr;
    *temp2 = 0xDEADDEAD;
    temp = (void *)block->addr;
    temp = (void *)((char *)temp + (s32)block->size);
    (*(s32 *)((s8 *)temp + (-4))) = 0xDEADDEAD;
    return ((s32)(block->addr + 7) & ~7) + 8;
}
