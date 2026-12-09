#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s8 gDataBankUpdateEnabled;
extern u8 gDataBankOwnsTable, gDataBankReady[];
extern s32 gDataBankTable, gDataBankBufs[], gAudioStreamMode, gDataBankUpdateHook;
extern void (*gAudioFreeFn)(s32);
void processDataBankSlot();
void workerLockAcquire(void);
void clearDmaQueueReady();
void workerLockRelease();

/* Shuts down the data bank system: waits until the bank slot scan settles, clears the initialised flag under the worker lock, then frees the loaded banks. */
void func_80033D80(s32 slot, s32 expectedSlot) {
    s32 pass, bankIndex, slotOffset;
    s32 *bankPtr;

    for (pass = 0; pass < 2; pass++) {
        processDataBankSlot(pass, expectedSlot);
        expectedSlot = 2;
    }
again:
    slot = 0;
    slotOffset = 0;
scan:
    if (gDataBankReady[slotOffset]) goto checked;
    slot++;
    slotOffset += 0x1228;
    if (slot < 2) goto scan;
checked:
    if (slot != expectedSlot) goto again;
    gDataBankUpdateEnabled = 0;
    workerLockAcquire();
    gDataBankUpdateHook = 0;
    clearDmaQueueReady();
    workerLockRelease();
    if (gDataBankTable && gDataBankOwnsTable) gAudioFreeFn(gDataBankTable);
    if (gAudioStreamMode & 1) {
        bankPtr = gDataBankBufs;
        for (bankIndex = 0; bankIndex < 2; bankIndex++) gAudioFreeFn(*bankPtr++);
    }
}
