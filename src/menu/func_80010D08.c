#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void menuOpenWindow();
void spawnMenuSprites();
s32 isMemCardPlugged();
void setVolumeClamped();
void setSfxMasterVolume();
void freeObjectsById();
s32 pushMenuState();
s32 memCardLoad();
s32 waitFrames();
extern char gMsgRetrievingGameDataDesc[];
extern char gMsgGameDataRestoredDesc[];
extern char gMemCardLoadResult3Menu[];
extern char gMemCardRestoreMenuState2[];
extern char gMemCardRestoreMenuState10[];
extern char gMemCardRestoreMenuState11[];
extern char gMemCardNotPluggedMenu[];
extern char gMemCardRestoreMenuState7[];
extern char gMemCardLoadResult8Menu[];
extern char gSaveGameBuffer[];
typedef struct { s32 unk0; u8 pad[0x18]; u16 unk1C[5]; u16 unk26[5]; } BufBE93C;
extern BufBE93C gMenuStateSnapshot;
extern s32 gMenuSnapshotCollectedBitsLo;
extern s32 gMenuSnapshotCollectedBitsHi;
extern s32 gMenuSnapshotStateWord;
extern s32 gMenuSnapshotFreeSlotMask;
extern u16 gMenuSnapshotSelectedSfxSlot;
extern u16 gMenuSnapshotSecondaryCounter;
extern u16 gMenuSnapshotChoice;
extern u16 gMenuSnapshotResultsBaseCount;
extern u8 gMenuSnapshotUnkF810;
extern u8 gMenuSnapshotMainVolume;
extern u8 gMenuSnapshotActiveSlots;
extern char gMenuSnapshotPickupTimers[];
extern u8 gMenuSnapshotSfxVariant;
extern void *gActiveMenu;
typedef struct { s32 unk0; u8 pad[0x20]; u16 unk24[5]; u16 unk2E[5]; } SaveF7D8;
extern SaveF7D8 gMenuStateBlock;
extern s32 gCollectedBitsLo;
extern s32 gCollectedBitsHi;
extern s32 gProgressStateWord;
extern s32 gFreeSlotMask;
extern u16 gSelectedSfxSlot;
extern u16 gMenuChoice;
extern u16 gSecondaryCounter;
extern u16 gResultsBaseCount;
extern u8 gSfxMasterVolume;
extern u8 gMainVolumeLevel;
extern u8 gMenuActiveSlots;
extern char gPickupTimers[];
extern u8 gSfxVariant;
extern s8 gPendingMenuAction;

/* When the active menu has flag 1 set, copies the snapshot in the D_800BE9xx block back into the save state, then shows the menu for the current id, or the default menu. */ void func_80010D08(void) {
    s32 *menuAsset;
    s32 *var_s2;
    s32 *var_s3;
    s32 menuId;
    s32 i;
    
    
    char *var_s1;
    char *var_t9;
    u16 temp_v0_2;
    u16 temp_v0_3;

    if (M2C_FIELD(gActiveMenu, s32 *, 8) & 1) {
        if (!(isMemCardPlugged() & 0xFF)) {
            menuAsset = gMemCardNotPluggedMenu;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        }
        menuId = memCardLoad(gSaveGameBuffer);
        switch (menuId) {
        case 3:
            menuAsset = gMemCardLoadResult3Menu;

            pushMenuState(menuAsset);
            menuOpenWindow(gActiveMenu, 0);
            return;
        case 2:
            menuAsset = gMemCardRestoreMenuState2;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 10:
            menuAsset = gMemCardRestoreMenuState10;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 11:
            menuAsset = gMemCardRestoreMenuState11;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 8:
            menuAsset = gMemCardLoadResult8Menu;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 7:
            menuAsset = gMemCardRestoreMenuState7;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        default:
            spawnMenuSprites((s32) &gMsgRetrievingGameDataDesc);
            waitFrames(0x14);
            freeObjectsById(0x180);
            spawnMenuSprites((s32) &gMsgGameDataRestoredDesc);
            waitFrames(0x14);
            gPendingMenuAction = -3;
            gMenuStateBlock.unk0 = gMenuStateSnapshot.unk0;
            gSfxMasterVolume = gMenuSnapshotUnkF810;
            gMainVolumeLevel = gMenuSnapshotMainVolume;
            gMenuActiveSlots = gMenuSnapshotActiveSlots;
            gSelectedSfxSlot = gMenuSnapshotSelectedSfxSlot;
            gSfxVariant = gMenuSnapshotSfxVariant;
            gSecondaryCounter = gMenuSnapshotSecondaryCounter;
            gCollectedBitsLo = gMenuSnapshotCollectedBitsLo;
            gCollectedBitsHi = gMenuSnapshotCollectedBitsHi;
            gMenuChoice = gMenuSnapshotChoice;
            gResultsBaseCount = gMenuSnapshotResultsBaseCount;
            gProgressStateWord = gMenuSnapshotStateWord;
            gFreeSlotMask = gMenuSnapshotFreeSlotMask;
            for (i = 0; i < 5; i++) {
                gMenuStateBlock.unk2E[i] = gMenuStateSnapshot.unk26[i];
                gMenuStateBlock.unk24[i] = gMenuStateSnapshot.unk1C[i];
            }
            do { i = 0; } while (0);
            do {
                *(gPickupTimers + i) = *(gMenuSnapshotPickupTimers + i);
                i += 1;
            } while (i < 0x11E);
            setVolumeClamped((s16) gMainVolumeLevel);
            setSfxMasterVolume((s16) gSfxMasterVolume);
            M2C_FIELD(gActiveMenu, s32 *, 8) |= 0x18;
            break;
        }
    }
}

