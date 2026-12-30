#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK freeSprite(s32);
M2C_UNK freeObjectsById(M2C_UNK);
M2C_UNK forEachSprite(M2C_UNK *);
void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
s32 findTaskByMaskedId(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 gMenuCursor;
extern s8 gTitleRestartRequest;
extern M2C_UNK runTitleScreen;
extern M2C_UNK setSpriteLayerOffsetDown;
typedef struct { s32 a; s32 b; s32 c; } S_AM; extern S_AM *gActiveMenu;
typedef struct { s8 v; } S_SFX; extern S_SFX gSfxVariant;
extern s8 gMenuCloseFrame;
extern s8 gMenuScreenState;
typedef struct { s32 v; } S_BH; extern S_BH gButtonsHeld;
typedef struct { s32 v; } S_BP; extern S_BP gButtonsPressed;

/* Closes the menu, clears its sprites and input state, then starts the title screen task (or queues a restart if one is already running) when the current sound variant allows it. */ void func_8000EAA0(void) {
    freeSprite(gMenuCursor);
    freeObjectsById(0xFE02);
    forEachSprite(&setSpriteLayerOffsetDown);
    gActiveMenu->c = 0;
    gMenuCloseFrame = 0;
    gMenuScreenState = 2;
    gButtonsHeld.v = 0;
    gButtonsPressed.v = 0;
    if (((gSfxVariant.v != 0x11) & (gSfxVariant.v != 7)) && ((u32) ((unsigned char)(gSfxVariant.v - 0x23)) >= 2U)) {
        if (findTaskByMaskedId(0x11C5E1, -1, 0) == 0) {
            *M2C_FIELD(createEffectTask(&runTitleScreen, 0, 0x11C5E1, 0xFA, 0x800, 0x10, 0), s32 **, 0x24) = 0;
            return;
        }
        gTitleRestartRequest = 1;
    }
}

