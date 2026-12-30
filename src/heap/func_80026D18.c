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

s32 heapBlockSizeFor(s32); /* matched callee */
s32 heapSealBlock(s32);                             /* extern */
M2C_UNK debugPrintf(M2C_UNK *, s32);              /* extern */
extern s32 (*gHeapAllocFn)(void *, s32);
extern M2C_UNK gHeapOutOfHandlesFmt;

/* Allocates size bytes from a heap region through gHeapAllocFn and seals the block; returns the sealed result, or 0 if the allocation fails. */ s32 func_80026D18(void *region, s32 size) {
    s32 block;
    s32 result;

    if (M2C_FIELD(region, s32 *, 4) == 0) {
        debugPrintf(&gHeapOutOfHandlesFmt, M2C_FIELD(region, s32 *, 0x24));
loop_2:
        goto loop_2;
    }
    result = 0;
    if (M2C_FIELD(region, s32 *, 8) == 0) {
        return result;
    }
    block = gHeapAllocFn(region, heapBlockSizeFor(size));
    if (block != 0) {
        result = heapSealBlock(block);
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return result;
    }
    return 0;
}

