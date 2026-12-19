#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 setVoiceGainsLocked();
s32 osRecvMesg();
s32 osSendMesg();
extern u8 gDataBankUpdateEnabled;
extern u8 gDataBankReady[];
extern char gDataBankValue1[];
extern char gDataBankValue2[];
extern char gDataBankValue3[];
extern char gDataBankRingVoiceId[];
extern char gAudioStreamSerials[];
extern char gDataBankMsgQueue[];

/* Updates the stored values of the data bank slot whose id matches. Each slot is 0x1228 bytes: the active flag is at gDataBankReady and the three value bytes sit at +1, +2 and +3, the handle at +0xC, and the id at +0x24 from the slot base. Waits on gDataBankMsgQueue and notifies the slot's queue. Returns 1 if a slot was updated, otherwise 0. */
s32 func_80033498(s32 id, s8 value1, s8 value2, s8 value3, u8 value4) {
    s32 oldHandle;
    s32 slotByteOffset;
    u32 slot;
    s32 slotIndex;

    if (gDataBankUpdateEnabled != 0) {
        for (slot = 0, slotByteOffset = 0; slot < 2U; ++slot, slotByteOffset += 0x1228) {
            if (*(gDataBankReady + slotByteOffset) != 0 && *(s32 *)(gAudioStreamSerials + slotByteOffset) == id) {
                slotIndex = slot;
                goto found;
            }
        }
        slotIndex = -1;
found:
        if (slotIndex != -1) {
            osRecvMesg(gDataBankMsgQueue, 0, 1);
            slotIndex *= 0x1228;
            oldHandle = *(s32 *)(gDataBankRingVoiceId + slotIndex);
            if (oldHandle != -1) {
                setVoiceGainsLocked(oldHandle, value1 & 0xFF, value2 & 0xFF, value3 & 0xFF, (s32) value4);
            }
            *(gDataBankValue2 + slotIndex) = value2;
            *(gDataBankValue3 + slotIndex) = value3;
            *(gDataBankValue1 + slotIndex) = value1;
            osSendMesg(gAudioStreamSerials + 0x124C, 0, 0);
            return 1;
        }
        goto block_10;
    }
block_10:
    return 0;
}

