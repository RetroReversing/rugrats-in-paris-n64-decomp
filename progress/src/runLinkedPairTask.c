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

typedef struct {
    u8 pad0[0x4];
    void *m04;
    u8 pad08[0x26];
    s16 m2E;
    u8 pad30[0x4];
    s16 m34;
    u8 pad36[0x2E];
    void *m64;
    f32 m68;
    f32 m6C;
    f32 m70;
    f32 m74;
    f32 m78;
    u8 pad7C[0x1C];
    f32 m98;
    u8 pad9C[0xF8];
    s32 m194;
    void *m198;
    s32 m19C;
    u8 pad1A0[0x8];
    f32 m1A8;
    f32 m1AC;
    f32 m1B0;
    f32 m1B4;
    f32 m1B8;
    f32 m1BC;
    u8 pad1C0[0x28];
    s32 m1E8;
    void *m1EC;
} ObjChunk;

typedef struct {
    s32 m00;
    s32 m04;
    s32 m08;
    f32 m0C;
    f32 m10;
    f32 m14;
    f32 m18;
    u8 pad1C[0x8];
    void *m24;
} TaskData;

typedef struct {
    s32 m00;
    u8 pad04[0xC];
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
} ModelData;

typedef struct {
    u8 pad0[0xA4];
    f32 mA4;
    f32 mA8;
    f32 mAC;
    u8 padB0[0x30];
    f32 mE0;
    f32 mE4;
    f32 mE8;
    u8 padEC[0x20];
    s8 m10C;
    s8 m10D;
    s8 m10E;
    s8 m10F;
} EffectObj;

s32 allocZeroedChunk(void); /* matched callee */
void initTrackTiming(void *, f32, f32, s32, s32, s32); /* matched callee */
void * newModelInstance(void *, s32, s32, s32); /* matched callee */
EffectObj * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 sampleLightLevel(s32, s32, s32); /* matched callee */
s32 linkEntryRecord(void *, s32, s32); /* matched callee */
s32 getChainLinkValue(void *, s32); /* matched callee */
void * createEffectTask(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void computePointLighting(void *, s32);                 /* extern */
void buildRenderDisplayList(void *, M2C_UNK, M2C_UNK);     /* extern */
void bounceActorOnHitMtx(void *, void *, M2C_UNK);     /* extern */
extern ObjChunk *gLinkedActors[];
extern M2C_UNK gDebrisOwner;
extern M2C_UNK gSpawnRequestList;
extern void *gCurrentTask;
extern M2C_UNK runLinkedBumpTask;

/* Task body that sets up one half of a linked actor pair: allocates its chunk and glow effect, starts the bump task, then updates the glow each frame. */ void runLinkedPairTask(void) {
    M2C_UNK sp20[12];
    ModelData *modelData;
    TaskData *taskData;
    TaskData *ownerTask;
    ObjChunk *chunk;
    void *modelInst;
    EffectObj *glowFx;
    s32 *bumpTaskData;

    taskData = M2C_FIELD(gCurrentTask, TaskData **, 0x24);
    chunk = (ObjChunk *)allocZeroedChunk();
    chunk->m64 = gCurrentTask;
    modelData = M2C_FIELD(getChainLinkValue(&gSpawnRequestList, 0x7D0), ModelData **, 4);
    modelData->m14 = -128.0f;
    modelData->m18 = 25.6f;
    modelData->m1C = -128.0f;
    modelData->m20 = 128.0f;
    modelData->m24 = 128.0f;
    modelData->m28 = 128.0f;
    modelData->m10 = 180.992f;
    modelData->m00 |= 0x04000000;
    buildRenderDisplayList(modelData, 0x10, 0x10);
    modelInst = newModelInstance(modelData, 0, 0, 1);
    chunk->m04 = modelInst;
    linkEntryRecord(&gDebrisOwner, 0, M2C_FIELD(modelInst, s32 *, 0xC));
    chunk->m2E = 0x100;
    chunk->m194 = 4;
    chunk->m34 = 0;
    chunk->m198 = sp20;
    chunk->m19C = 0;
    chunk->m68 = taskData->m0C;
    chunk->m6C = taskData->m10;
    chunk->m70 = taskData->m14;
    chunk->m78 = taskData->m18;
    ownerTask = M2C_FIELD(gCurrentTask, TaskData **, 0x24);
    ownerTask->m24 = chunk;
    *(s32 *)&ownerTask->m0C = 0;
    chunk->m1EC = ownerTask;
    chunk->m98 = 0.25f;
    chunk->m1A8 = modelData->m14;
    chunk->m1AC = modelData->m18;
    chunk->m1B0 = modelData->m1C;
    chunk->m1B4 = modelData->m20;
    chunk->m1B8 = modelData->m24;
    chunk->m1BC = modelData->m28;
    chunk->m1E8 = 0;
    initTrackTiming(chunk, 2048.0f, 6.283185f, 0x28, 0, 0x14);
    gLinkedActors[taskData->m04] = chunk;
    glowFx = spawnEffectObject(0xFEED, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
    glowFx->m10D = 0xF;
    glowFx->m10E = 0xF;
    glowFx->m10F = 0x1E;
    glowFx->m10C = 0x40;
    glowFx->mE0 = 4.0f;
    glowFx->mE4 = 4.0f;
    glowFx->mA4 = chunk->m68 + 25.6f;
    glowFx->mA8 = 7.68f;
    glowFx->mAC = chunk->m70 + 25.6f;
    glowFx->mE8 = chunk->m78;
    bumpTaskData = M2C_FIELD(createEffectTask(&runLinkedBumpTask, 0, 0x50000, 0xC9, 0x400, 0, 0), s32 **, 0x24);
    bumpTaskData[0] = (s32)chunk;
    bumpTaskData[1] = 0;
    bumpTaskData[2] = 0;
    bumpTaskData[3] = 0;
    for (waitFrames(1); ; waitFrames(1)) {
        bounceActorOnHitMtx(chunk, ownerTask, 0);
        glowFx->mA4 = chunk->m68 + 25.6f;
        glowFx->mA8 = 7.68f;
        glowFx->mAC = chunk->m70 + 25.6f;
        glowFx->mE8 = chunk->m78;
        glowFx->m10C = sampleLightLevel((s32) &glowFx->mA4, 0, 0x40);
        computePointLighting(&chunk->m68, M2C_FIELD(chunk->m04, s32 *, 0xC) + 0x3A);
    }
}
