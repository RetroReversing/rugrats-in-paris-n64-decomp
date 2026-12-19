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

M2C_UNK heapFree(s32);                         /* extern */
M2C_UNK heapFreeThunk(s32);                         /* extern */
extern M2C_UNK *gFreeListTail;
extern M2C_UNK *gNodeFreeListHead;
extern s32 gNodePoolCount;

/* Finds the pool node that tracks owner, frees owner's two buffers at +0xC and +0x10, and returns the node to the free list tail. */ void func_8001F024(void *owner) {
    M2C_UNK *oldTail;
    M2C_UNK *node;
    s32 ownedBuf0C;
    s32 ownedBuf10;
    s32 index;
    s32 nodeOwner;

    node = gNodeFreeListHead;
    index = 0;
    if (index < gNodePoolCount) {
do {
        nodeOwner = M2C_FIELD(node, s32 *, 4);
        if (!(nodeOwner != owner))
      break;

            index += 1;
            node += 2;
            } while (index < gNodePoolCount);
    }
    ownedBuf0C = M2C_FIELD(owner, s32 *, 0xC);
    if (ownedBuf0C != 0) {
        heapFreeThunk(ownedBuf0C);
    }
    ownedBuf10 = M2C_FIELD(owner, s32 *, 0x10);
    if (ownedBuf10 != 0) {
        heapFree(ownedBuf10);
    }
    oldTail = gFreeListTail;
    gFreeListTail = node;
    *node = oldTail;
}

