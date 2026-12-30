#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

void startSfxCueDiscard(s32); /* matched callee */
s32 isSceneTransitionBusy(void); /* matched callee */
void setVolumeClamped(s16); /* matched callee */
void setSfxMasterVolume(s16); /* matched callee */
void setSceneParams(s8, s8, s8); /* matched callee */
void setBackdropDepth(f32); /* matched callee */
void enableBackdrop(void); /* matched callee */
M2C_UNK clearSceneResources();                            /* extern */
M2C_UNK runSceneTransition(M2C_UNK);                     /* extern */
M2C_UNK enterScene(M2C_UNK);                     /* extern */
M2C_UNK createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK endCurrentTask();                            /* extern */
extern M2C_UNK gSlotMenuState;
extern M2C_UNK gEmptySlotMenuState;
extern M2C_UNK gMainMenuDefaultNode;
extern s32 gTimeStepFrames;
extern M2C_UNK *gActiveMenu;
extern s32 gMenuSelected;
extern s16 gMenuSlot;
extern struct { s32 value; } gSpriteSequenceFlags;
extern u8 gSfxMasterVolume;
extern u8 gMainVolumeLevel;
extern M2C_UNK runMenuLoop;

/* Sets up the main menu scene and starts its menu loop; picks the menu layout from the saved-game flags and the selected save slot */ void func_80002CB4(void) {
    M2C_UNK *menu;

    waitFrames(2);
    if (gSpriteSequenceFlags.value & 0x80) {
        runSceneTransition(0);
    }
    setBackdropDepth(256.0f);
    clearSceneResources();
    gTimeStepFrames = 1;
    gSpriteSequenceFlags.value = (gSpriteSequenceFlags.value | 2) & ~0x140;
    enterScene(-1);
    startSfxCueDiscard(0xBC);
    startSfxCueDiscard(0xBB);
    if (gSpriteSequenceFlags.value & 0x80) {
        if (gMenuSlot >= 0) {
          M2C_UNK *slotMenu;
            slotMenu = &gSlotMenuState;
          gActiveMenu = slotMenu;
        } else {
          M2C_UNK *emptySlotMenu;
            emptySlotMenu = &gEmptySlotMenuState;
          gActiveMenu = emptySlotMenu;
        }
    } else {
      M2C_UNK *defaultMenu;
        defaultMenu = &gMainMenuDefaultNode;
      gActiveMenu = defaultMenu;
    }
    
    gMenuSelected = 0;
loop_8:
    if (isSceneTransitionBusy() & 0xFF) {
        waitFrames(1);
        goto loop_8;
    }
    gSpriteSequenceFlags.value &= ~0x200;
    enableBackdrop();
    setSceneParams(0, 0, 0);
    setVolumeClamped((s16) gMainVolumeLevel);
    setSfxMasterVolume((s16) gSfxMasterVolume);
    createEffectTask(&runMenuLoop, 0, 0, 0xFF, 0xC00, 0, 1);
    endCurrentTask();
}

