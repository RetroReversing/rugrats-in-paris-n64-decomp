#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 unk0; u8 pad[0x14]; } Struct18;
typedef struct { s32 unk0; u8 pad[0x30]; } Struct34;
typedef struct { s32 unk0; u8 pad[0x24]; } Struct28;
typedef struct { u32 data[9]; } Controller;

void queueMainMenu(void);
void initMainHeapAndPools(void);
void initResourceHandlers(void);
void resetMenuState(void);
void exitMenuOnButtonPress(void);
void updateFrameTiming(void);
u8 updateMenuScreen(void);
void clearMemCardReady(void);
void initSoundAndSceneState(void);
void setVolumeClamped(s32);
void setSfxMasterVolume(s32);
void initEnginePools(void);
void initRandomWords(void);
void nextRandom(void);
void updateActiveEntries(void);
void queueCallbackEvent(s32, void (*)(void), s32);
void createEffectTask(void (*)(void), s32, s32, s32, s32, s32, s32);
void tickTaskTimers(s32);
void initPads(s32);
void startPadReadData(void);
void readControllerInput(s32);
void bootGameSystems(s32, s32);
void setBackdropDepth(f32);
void setNegatedDepth(f32);
void initScriptState(s32);
void initSpriteSystem(s32);

extern Struct18 gDebrisSlotOwnerHandle[2];
extern s16 gMenuPlayerIndex;
extern s32 gSlotEventHandles[2];
extern f32 gEffectOrigin;
extern f32 gEffectOriginY;
extern f32 gEffectOriginZ;
extern f32 gEffectTargetPosX;
extern f32 gEffectTargetPosY;
extern f32 gEffectTargetPosZ;
extern Struct28 gDebrisSlotHandles[2];
extern s32 gFrameCounter;
extern Controller gControllers[4];
extern s32 gTextureCursor;
extern Struct34 gSceneSlotRecords[2];
extern s16 gMenuSlot;
extern s32 gTextureBufferBase;
extern struct { s32 flags; } gSpriteSequenceFlags;
extern void runPickupRespawnLoop(void);
extern void buildFrameSetupDl(void);

/* Boots the game systems once, then runs the per-frame loop: poll input, handle the pause/menu flags, run the frame and wait for the next vsync. */ void func_80001C30(void) {
    s32 i;

    clearMemCardReady();
    gFrameCounter = 0;
    for (i = 0; i < 2; i++) {
        gDebrisSlotOwnerHandle[i].unk0 = -1;
        gSceneSlotRecords[i].unk0 = -1;
        gSlotEventHandles[i] = -1;
        gDebrisSlotHandles[i].unk0 = -1;
    }
    initMainHeapAndPools();
    bootGameSystems(0x140, 0xF0);
    initSoundAndSceneState();
    setVolumeClamped(0x2A);
    setSfxMasterVolume(0x5F);
    setBackdropDepth(256.0f);
    setNegatedDepth(25600.0f);
    initEnginePools();
    initPads(4);
    initResourceHandlers();
    queueCallbackEvent(0x10001, buildFrameSetupDl, 0);
    gEffectOriginZ = 0.0f;
    gEffectTargetPosX = 0.0f;
    gEffectTargetPosZ = 0.0f;
    gEffectOrigin = -1280.0f;
    gEffectOriginY = 512.0f;
    gEffectTargetPosY = 512.0f;
    initRandomWords();
    gSpriteSequenceFlags.flags = 0;
    resetMenuState();
    initSpriteSystem(0x12C);
    initScriptState(0xC8);
    createEffectTask(runPickupRespawnLoop, 0, 0x588852, 0xFF, 0x800, 0, 3);
    gTextureBufferBase = 0;
    queueMainMenu();

    while (1) {
        startPadReadData();
        while (1) {
            nextRandom();
            gTextureCursor = gTextureBufferBase;
            readControllerInput(gSpriteSequenceFlags.flags & 0x40);
            if (gMenuSlot >= 0 && gMenuPlayerIndex > 0 && !(gSpriteSequenceFlags.flags & 2)) {
                gControllers[0] = gControllers[gMenuPlayerIndex];
            }
            exitMenuOnButtonPress();
            if (!(gSpriteSequenceFlags.flags & 1)) {
                gFrameCounter++;
                if (gSpriteSequenceFlags.flags & 0x600) {
                    tickTaskTimers(1);
                } else {
                    tickTaskTimers(0);
                }
            } else if (updateMenuScreen()) {
                break;
            }
            startPadReadData();
            updateActiveEntries();
            updateFrameTiming();
        }
    }
}

