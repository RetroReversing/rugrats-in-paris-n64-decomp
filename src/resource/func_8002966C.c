#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void addResourceRequest(void *, s32, u32 *);
void relocateResourceHeader(void *);
s32 parseDecimalInt(void *);
extern s32 gSpawnRequestList;

/* Loads a resource set: if the descriptor has a name, queues a spawn request for its decimal id; then turns each stored offset into a pointer, relocates each object header, clears the pending bit and returns the block through outBlock. */ s32 func_8002966C(u32 *block, void *desc, u32 **outBlock) {
    u32 count = *block;
    void **offsets = (void **)((s8 *)block + 4);
    u32 i;
    void *object;

    if (*(u8 *)((s8 *)desc + 8) != 0) {
        addResourceRequest(&gSpawnRequestList, parseDecimalInt((s8 *)desc + 8), block);
    }
    for (i = 0; i < count; i++) {
        object = (void *)((s32)offsets[i] + (s32)block);
        offsets[i] = object;
        relocateResourceHeader(object);
        *(s32 *)((s8 *)object + 0x34) = 0;
    }
    *(u16 *)((s8 *)desc + 2) &= ~1;
    *outBlock = block;
    return 1;
}

