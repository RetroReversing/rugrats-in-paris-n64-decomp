#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 resetStreamState();
s32 initSlotFlags();
s32 initEntryPoolSlots();
s32 maybeRegisterUpdateCallback();
s32 pushHeapRegion();
s32 enterHeapRegion();
s32 initTaskPool();
s32 initEntryPool();
extern char gStreamDescriptorTable[];
extern s32 gMainHeap;
extern char D_80152B00[];
extern char D_803B5000[];

/* Boot-time setup: claims the MAIN heap region and stores it in gMainHeap, then initialises the entry and task pools that the game uses. */ s32 func_80002E48(void) {
    s32 heap;

    initSlotFlags(1, 1);
    heap = pushHeapRegion(D_80152B00, D_803B5000 - (s32) &D_80152B00, 0, "MAIN", 0xA00, 0);
    gMainHeap = heap;
    enterHeapRegion(heap);
    initEntryPoolSlots(0x40);
    maybeRegisterUpdateCallback(1);
    initEntryPool(0xA, gStreamDescriptorTable);
    resetStreamState();
    initTaskPool(0x4B);
    return 1;
}

