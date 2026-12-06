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

s32 heapPoolPop(void **, s32, s32); /* matched callee */
void nodePoolPush(void **, void *); /* matched callee */
M2C_UNK unlinkNode(void *, void *);              /* extern */
extern void *(*gHeapFindFreeFn)(s32);

/* Allocates size bytes from a heap region's free list: takes a block header from the pool, splits the first free block that fits (or removes it whole), and moves the header to the used list. Returns the new block, or 0 if none fits. */ s32 func_80026E50(void *region, s32 size) {
    s32 newBlock;
    void **pool;
    void *block;

    block = gHeapFindFreeFn(M2C_FIELD(region, s32 *, 8));
    pool = region + 4;
    if (block == NULL) {
        return 0;
    }
    newBlock = heapPoolPop(pool, M2C_FIELD(block, s32 *, 4), size);
    if (M2C_FIELD(block, s32 *, 8) == size) {
        unlinkNode(region + 8, block);
        nodePoolPush(pool, block);
    } else {
        M2C_FIELD(block, s32 *, 4) = (s32) (M2C_FIELD(block, s32 *, 4) + size);
        M2C_FIELD(block, s32 *, 8) = (s32) (M2C_FIELD(block, s32 *, 8) - size);
    }
    nodePoolPush(region + 0xC, (void *) newBlock);
    return newBlock;
}

