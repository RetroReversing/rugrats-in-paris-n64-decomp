#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Mtx { f32 m[4][4]; } Mtx;
typedef struct Vec3 { f32 x, y, z; } Vec3;

typedef struct OrbitState {
    f32 radius;          /* 0x00 */
    f32 height;          /* 0x04 */
    f32 radiusDecay;     /* 0x08 */
    f32 riseSpeed;       /* 0x0C */
    f32 angle;           /* 0x10 */
    f32 angularSpeed;    /* 0x14 */
    f32 centerX;         /* 0x18 */
    f32 centerY;         /* 0x1C */
    f32 centerZ;         /* 0x20 */
    u16 burstKind;       /* 0x24 */
} OrbitState;

typedef struct Effect {
    u8 pad00[0x90];
    void *update;        /* 0x90 */
    OrbitState *orbit;   /* 0x94 */
    u8 pad98[0x8];
    void *frames;        /* 0xA0 */
    f32 pos[3];          /* 0xA4 */
    u8 padB0[0x30];
    f32 scaleX;          /* 0xE0 */
    f32 scaleY;          /* 0xE4 */
    u8 padE8[0x38];
    s32 sprite;          /* 0x120 */
} Effect;

typedef struct SparkData {
    Mtx mtx;             /* 0x00 */
    Effect *obj;         /* 0x40 */
    Vec3 pos;            /* 0x44 */
} SparkData;

typedef struct Task {
    u8 pad00[0x24];
    SparkData *data;     /* 0x24 */
} Task;

void aimEffectMtxAtTarget(Mtx *);
void *allocChunkData(s32);
Task *createEffectTask(void *, s32, s32, s32, s32, s32, s32);
void *findTaskByMaskedId(s32, s32, void *);
void freeSpritesByGroup(s32);
void playSfx(s32);
u32 randomIndex(s32);
u8 rollPercent(s32);
Effect *spawnEffectObject(s32, s32, f32, f32, f32, s32);
void spawnSpriteGroup(void *, s32, void *);
void transformPointByMtx(Mtx *, Vec3 *, f32 *);
f32 vec3Length(f32 *);
void waitFrames(s32);
f64 atan2(f64, f64);
void setSpriteTintGreen(void *);
void runTitleScreen(void);
void updateSparkParticle(void);
void updateOrbitEffect(Effect *);

extern u8 gCollectBurstSpriteGroupDefs[];
extern u8 gCollectBurstSpriteGroupDefsSingle[];
extern u8 gCollectBurstSpriteGroupDefsFallback[];
extern u8 gCollectBurstFrameSequence[];
extern u8 gSparkFrameList[];
extern f32 gDebrisSlotPosZ;
extern u32 gCollectedBitsLo;
extern u32 gCollectedBitsHi;
extern Vec3 gEffectOrigin;
extern s8 gSfxVariant;

/* Collection burst: shows a row of sprites for a collected item, sparks them, then sends them orbiting toward the target point. */ void func_800082C8(s32 arg0, f32 *target, u16 count, u32 bit) {
    Effect *sprites[16];
    Vec3 pos[16];
    f32 toTarget[3];
    Mtx mtx;
    f32 worldOffset[3];
    u16 isFirstCollect;
    u32 *collectFlags;
    u32 flagMask;
    f32 startX;
    f32 rowWidth;
    u32 i;
    u32 n;
    u32 sparkIdx;
    SparkData *data;
    u16 framesSinceSpawn;
    u16 frameCount;
    u32 launched;
    Effect **cursor;
    s32 limit;
    f32 targetDist;
    f32 targetDy;
    f32 targetAngle;
    OrbitState *orbit;
    Effect *e;

    if (findTaskByMaskedId(0x11C5E1, -1, NULL) == NULL) {
        if (gSfxVariant != 0x11 && gSfxVariant != 7 && gSfxVariant != 0x23 && gSfxVariant != 0x24) {
            createEffectTask(runTitleScreen, 0, 0x11C5E1, 0xFA, 0x800, 0, 0);
        }
    }
    if (bit != -1) {
        if (bit >= 32) {
            collectFlags = &gCollectedBitsHi;
            bit -= 32;
        } else {
            collectFlags = &gCollectedBitsLo;
        }
        flagMask = 1 << bit;
        if (*collectFlags & flagMask) {
            isFirstCollect = 0;
            if (count >= 2) {
                spawnSpriteGroup(gCollectBurstSpriteGroupDefs, 0x301, setSpriteTintGreen);
            } else {
                spawnSpriteGroup(gCollectBurstSpriteGroupDefsSingle, 0x301, setSpriteTintGreen);
            }
        } else {
            *collectFlags |= flagMask;
            isFirstCollect = 1;
            count = 1;
            spawnSpriteGroup(gCollectBurstSpriteGroupDefsFallback, 0x301, setSpriteTintGreen);
        }
    } else {
        isFirstCollect = 0;
        if (count >= 2) {
            spawnSpriteGroup(gCollectBurstSpriteGroupDefs, 0x301, setSpriteTintGreen);
        } else {
            spawnSpriteGroup(gCollectBurstSpriteGroupDefsSingle, 0x301, setSpriteTintGreen);
        }
    }
    rowWidth = (f32)(count - 1) * 30.72f;
    if (gDebrisSlotPosZ == -1.0f) {
        startX = -(rowWidth / 2.0f);
    } else {
        startX = rowWidth / 2.0f;
    }
    aimEffectMtxAtTarget(&mtx);
    if (isFirstCollect == 1) {
        playSfx(3);
    }
    for (i = 0; i < count; i++) {
        sprites[i] = spawnEffectObject(0xFEEB, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
        if (isFirstCollect == 0) {
            sprites[i]->sprite = 0x1F000036;
        } else {
            sprites[i]->sprite = 0x1F000037;
        }
        e = sprites[i];
        *(f32 *)((u8 *)e + 0xE4) = 1.0f;
        *(f32 *)((u8 *)e + 0xE0) = 1.0f;
        if (gDebrisSlotPosZ == -1.0f) {
            pos[i].x = startX + (f32)i * 30.72f;
        } else {
            pos[i].x = startX - (f32)i * 30.72f;
        }
        if (gDebrisSlotPosZ == -1.0f) {
            pos[i].y = 46.08f;
        } else if (gSfxVariant == 0x10) {
            pos[i].y = -122.88f;
        } else {
            pos[i].y = -46.08f;
        }
        pos[i].z = 256.0f;
        transformPointByMtx(&mtx, &pos[i], worldOffset);
        sprites[i]->pos[0] = gEffectOrigin.x + worldOffset[0];
        sprites[i]->pos[1] = gEffectOrigin.y + worldOffset[1];
        sprites[i]->pos[2] = gEffectOrigin.z + worldOffset[2];
        if (isFirstCollect == 0) {
            playSfx(0xF);
        }
        waitFrames(3);
    }
    for (i = 0; i < count * 4; i++) {
        if (rollPercent(15)) {
            sparkIdx = randomIndex(count - 1);
            data = createEffectTask(updateSparkParticle, 0, 0, 0xFA, 0x800, 0, 0)->data;
            data->mtx = mtx;
            data->pos = pos[sparkIdx];
            data->obj = sprites[sparkIdx];
            playSfx(4);
        }
        waitFrames(1);
    }
    waitFrames(15);
    framesSinceSpawn = 4;
    frameCount = 0;
    i = 0;
    do {
        if (framesSinceSpawn == 4 && i < count) {
            playSfx(0x13);
            sprites[i++]->frames = gCollectBurstFrameSequence;
            framesSinceSpawn = 0;
        }
        if (rollPercent(30)) {
            sparkIdx = randomIndex(count - 1);
            if (sprites[sparkIdx]->frames == NULL) {
                data = createEffectTask(updateSparkParticle, 0, 0, 0xFA, 0x800, 0, 0)->data;
                data->mtx = mtx;
                data->pos = pos[sparkIdx];
                data->obj = sprites[sparkIdx];
                playSfx(4);
            }
        }
        waitFrames(1);
        framesSinceSpawn++;
        frameCount++;
    } while (frameCount < count * 4 + 0x1A);
    freeSpritesByGroup(0x300);
    waitFrames(15);
    if (target != NULL) {
        playSfx(isFirstCollect == 1 ? 5 : 0xE);
        for (i = 0; i < count; i++) {
            toTarget[0] = target[0] - sprites[i]->pos[0];
            toTarget[1] = 0.0f;
            toTarget[2] = target[2] - sprites[i]->pos[2];
            targetDist = vec3Length(toTarget);
            targetDy = target[1] - sprites[i]->pos[1];
            targetAngle = atan2(toTarget[0], toTarget[2]);
            sprites[i]->frames = gSparkFrameList;
            sprites[i]->orbit = allocChunkData(0x28);
            orbit = sprites[i]->orbit;
            orbit->burstKind = isFirstCollect;
            orbit->radius = targetDist;
            orbit->height = targetDy;
            orbit->angle = targetAngle;
            orbit->angularSpeed = 0.15707964f;
            orbit->radiusDecay = targetDist / 60.0f;
            orbit->riseSpeed = targetDy / 60.0f;
            orbit->centerX = target[0];
            orbit->centerY = target[1];
            orbit->centerZ = target[2];
            sprites[i]->update = updateOrbitEffect;
            waitFrames(5);
        }
        waitFrames(0x4B);
    }
}

