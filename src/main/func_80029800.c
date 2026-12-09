#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void addResourceRequest(void *, s32, u32 *);
s32 *getChainLinkValue(void *, s32);
void stepTransformIndex(void *, s32 *);
s32 parseDecimalInt(void *);
extern s32 gResourceRequestHead;
extern s32 gSpawnRequestList;

/* Turns a loaded resource block's relative part offsets into pointers, queues a resource request when the descriptor has a numeric id, and hands the block back through outBlock. */ s32 func_80029800(u32 *block, void *desc, u32 **outBlock) {
    u32 partCount = *block;
    void **partOffsets = (void **)((s8 *)block + 4);
    u32 i;
    s32 resourceId = 0;
    s32 *handlers;
    void *part;

    if (*(u8 *)((s8 *)desc + 8) != 0) {
        resourceId = parseDecimalInt((s8 *)desc + 8);
        addResourceRequest(&gResourceRequestHead, resourceId, block);
    }
    handlers = getChainLinkValue(&gSpawnRequestList, resourceId);
    handlers++;
    for (i = 0; i < partCount; i++) {
        part = (void *)((s32)partOffsets[i] + (s32)block);
        partOffsets[i] = part;
        stepTransformIndex(part, handlers);
    }
    *(u16 *)((s8 *)desc + 2) &= ~1;
    *outBlock = block;
    return 1;
}

