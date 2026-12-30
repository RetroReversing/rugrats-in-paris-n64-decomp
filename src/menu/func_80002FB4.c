#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s32 gMenuStateBlock;
extern s32 gSpriteSequenceFlags;
extern s32 gCollectedBitsLo;
extern s32 gCollectedBitsHi;
extern s32 gProgressStateWord;
extern s32 gFreeSlotMask;
extern s16 gSelectedSfxSlot;
extern s16 gMenuChoice;
extern s16 gSecondaryCounter;
extern s16 gResultsBaseCount;
extern s8 gSfxMasterVolume;
extern s8 gMainVolumeLevel;
extern s8 gMenuRowCountA;
extern s8 gMenuVolumeRowCount;
extern s8 gSfxNameIndex;
extern s8 gSfxTestNumber;
extern s8 gSfxLabelIndex;
extern u8 gMenuActiveSlots;
extern s8 gNumPlayers;
extern char gPickupTimers[];
extern s8 gSelectedListEntry;
extern s8 gSfxVariant;

/* Resets the menu and player state globals to their defaults, and clears the pickup timer table. */
void func_80002FB4(void) {
    s32 i;

    if (!(gSpriteSequenceFlags & 0x80)) {
        gMenuStateBlock = 0x36;
        gSfxMasterVolume = 0x5F;
        gMainVolumeLevel = 0x2A;
        gMenuRowCountA = 7;
        gMenuVolumeRowCount = 3;
        gMenuActiveSlots = 2;
    }
    i = 0;
    gSelectedSfxSlot = 4;
    gFreeSlotMask = 0x1FFF;
    gNumPlayers = 1;
    gSfxNameIndex = 0;
    gSfxTestNumber = 0;
    gSfxLabelIndex = 0;
    gSfxVariant = 0;
    gCollectedBitsLo = 0;
    gCollectedBitsHi = 0;
    gProgressStateWord = 0;
    gMenuChoice = 0;
    gSecondaryCounter = 0;
    gSelectedListEntry = 0;
    gResultsBaseCount = 0x1C - gMenuActiveSlots;
    do {
        *(gPickupTimers + (i & 0xFFFF)) = 0;
        i += 1;
    } while ((u32) (i & 0xFFFF) < 0x11EU);
}

