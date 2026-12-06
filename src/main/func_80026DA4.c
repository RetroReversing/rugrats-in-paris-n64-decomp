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

s32 heapRegionAlloc();
void *heapFindUsedBlock();
s32 unlinkNode();
s32 heapInsertFreeBlock();
s32 heapSealBlock();
s32 checkHeapBlockGuards();
s32 memcpy();

/* Moves a heap block to a new block of newSize: allocates the new block, copies the smaller of the two sizes, frees the old block and returns the new one sealed, or 0 if allocation fails. */ s32 func_80026DA4(void *heap, void *oldBlock, s32 newSize) {
    s32 newHandle;
    u32 oldSize;
    u32 copySize;
    void *newBlock;

    newHandle = heapRegionAlloc(heap, newSize);
    if (newHandle == 0) {
        return 0;
    }
    newBlock = heapFindUsedBlock(M2C_FIELD(heap, s32 *, 0xC), newHandle);
    copySize = M2C_FIELD(newBlock, u32 *, 8);
    oldSize = M2C_FIELD(oldBlock, u32 *, 8);
    if (oldSize < copySize) {
        copySize = oldSize;
    }
    memcpy(M2C_FIELD(newBlock, s32 *, 4), M2C_FIELD(oldBlock, s32 *, 4), copySize);
    checkHeapBlockGuards(oldBlock);
    unlinkNode(heap + 0xC, oldBlock);
    heapInsertFreeBlock(heap, oldBlock);
    return heapSealBlock(newBlock);
}

