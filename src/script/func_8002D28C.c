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

M2C_UNK heapFree(s32);                         /* extern */
M2C_UNK heapReleaseBlock(s32);                         /* extern */

/* Frees the object's heap blocks: the block at 0x44 is released, and the block at 0x4C is freed too when flag 0x10000000 is set. */ void func_8002D28C(void *obj) {
  void * arg0;
    s32 block;
    s32 heapBlock;
  arg0 = obj;

    block = M2C_FIELD(arg0, s32 *, 0x44);
    if (block != 0) {
        heapReleaseBlock(block);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
        heapBlock = M2C_FIELD(arg0, s32 *, 0x4C);
        if (heapBlock != 0) {
            heapFree(heapBlock);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
    }
}

