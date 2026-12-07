#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s32 gMenuStateBlock;
extern s32 gSpriteSequenceFlags;
extern s32 D_8011F7E0;
extern s32 D_8011F7E4;
extern s32 D_8011F7EC;
extern s32 gFreeSlotMask;
extern s16 gSelectedSfxSlot;
extern s16 gMenuChoice;
extern s16 D_8011F7F8;
extern s16 D_8011F7FA;
extern s8 D_8011F810;
extern s8 gSpriteValueSource;
extern s8 gMenuRowCountA;
extern s8 gMenuRowCountB;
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
        D_8011F810 = 0x5F;
        gSpriteValueSource = 0x2A;
        gMenuRowCountA = 7;
        gMenuRowCountB = 3;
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
    D_8011F7E0 = 0;
    D_8011F7E4 = 0;
    D_8011F7EC = 0;
    gMenuChoice = 0;
    D_8011F7F8 = 0;
    gSelectedListEntry = 0;
    D_8011F7FA = 0x1C - gMenuActiveSlots;
    do {
        *(gPickupTimers + (i & 0xFFFF)) = 0;
        i += 1;
    } while ((u32) (i & 0xFFFF) < 0x11EU);
}

