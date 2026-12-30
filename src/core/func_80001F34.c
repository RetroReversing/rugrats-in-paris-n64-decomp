#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 flags; u8 pad[0x159]; s8 pick[2]; } SpriteSeq;
extern SpriteSeq gSpriteSequenceFlags;
extern s8 gSfxVariant;
extern s32 gTimeStepFrames;
extern s32 gTextureBufferBase;
extern s32 gTextureBufferSize;
extern s32 gTextureCursor;
extern s32 gTimeStepMode;
extern s32 gSceneLayerMask;
extern f32 gEffectOrigin, gEffectOriginY, gEffectTargetPosY;
extern s32 gEffectOriginZ, gEffectTargetPosX, gEffectTargetPosZ;
extern u8 gMainVolumeLevel;
extern u8 gSfxMasterVolume;
extern u8 runPickupScript[], D_801204A8[], spawnScaledHudSprite[], D_80120B4C[], D_8011FE4C[], D_8011FE6C[];
extern u8 shrinkMenuItemWidth[], D_80124CB0[], updateObjPhysics[], func_80124D3C_raw_slot_07[], runDebrisSpawnTask[];
extern u8 D_8011FFDC[], runResultTask[], D_80121388[], noopCallback130794[], D_80120B78[], quadHitsEntity[];
extern u8 runPressStartBlink[];
s8 randomIndex(s32);
void waitFrames(s32);
void runSceneTransition(s32);
void clearSceneResources(void);
void loadStreamEntry(s32);
void setBackdropDepth(f32);
void setNegatedDepth(f32);
void enterScene(s32);
void startSfxCueDiscard(s32);
void setAmbientColor(f32, f32, f32);
s32 findTaskByMaskedId(s32, s32, s32);
void createEffectTask(void *, s32, s32, s32, s32, s32, s32);
void setVolumeClamped(s32);
void setSfxMasterVolume(s32);
void initDebrisSlot(s32, f32, f32, f32);
u8 isSceneTransitionBusy(void);
s32 allocChunkData(s32);
void initBackdropTaskSlot(s32);
void endCurrentTask(void);

#define SETTASK(p) (*(void **)(quadHitsEntity + 0x34) = (p))

/* Sets up the current level: picks random slots, resets scene and timing state, spawns the level's background task (chosen by gSfxVariant), and ends this task. */ /* Sets up the current level: picks random slots, resets scene and timing state, spawns the level's background task (chosen by gSfxVariant), and ends this task. */ void func_80001F34(void) {
    void *sceneTask;
    s8 *pick;
    s8 newPick;

    if ((gSpriteSequenceFlags.flags & 0x800) && gSfxVariant == 0x25) {
        pick = gSpriteSequenceFlags.pick;
        do {
            do {
                newPick = randomIndex(4);
                pick[0] = newPick;
            } while (newPick == pick[1]);
        } while (newPick == 0);
    }
    gSpriteSequenceFlags.flags |= 0x200;
    waitFrames(2);
    runSceneTransition(1);
    clearSceneResources();
    gSpriteSequenceFlags.flags &= ~0x142;
    loadStreamEntry(gSfxVariant);
    setBackdropDepth(256.0f);
    enterScene(gSfxVariant);
    startSfxCueDiscard(0xBC);
    startSfxCueDiscard(0xBD);
    gTimeStepFrames = 2;
    gTextureBufferBase = 0;
    gTextureBufferSize = 0;
    setAmbientColor(1.0f, 1.0f, 1.0f);
    gTimeStepMode = 0;
    gTextureBufferSize = 0x1000;
    sceneTask = NULL;
    if ((gSpriteSequenceFlags.flags & 0x800) && findTaskByMaskedId(0xFAD40922, -1, 0) == 0) {
        createEffectTask(runPressStartBlink, 0, 0xFAD40922, 0xFF, 0x800, 0, 2);
    }
    gEffectOriginZ = 0;
    gEffectTargetPosX = 0;
    gEffectTargetPosZ = 0;
    gEffectOrigin = -1280.0f;
    gEffectOriginY = 512.0f;
    gEffectTargetPosY = 512.0f;
    setVolumeClamped(gMainVolumeLevel);
    setSfxMasterVolume(gSfxMasterVolume);
    switch (gSfxVariant) {
    case 7:
        setBackdropDepth(256.0f);
        setNegatedDepth(10240.0f);
        sceneTask = runPickupScript;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x23;
        break;
    case 0x23:
        setBackdropDepth(256.0f);
        setNegatedDepth(15360.0f);
        sceneTask = D_801204A8;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x23;
        break;
    case 0x24:
        setBackdropDepth(256.0f);
        setNegatedDepth(15360.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x23;
        break;
    case 8:
        setBackdropDepth(256.0f);
        sceneTask = D_80120B4C;
        setNegatedDepth(4352.0f);
        initDebrisSlot(0, 0.0f, 1.0f, -1.0f);
        gSceneLayerMask = 0x40;
        break;
    case 9:
        setBackdropDepth(256.0f);
        setNegatedDepth(4352.0f);
        sceneTask = D_8011FE4C;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        break;
    case 0xA:
        setBackdropDepth(256.0f);
        setNegatedDepth(25600.0f);
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        sceneTask = spawnScaledHudSprite;
        gSceneLayerMask = 0xC0;
        gTextureBufferSize += 0x1800;
        break;
    case 0xB:
        setBackdropDepth(256.0f);
        setNegatedDepth(25600.0f);
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        sceneTask = spawnScaledHudSprite;
        gSceneLayerMask = 0xC0;
        gTextureBufferSize += 0x1800;
        break;
    case 0xE:
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        gTimeStepMode = 1;
        break;
    case 0x11:
        setBackdropDepth(256.0f);
        setNegatedDepth(25600.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        break;
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
        gTimeStepFrames = 3;
        setBackdropDepth(192.0f);
        setNegatedDepth(26880.0f);
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        sceneTask = spawnScaledHudSprite;
        gSceneLayerMask = 0x13;
        gTimeStepMode = 1;
        gTextureBufferSize += 0x2800;
        break;
    case 0xF:
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        break;
    case 0x10:
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = D_8011FE6C;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        break;
    case 0x12:
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        sceneTask = shrinkMenuItemWidth + 0x1C;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        break;
    case 0x14:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(D_80124CB0);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x15:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(updateObjPhysics + 0x3C);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x16:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(8960.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(func_80124D3C_raw_slot_07);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x17:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(runDebrisSpawnTask + 0x274);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x18:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(runDebrisSpawnTask + 0xD0);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x19:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(runDebrisSpawnTask + 0x15C);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x1A:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(runDebrisSpawnTask + 0x300);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x1B:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(runDebrisSpawnTask + 0x1E8);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x1C:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        SETTASK(runDebrisSpawnTask + 0x44);
        gSceneLayerMask = 5;
        gTimeStepMode = 1;
        break;
    case 0x1D:
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        sceneTask = D_8011FFDC;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        break;
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        sceneTask = runResultTask + 0x24;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        break;
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
        setBackdropDepth(256.0f);
        sceneTask = spawnScaledHudSprite;
        setNegatedDepth(1280.0f);
        initDebrisSlot(0, 0.0f, 1.0f, -1.0f);
        gSceneLayerMask = 0x44;
        break;
    case 0x22:
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        sceneTask = spawnScaledHudSprite;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0;
        break;
    case 0x25:
        setBackdropDepth(256.0f);
        sceneTask = D_80121388;
        setNegatedDepth(11520.0f);
        break;
    case 0x13:
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        sceneTask = noopCallback130794;
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        gSceneLayerMask = 0x40;
        break;
    case 0x39:
        gTimeStepFrames = 2;
        setBackdropDepth(192.0f);
        setNegatedDepth(25600.0f);
        initDebrisSlot(0, 0.0f, 1.0f, 0.0f);
        sceneTask = D_80120B78;
        gSceneLayerMask = 0xC;
        gTextureBufferSize += 0x6000;
        break;
    }
    while (isSceneTransitionBusy()) {
        waitFrames(1);
    }
    if (gTextureBufferSize != 0) {
        gTextureCursor = gTextureBufferBase = allocChunkData(gTextureBufferSize);
    }
    createEffectTask(sceneTask, 0, 0, 0xFF, 0x2000, 0, 1);
    initBackdropTaskSlot(0);
    endCurrentTask();
}

