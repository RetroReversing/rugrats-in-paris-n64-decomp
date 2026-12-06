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
M2C_UNK linkNodeRun(s32, s32);                    /* extern */
M2C_UNK reportFatalDebugMessage(M2C_UNK *);                   /* extern */
extern M2C_UNK gOutOfMemoryMsg;
extern void *gFreeHeapRegions;
extern void *gHeapRegions;

/* Takes a region node from the free list, pushes it onto the active heap-region stack, and carves its table and pool out of the given block. */ s32 func_8002675C(s32 poolBase, s32 poolSize, s32 arg2, s32 arg3, s32 entryCount, u16 flags16) {
    
    s32 entryBytes;
    s32 tableStart;
    s32 alignedStart;
    void *region;
    void *nextFree;

    if (gFreeHeapRegions == NULL) {
        reportFatalDebugMessage(&gOutOfMemoryMsg);
for (;;)
{
        continue;
break;
}
    }
    region = gFreeHeapRegions;
    nextFree = M2C_FIELD(region, M2C_UNK **, 0);
    M2C_FIELD(region, M2C_UNK **, 0) = (void *) gHeapRegions;
    gHeapRegions = region;
    M2C_FIELD(region, s32 *, 0x1C) = arg2;
    M2C_FIELD(region, u16 *, 0x28) = flags16;
    M2C_FIELD(region, s32 *, 0x24) = arg3;
    M2C_FIELD(region, s32 *, 0xC) = 0;
    M2C_FIELD(region, s32 *, 0x10) = 0;
    M2C_FIELD(region, s32 *, 4) = poolBase;
    gFreeHeapRegions = nextFree;
    linkNodeRun(poolBase, entryCount);
    entryBytes = entryCount * 0xC;
    poolSize -= entryBytes;
    tableStart = poolBase + entryBytes;
    alignedStart = (tableStart + 7) & ~7;
    poolSize -= alignedStart - tableStart;
    M2C_FIELD(region, s32 *, 0x14) = alignedStart;
    poolSize &= ~7;
    M2C_FIELD(region, s32 *, 0x18) = poolSize;
    M2C_FIELD(region, s32 *, 8) = heapPoolPop(region + 4, M2C_FIELD(region, s32 *, 0x14), poolSize);
    return M2C_FIELD(region, s32 *, 0x20);
}

