typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3_8012C7CC;

typedef struct {
    u8 pad00[0x6];
    s16 unk06;
} ModelSub_8012C7CC;

typedef struct {
    u8 pad00[0xC];
    s32 unk0C;
    ModelSub_8012C7CC *unk10;
    u8 unk14[1];
} Model_8012C7CC;

typedef struct {
    u8 pad00[0x4];
    Model_8012C7CC *model;
    u8 pad08[0x60];
    Vec3_8012C7CC pos;
    s32 unk74;
    f32 rotY;
    s32 unk7C;
    u8 pad80[0x20];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 padAC[0x15C];
    void *unk208;
    void *unk20C;
} Actor_8012C7CC;

typedef struct {
    u8 pad00[0xA4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 padB0[0x30];
    f32 scaleX;
    f32 scaleY;
    f32 rotY;
    f32 unkEC;
    f32 unkF0;
    f32 unkF4;
    f32 unkF8;
    f32 unkFC;
    u8 pad100[0xC];
    s8 r;
    s8 g;
    s8 b;
    s8 a;
} EffectObj_8012C7CC;

typedef struct {
    Actor_8012C7CC *unk00;
    s32 unk04;
    u16 unk08;
    s16 unk0A;
    s32 unk0C;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[8];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    EffectObj_8012C7CC *unk28;
    s16 unk2C;
    u8 pad2E[10];
} TaskData_8012C7CC;

typedef struct {
    u8 pad00[0x24];
    void *data;
} Task_8012C7CC;

f32 cosRad(f32);
void endCurrentTask(void);
void freeEffectObject(void *);
Actor_8012C7CC *allocZeroedChunk(void);
void setActorAnimation(void *, s16, s32);
void runScriptStep(void *);
void initTrackTiming(void *, f32, f32, s32, s32, s32);
void copyOrBuildMtx(s32, void *, void *);
Model_8012C7CC *newModelInstance(s32, s32, s32, s32);
void linkEntryRecord(void *, s32, s32);
f32 approxXZDistance(void *, void *);
Task_8012C7CC *createEffectTask(void *, void *, s32, s32, s32, s32, s32);
void updatePatrolActorMotion(void *, s32);
void playSfxVolume(s32, s32);
s32 randomRange(s32, s32);
s32 randomSymmetric(s32);
f32 sinRad(f32);
void spawnDebrisBurst(void *, s32, s16, s16);
EffectObj_8012C7CC *spawnEffectObject(s32, s32, f32, f32, f32, s32);
f32 vec3DistanceBetween(void *, void *);
void waitFrames(s32);

extern Actor_8012C7CC *gPlayerActor[];
extern s32 gDebrisOwner;
extern s32 D_80120DD0;
extern s32 D_8012248C;
extern s32 D_80125854;
extern Vec3_8012C7CC D_801258BC[];
extern Vec3_8012C7CC D_80125928[];
extern Vec3_8012C7CC D_80125994[];
extern f64 D_801259E8;
extern f64 D_801259F0;
extern f64 D_80125A10;
extern f64 D_80125A18;
extern s32 D_80125A60;
extern u16 D_80125AD0;
extern s16 D_80125AD4;
extern u16 D_80125AE4;
extern s16 gLinkedGroundStage;
extern s16 gPlayerControlLocked;
extern s32 *D_80125AF8;
extern s16 D_80125AFC;
extern s32 freeEffectDebris;
extern Task_8012C7CC *gCurrentTask;
extern Actor_8012C7CC *gLinkedActors;

/* Runs a debris-spinner task: moves the patrol actor and its effect each frame, spawns child debris on the ground-stage hits, and frees the effect when done. */ void updateDebris(void) {
    TaskData_8012C7CC taskState;
    TaskData_8012C7CC *statePtr;
    s16 flip;
    u8 done;
    f32 debrisHeight;
    s16 debrisColor;
    f32 distToPlayer;
    f32 groundYOffset;
    f32 distToPlayerXZ;
    s16 childIndex;
    s32 modelId;
    Actor_8012C7CC *patrolActor;
    EffectObj_8012C7CC *effect;
    Actor_8012C7CC *playerActor;
    TaskData_8012C7CC *childState;
    Actor_8012C7CC *childActor;

    debrisHeight = 25.6f;
    debrisColor = 0;
    flip = 0;
    done = 0;
    __builtin_memcpy(&taskState, gCurrentTask->data, sizeof(taskState));
    modelId = *D_80125AF8;
    taskState.unk12 = 1;
    taskState.unk08 = 1;
    taskState.unk14 = 0;
    taskState.unk1E = 2;
    taskState.unk10 = 0;
    taskState.unk22 = randomRange(0, 10);
    taskState.unk24 = randomRange(0, 1);
    taskState.unk26 = randomRange(0, 1);
    patrolActor = taskState.unk00 = allocZeroedChunk();
    taskState.unk04 = modelId;
    patrolActor->model = newModelInstance(modelId, 0, 0, 1);
    patrolActor->pos.x = D_801258BC[taskState.unk2C].x;
    patrolActor->pos.y = (((f32) ((f64) randomSymmetric(20) * D_801259E8) / 100.0f) + 281.6f) + 3.84f;
    patrolActor->pos.z = D_801258BC[taskState.unk2C].z;
    patrolActor->unk74 = 0;
    patrolActor->rotY = (f32) ((f64) randomSymmetric(180) * D_801259F0);
    patrolActor->unk7C = 0;
    patrolActor->velX = D_80125928[taskState.unk2C].x;
    patrolActor->velZ = D_80125928[taskState.unk2C].z;
    patrolActor->unk208 = &D_80125854;
    patrolActor->unk20C = &D_80125A60;
    linkEntryRecord(&gDebrisOwner, 0, patrolActor->model->unk0C);
    gPlayerActor[taskState.unk2C] = patrolActor;
    taskState.unk0C = 0x80004;
    initTrackTiming(patrolActor, 2560.0f, 2.0943949f, 0, 0, 0);
    copyOrBuildMtx(0, &patrolActor->pos, patrolActor->model->unk14);
    effect = taskState.unk28 = spawnEffectObject(0x100, 0x1F00002A, 0.0f, 0.0f, 0.0f, 0x404);
    effect->g = 0xF;
    effect->b = 0xF;
    effect->a = 0x1E;
    effect->r = 0x40;
    effect->scaleX = 8.5f;
    effect->scaleY = 8.5f;
    effect->rotY = patrolActor->rotY;
    effect->unkEC = 0.0f;
    effect->unkF4 = 0.0f;
    effect->unkF8 = 0.0f;
    effect->unkFC = 0.0f;
    effect->posX = patrolActor->pos.x;
    effect->posY = 3.84f;
    effect->posZ = patrolActor->pos.z;
    D_80125AD4 = 0;
    ((TaskData_8012C7CC *) gCurrentTask->data)->unk00 = patrolActor;
    statePtr = &taskState;
    do {
        if (statePtr->unk26 != 0) {
            patrolActor->rotY += 0.08726646f;
            effect->rotY += 0.08726646f;
        } else {
            patrolActor->rotY -= 0.08726646f;
            effect->rotY -= 0.08726646f;
        }
        if (statePtr->unk24 == 0) {
            patrolActor->pos.y += 12.8f;
        } else {
            patrolActor->pos.y += -12.8f;
        }
        if (--statePtr->unk22 < 0) {
            statePtr->unk22 = 20;
            statePtr->unk24 ^= 1;
        }
        groundYOffset = 153.6f;
        playerActor = gLinkedActors;
        if ((gLinkedGroundStage == 1) && (playerActor->model->unk10->unk06 >= 3)) {
            groundYOffset = 179.2f;
        }
        patrolActor->pos.y -= groundYOffset;
        distToPlayer = vec3DistanceBetween(&playerActor->pos, &patrolActor->pos);
        if (patrolActor->pos.y < 3.84f) {
            distToPlayerXZ = approxXZDistance(&playerActor->pos, &patrolActor->pos);
        } else {
            distToPlayerXZ = 2560.0f;
        }
        patrolActor->pos.y += groundYOffset;
        switch ((s16)(statePtr->unk08 - 1)) {
        case 4:
            playSfxVolume(0xA0, 0x64);
            patrolActor->pos.x = D_801258BC[statePtr->unk2C].x;
            patrolActor->pos.y = (((f32) ((f64) randomSymmetric(20) * D_80125A10) / 100.0f) + 281.6f) + 3.84f;
            patrolActor->pos.z = D_801258BC[statePtr->unk2C].z;
            patrolActor->unk74 = 0;
            patrolActor->rotY = (f32) ((f64) randomSymmetric(180) * D_80125A18);
            patrolActor->unk7C = 0;
            patrolActor->velX = D_80125928[statePtr->unk2C].x;
            patrolActor->velZ = D_80125928[statePtr->unk2C].z;
            statePtr->unk22 = randomRange(0, 10);
            statePtr->unk24 = randomRange(0, 1);
            statePtr->unk26 = randomRange(0, 1);
            effect->posX = patrolActor->pos.x;
            effect->posY = 3.84f;
            effect->posZ = patrolActor->pos.z;
            effect->rotY = patrolActor->rotY;
            statePtr->unk08 = 1;
        default:
            break;
        case 0:
            if (flip != 0) {
                spawnDebrisBurst(&patrolActor->pos, 1, (s16) debrisHeight, debrisColor);
            }
            if ((patrolActor->pos.x >= 1612.8f) || (patrolActor->pos.x <= -1612.8f)) {
                patrolActor->velX = -patrolActor->velX;
            }
            if ((patrolActor->pos.z >= 1331.2f) || (patrolActor->pos.z <= -1331.2f)) {
                patrolActor->velZ = -patrolActor->velZ;
            }
            if (distToPlayer <= 153.6f) {
                if (gLinkedGroundStage == 1) {
                    statePtr->unk08 = 2;
                } else if (gLinkedGroundStage == 2) {
                    if ((distToPlayer <= 102.4f) || (distToPlayerXZ <= 76.8f)) {
                        setActorAnimation(playerActor, 0xE00, 0);
                        runScriptStep(playerActor);
                        playerActor->velX = -playerActor->velX;
                        playerActor->velZ = -playerActor->velZ;
                        if ((playerActor->velX == 0.0f) && (playerActor->velZ == 0.0f)) {
                            playerActor->velX = cosRad(playerActor->rotY) * -256.0f;
                            playerActor->velZ = sinRad(playerActor->rotY) * -256.0f;
                        }
                        if ((D_80125AFC > 0) && (gPlayerControlLocked == 0)) {
                            D_80125AFC -= 1;
                        }
                        gPlayerControlLocked = 1;
                    }
                }
            }
            break;
        case 1:
            playSfxVolume(0x96, 0x2A);
            playSfxVolume(0x99, 0x54);
            for (childIndex = 1; childIndex < (10 / ((s16)((s16)D_80125AE4 / 10) + 1)); childIndex++) {
                childState = createEffectTask(&D_80120DD0, &freeEffectDebris, 0, 0xFA, 0x800, 0, 0)->data;
                childActor = allocZeroedChunk();
                childState->unk00 = childActor;
                childActor->pos.x = patrolActor->pos.x;
                childState->unk00->pos.y = patrolActor->pos.y;
                childState->unk00->pos.z = patrolActor->pos.z;
                childState->unk2C = childIndex;
            }
            statePtr->unk08 = 4;
            break;
        case 3:
            D_80125AD0 -= 1;
            if (--statePtr->unk1E < 0) {
                D_80125994[statePtr->unk2C - 6].x = patrolActor->pos.x;
                D_80125994[statePtr->unk2C - 6].y = patrolActor->pos.y;
                D_80125994[statePtr->unk2C - 6].z = patrolActor->pos.z;
                ((TaskData_8012C7CC *) createEffectTask(&D_8012248C, &freeEffectDebris, statePtr->unk2C + 0x1FFFA, 0xFA, 0x800, 0, 0)->data)->unk2C = statePtr->unk2C - 6;
                statePtr->unk08 = 6;
            } else {
                statePtr->unk08 = 5;
                statePtr->unk2C += 3;
            }
            break;
        case 5:
            done = 1;
            break;
        }
        updatePatrolActorMotion(patrolActor, 1);
        effect->posX = patrolActor->pos.x;
        effect->posZ = patrolActor->pos.z;
        copyOrBuildMtx(0, &patrolActor->pos, patrolActor->model->unk14);
        flip = ~flip;
        waitFrames(1);
    } while (done == 0);
    freeEffectObject(effect);
    endCurrentTask();
}
