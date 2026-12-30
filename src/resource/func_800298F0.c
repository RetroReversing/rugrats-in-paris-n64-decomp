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

M2C_UNK addResourceRequest(M2C_UNK *, s32, u32 *);       /* extern */
s32 getChainLinkValue(M2C_UNK *, s32);                  /* extern */
M2C_UNK resolveIndexTables(void *, s32, void **);        /* extern */
s32 parseDecimalInt(void *);                          /* extern */
extern u8 gBankTableHead[];
extern M2C_UNK gResourceRequestHead;

/* Resolves each 64-byte part of a loaded resource block's index tables against the handler table, queues a resource request when the descriptor has a numeric id, and returns the block through outBlock. */ s32 func_800298F0(u32 *resBlock, void *entryDesc, u32 **outBlock) {
    void *partTables[4];
    s32 handlers;
    u32 resourceId;
    u32 partCount;
    void *partPtr;

    partCount = *resBlock;
    partPtr = (u32 *) ((s8 *) resBlock + 4);
    partTables[0] = partPtr + (partCount << 6);
    resourceId = 0;
    if (M2C_FIELD(entryDesc, u8 *, 8) != 0) {
        resourceId = parseDecimalInt(entryDesc + 8);
        addResourceRequest(gBankTableHead, resourceId, resBlock);
    }
    handlers = getChainLinkValue(&gResourceRequestHead, resourceId);
    handlers += 4;
    resourceId = 0;
    if (partCount != 0) {
        do {
            resolveIndexTables(partPtr, handlers, partTables);
            resourceId += 1;
            partPtr += 0x40;
        } while (resourceId < partCount);
    }
    M2C_FIELD(entryDesc, u16 *, 2) = (u16) (M2C_FIELD(entryDesc, u16 *, 2) & 0xFFFE);
    *outBlock = resBlock;
    return 1;
}

