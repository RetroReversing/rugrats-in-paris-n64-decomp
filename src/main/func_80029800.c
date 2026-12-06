#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void addResourceRequest(void *, s32, u32 *);
s32 *getChainLinkValue(void *, s32);
void stepTransformIndex(void *, s32 *);
s32 parseDecimalInt(void *);
extern s32 D_800C0D7C;
extern s32 gSpawnRequestList;

s32 func_80029800(u32 *block, void *desc, u32 **outBlock) {
    u32 count = *block;
    void **offsets = (void **)((s8 *)block + 4);
    u32 i;
    s32 id = 0;
    s32 *table;
    void *object;

    if (*(u8 *)((s8 *)desc + 8) != 0) {
        id = parseDecimalInt((s8 *)desc + 8);
        addResourceRequest(&D_800C0D7C, id, block);
    }
    table = getChainLinkValue(&gSpawnRequestList, id);
    table++;
    for (i = 0; i < count; i++) {
        object = (void *)((s32)offsets[i] + (s32)block);
        offsets[i] = object;
        stepTransformIndex(object, table);
    }
    *(u16 *)((s8 *)desc + 2) &= ~1;
    *outBlock = block;
    return 1;
}

