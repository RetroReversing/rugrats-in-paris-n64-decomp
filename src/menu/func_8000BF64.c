#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void queueMainMenu();
s32 createEffectTask();
extern u8 gSlotStageCounters[];
extern s16 gShuffledSlots[];
extern s16 gMenuPlayerIndex;
extern s32 gMenuPlayerRecordScratch;
extern s32 gPlayerMenuRecords;
extern s16 gMenuSlot;
extern u16 gMenuChoice;
extern u8 gNumPlayers;
extern u8 gSfxVariant;
extern s8 gPendingMenuAction;
extern s32 setupLevelScene;

extern u16 gPlayerMenuChoices[][4];

/* Records the current menu choice for the active player, advancing to the next player and menu slot; otherwise starts the sub-menu task */ /* Records the current menu choice for the active player, advancing to the next player and menu slot; otherwise starts the sub-menu task */ void func_8000BF64(void) {
    s32 *__base_D_800C0C80;
    s16 nextPlayer;
    s32 *slotCounter;
    s32 *src;
    s32 *dst;
    s32 value;
    s32 slotCount;
    s32 i;
    s32 storedSfxVariant;
    u8 prevSfxVariant;

    prevSfxVariant = gSfxVariant;
{
s8 *held_D_8011F93A = &gPendingMenuAction;
storedSfxVariant = (*held_D_8011F93A);
    (*held_D_8011F93A) = (s8) prevSfxVariant;
}
    gSfxVariant = (u8) storedSfxVariant;
    if (storedSfxVariant == -1) {
        gSfxVariant = prevSfxVariant;
        if (gMenuSlot >= 0) {
            i = 0;
            if ((u32) (prevSfxVariant - 0x14) < 9U) {
                src = &gMenuPlayerRecordScratch;
                __base_D_800C0C80 = &gPlayerMenuRecords;
                dst = (void *) (((gMenuPlayerIndex * 0x24)) + (s32) __base_D_800C0C80);
                do {
                    value = *src;
                    src += 1;
                    i += 1;
                    *dst = value;
                    dst += 1;
                } while (i < 9);
            }
            gPlayerMenuChoices[gMenuSlot][gMenuPlayerIndex] = gMenuChoice;
            nextPlayer = gMenuPlayerIndex + 1;
            gMenuPlayerIndex = nextPlayer;
            if (nextPlayer >= (s32) gNumPlayers) {
                slotCounter = (gShuffledSlots[gMenuSlot] * 4) + gSlotStageCounters;
                slotCount = *slotCounter;
                gMenuPlayerIndex = 0;
                if ((u32) (slotCount - 0x14) < 8U) {
                    *slotCounter = slotCount + 1;
                } else {
                    gMenuSlot += 1;
                }
            }
        }
        queueMainMenu();
        return;
    }
    createEffectTask(&setupLevelScene, 0, 0, 0xFF, 0x800, 0x80, 1);
}

