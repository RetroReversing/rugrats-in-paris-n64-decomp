#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80236930 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033ED0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioInitSlotPool in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioSlot { struct AudioSlot *next; struct AudioSlot *prev; u8 *buf; s32 a, b; } AudioSlot;
extern AudioSlot *gSlotPool;
extern u8 *gSlotBufferBase;
extern s32 D_80069668;
extern s32 gSlotActiveList;
extern AudioSlot *gSlotFreeList;
extern void *(*gAudioAlloc)(s32, s32);
void osInvalDCache(void *, s32);

/* Allocates the slot array and a 256-byte buffer per slot, then links the slots into the free list. */
/* Allocates the slot array and a 256-byte buffer per slot, then links the slots into the free list. */ void func_80036B00(s32 slotCount) {
    s32 slotIndex;
    void *(**alloc)(s32, s32) = &gAudioAlloc;
    s32 poolBytes;

    gSlotPool = (*alloc)(slotCount * sizeof(AudioSlot), 0);
    poolBytes = slotCount << 8;
    gSlotBufferBase = (*alloc)(poolBytes, 0);
    osInvalDCache(gSlotBufferBase, poolBytes);
    gSlotActiveList = 0;
    gSlotFreeList = gSlotPool;
    gSlotPool[0].buf = gSlotBufferBase;
    gSlotPool[0].prev = NULL;
    for (slotIndex = 1; slotIndex < slotCount; slotIndex++) {
        gSlotPool[slotIndex].prev = &gSlotPool[slotIndex - 1];
        gSlotPool[slotIndex].buf = gSlotBufferBase + slotIndex * 0x100;
        gSlotPool[slotIndex - 1].next = &gSlotPool[slotIndex];
    }
    D_80069668 = 0;
    gSlotPool[slotIndex - 1].next = NULL;
}

