#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 markDataBankSlotLoaded();
s32 osRecvMesg();
s32 osSendMesg();
extern char gAudioStreamSlots[], gDataBankReady[], gDataBankSlotBuffer[], gDataBankLoadState[], gDataBankMsgQueue[];
extern s32 gAudioStreamMode;
extern s32 (*gAudioFreeFn)(s32);

/* Advances the state of a data bank slot. State 1 frees the slot's data through gAudioFreeFn unless the bank mode has bit 0 set. State 2 waits on the bank's message queue, finishes loading the slot and signals completion. */
void func_80033270(s32 slot, s32 unused) {
    u32 slotOffset = slot * 0x1228;

    switch (*(volatile unsigned char *)(gDataBankReady + slotOffset) & 0xff) {
    case 1:
        gDataBankReady[slotOffset] = 0;
        if (!(gAudioStreamMode & 1)) {
            s32 value = *(volatile s32 *)(gDataBankSlotBuffer + slotOffset);
            gAudioFreeFn((s32)value);
        }
        return;
    case 2:
        osRecvMesg(gDataBankMsgQueue, 0, 1);
        do {} while (0);
        markDataBankSlotLoaded(gAudioStreamSlots + slotOffset);
        ((volatile char *)gDataBankReady)[slotOffset] = 3;
        gDataBankLoadState[slot * 0x1228] = 4;
        osSendMesg((char *)&gAudioStreamMode + 4, 0, 0);
    }
}

