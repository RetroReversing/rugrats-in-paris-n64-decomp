#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to isSlotActiveById in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 gDataBankUpdateEnabled;
extern u8 gDataBankReady;
extern s32 gAudioStreamSerials;

static inline s32 find_active_slot(s32 id) {
    u32 i = 0;
    s32 offset = 0;

    for (; i < 2; i++, offset += 0x1228) {
        if (*(u8 *)((u8 *)&gDataBankReady + offset) != 0 &&
            *(s32 *)((u8 *)&gAudioStreamSerials + offset) == id) {
            return i;
        }
    }
    return -1;
}

/* Looks up the data bank slot (0x1228 bytes each, 2 slots) with the given id and returns whether it is active. */
/* Returns whether the data bank slot with the given id is active. Always 0 while gDataBankUpdateEnabled is clear. */ s32 func_800333FC(s32 id) {
    s32 slotByteOffset;
    if (gDataBankUpdateEnabled != 0) {
        register s32 wantedId = id;
        id = 0;
        slotByteOffset = 0;
        do {
            if (*(u8 *)((u8 *)&gDataBankReady + slotByteOffset) != 0 &&
                *(s32 *)((u8 *)&gAudioStreamSerials + slotByteOffset) == wantedId) {
                goto found;
            }
            id++;
            slotByteOffset += 0x1228;
        } while ((u32)id < 2);
        id = -1;
found:
        wantedId = id;
        if (wantedId != -1) {
            return *(u8 *)((u8 *)&gDataBankReady + wantedId * 0x1228) != 0;
        }
    }
    return 0;
}
