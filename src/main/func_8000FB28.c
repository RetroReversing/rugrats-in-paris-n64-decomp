#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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
extern Hdr24 gMenuSnapshotActorBlock;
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
s32 memCardSaveGame();
extern char gMemCardMenu[];
extern char gMemCardMenuPage3[];
extern char gMemCardMenuPage_LoadResult2[];
extern char gMemCardMenuPage_LoadResult10[];
extern char gMemCardMenuPage_LoadResult11[];
extern char gMemCardMenuPage_LoadResult7[];
extern char gMemCardMenuPage_Default[];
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

/* When the active menu has flag 4 set, copies the current menu, race and save-slot state into the D_800BE9xx snapshot, then opens the matching menu text. */ void func_8000FB28(void) {

    s32 *menuText;
    s32 *var_s3;
    s32 *var_s4;
    s32 textIndex;
    s32 var_t8;
    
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
        gMenuSnapshotActorBlock = *(Hdr24 *)((u8 *)gLinkedActors + 0x68);

        gMenuSnapshotStateWord = gProgressStateWord;


        gMenuSnapshotFreeSlotMask = gFreeSlotMask;
        for (var_t8 = 0; var_t8 < 5; var_t8++) {
            gMenuStateSnapshot.unk26[var_t8] = gMenuStateBlock.unk2E[var_t8];
            gMenuStateSnapshot.unk1C[var_t8] = gMenuStateBlock.unk24[var_t8];
        }
        var_t8 = 0;
        do {
            *(gMenuSnapshotPickupTimers + var_t8) = *(gPickupTimers + var_t8);
            var_t8 += 1;
        } while (var_t8 < 0x11E);
        gSaveDataChecksum = computeSaveChecksum(&gSaveGameBuffer);
        textIndex = memCardSaveGame(&gSaveGameBuffer);
        switch (textIndex) {
        case 3:
            menuText = gMemCardMenuPage3;
            break;
        case 2:
            menuText = gMemCardMenuPage_LoadResult2;
            break;
        case 10:
            menuText = gMemCardMenuPage_LoadResult10;
            break;
        case 11:
            menuText = gMemCardMenuPage_LoadResult11;
            break;
        case 7:
            menuText = gMemCardMenuPage_LoadResult7;
            break;
        default:
            menuText = gMemCardMenuPage_Default;
            break;
        }
        pushMenuState(menuText);
        menuOpenWindow(gActiveMenu, 0);
    }
}

