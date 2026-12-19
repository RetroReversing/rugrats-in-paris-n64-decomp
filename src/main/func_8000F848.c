#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in openMenuWithSnapshot in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { u32 w[6]; } Hdr24;
typedef struct { u32 w[6]; } Hdr24_F848;
extern Hdr24_F848 gMenuSnapshotActorBlock;
extern u8 gMemCardMenuPage_SaveResult4[];
extern u8 gMemCardMenuPage_Default[];
extern int D_800BE928;
extern int D_800BE92C;
extern int D_800BE930;
extern int D_800BE934;
extern int D_800BE938;
void menuOpenWindow();
void popMenuToNode();
s32 isMemCardPlugged();
s32 computeSaveChecksum(void *);
s32 pushMenuState();
s32 memCardSave();
extern char gMemCardMenu[];
extern char gMemCardMenuPage3[];
extern char gMemCardMenuPage_LoadResult2[];
extern char gMemCardMenuPage_LoadResult10[];
extern char gMemCardMenuPage_LoadResult11[];
extern char gMemCardMenuPage_LoadResult7[];
extern char gMemCardMenuPage_SaveResult5[];
extern void *gLinkedActors;
extern s32 gSaveGameBuffer;
extern s32 gSaveDataChecksum;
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
extern s8 gMemCardSaveStatus;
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

/* When the active menu has flag 4 set, snapshots the save and menu state into the D_800BE9xx block, then picks the menu asset for the current id and draws it. */ void func_8000F848(void) {

    s32 *menuAsset;
    s32 *var_s3;
    s32 *var_s4;
    s32 menuId;
    s32 i;
    
    char *var_s2;
    char *var_t9;
    u16 temp_v0;
    u16 temp_v0_2;

    if (M2C_FIELD(gActiveMenu, const s32 *, 8) & 4) {
        if (!(isMemCardPlugged() & 0xFF)) {
            popMenuToNode((s32) &gMemCardMenu);
        }
        
        gMemCardSaveStatus = -3;
        gMenuStateSnapshot.unk0 = gMenuStateBlock.unk0;
        gMenuSnapshotUnkF810 = gSfxMasterVolume;
        gMenuSnapshotMainVolume = gMainVolumeLevel;
        gMenuSnapshotActiveSlots = gMenuActiveSlots;
        gMenuSnapshotResultsBaseCount = gResultsBaseCount;
        gMenuSnapshotSelectedSfxSlot = gSelectedSfxSlot;
        gMenuSnapshotSfxVariant = gSfxVariant;
        gMenuSnapshotSecondaryCounter = gSecondaryCounter;
        gMenuSnapshotCollectedBitsLo = gCollectedBitsLo;
        gMenuSnapshotCollectedBitsHi = gCollectedBitsHi;
        gMenuSnapshotChoice = gMenuChoice;
        gMenuSnapshotActorBlock = *(Hdr24_F848 *)((u8 *)gLinkedActors + 0x68);


        gMenuSnapshotStateWord = gProgressStateWord;


        gMenuSnapshotFreeSlotMask = gFreeSlotMask;
        for (i = 0; i < 5; i++) {
            gMenuStateSnapshot.unk26[i] = gMenuStateBlock.unk2E[i];
            gMenuStateSnapshot.unk1C[i] = gMenuStateBlock.unk24[i];
        }
        i = 0;
        do {
            *(gMenuSnapshotPickupTimers + i) = *(gPickupTimers + i);
            i += 1;
        } while (i < 0x11E);
        gSaveDataChecksum = computeSaveChecksum(&gSaveGameBuffer);
        menuId = memCardSave(&gSaveGameBuffer);
        switch (menuId) {
        case 3:
            menuAsset = gMemCardMenuPage3;
            break;
        case 2:
            menuAsset = gMemCardMenuPage_LoadResult2;
            break;
        case 10:
            menuAsset = gMemCardMenuPage_LoadResult10;
            break;
        case 11:
            menuAsset = gMemCardMenuPage_LoadResult11;
            break;
        case 7:
            menuAsset = gMemCardMenuPage_LoadResult7;
            break;
        case 5:
            menuAsset = gMemCardMenuPage_SaveResult5;
            break;
        case 4:
            menuAsset = gMemCardMenuPage_SaveResult4;
            break;
        default:
            menuAsset = gMemCardMenuPage_Default;
            break;
        }
        pushMenuState(menuAsset);
        menuOpenWindow(gActiveMenu, 0);
    }
}

