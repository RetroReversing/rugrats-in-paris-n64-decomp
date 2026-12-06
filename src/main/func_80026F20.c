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

/* Allocates size bytes from the end of a free block in the heap region, records the allocation on the used list, and returns its address. Removes the free block when it is used up. */ /* Allocates size bytes from the end of a free block in the heap region, moves the block to the used list, and returns its address. Gives up the block when it is used up. */ s32 func_80026F20(void *region, s32 size) {
    s32 allocAddr;
    void **poolHead;
    void **usedHead;
    void *block;

    block = gHeapFindFreeFn(M2C_FIELD(region, s32 *, 8));
    { s32 blockSize = M2C_FIELD(block, s32 *, 8); poolHead = region + 4;
    allocAddr = heapPoolPop(poolHead, M2C_FIELD(block, s32 *, 4) + (blockSize - size), size); }
    if ((M2C_FIELD(block, s32 *, 8)) == size) {
        unlinkNode(region + 8, block);
        nodePoolPush(poolHead, block);
        usedHead = region + 0xC;
    } else {
        M2C_FIELD(block, s32 *, 8) = (s32) ((M2C_FIELD(block, s32 *, 8)) - size);
        usedHead = region + 0xC;
    }
    nodePoolPush(usedHead, (void *) allocAddr);
    return allocAddr;
}

