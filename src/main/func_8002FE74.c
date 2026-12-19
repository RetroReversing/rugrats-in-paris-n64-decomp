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

M2C_UNK heapFree(M2C_UNK *);                   /* extern */
extern M2C_UNK *gCachedResourceList;
extern M2C_UNK *gInUseSecondaryList;
extern M2C_UNK *gResourcePendingFreeList;
extern M2C_UNK *gCachedSecondaryHead;
extern M2C_UNK *gPendingFreeList;

/* Frees every block still queued on the five pending-free lists, emptying each list as it goes. */ s32 func_8002FE74(s32 arg0) {
    M2C_UNK *block;
    M2C_UNK *blockB;
    M2C_UNK *blockC;
    M2C_UNK *blockD;
    M2C_UNK *blockE;

    if (gCachedResourceList != NULL) {
loop_1:
        block = gCachedResourceList;
        gCachedResourceList = *block;
        heapFree(block);
        if (gCachedResourceList != NULL) {
            goto loop_1;
        }
    }
    while (gResourcePendingFreeList != NULL) {
        blockB = gResourcePendingFreeList;
        gResourcePendingFreeList = *blockB;
        heapFree(blockB);
    }
    if (gCachedSecondaryHead != NULL) {
loop_6:
        blockC = gCachedSecondaryHead;
        gCachedSecondaryHead = *blockC;
        heapFree(blockC);
        if (gCachedSecondaryHead != NULL) {
            goto loop_6;
        }
    }
    while (gInUseSecondaryList != NULL) {
        blockD = gInUseSecondaryList;
        gInUseSecondaryList = *blockD;
        heapFree(blockD);
    }
    if (gPendingFreeList != NULL) {
        do {
            blockE = gPendingFreeList;
            gPendingFreeList = *blockE;
            heapFree(blockE);
        } while (gPendingFreeList != NULL);
    }
    return 1;
}

