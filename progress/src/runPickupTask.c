typedef struct TaskArgs { s32 kind; s32 idx; s32 pad[8]; void *fx; s32 pad2[2]; } TaskArgs;
typedef struct Vec3x { f32 x, y, z; } Vec3x;
typedef struct Obj { s32 a; void *model; s32 pad[0x18]; f32 x, y, z; } Obj;

s32 allocZeroedChunk(void);
void setCounterDisplay(s32, u16, f32, f32);
s32 playSfxFromBank(s32, s32);
void copyOrBuildMtx(s32, void *, void *);
void * newModelInstance(s32 *, s32, s32, s32);
void * spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 freeEffectObject(void *);
s32 rollPercent(s32);
s32 linkEntryRecord(void *, s32, s32);
void waitFrames(s32);
void endCurrentTask(void);
void emitSparkBurst(u16, void *, void *);
s32 func_80120C10_raw_slot_04(void *, void *);
void claimSteerOverlapEffect(void *, void *);
Obj *claimOverlappingEffect(void *, void *);
extern s32 gSparkFrameList, D_8008582C, D_80120AB0;
extern void *gPlayerActor[];
extern s32 gDebrisOwner;
extern s8 *gCurrentTask;
extern s32 gPickupScore;
extern u8 releaseLinkedEffect[];
extern u16 gSelectedSfxSlot;
extern s32 spawnDebrisAtFixedPos[];
extern s16 bounceActorInBox[];
extern struct { u8 pad[0x6C]; Vec3x v[1]; } isActorTargetValid;

// Task body for a pickup: spawns the pickup, moves it each frame, and on contact adds to the score and plays a sound.
void runPickupTask(void) {
    TaskArgs args;
    TaskArgs *taskArgs;
    Vec3x offset, hitPos;
    Obj *pickup;
    Obj *hitObj;
    u8 *sparkFx = 0;

    taskArgs = *(TaskArgs **)(gCurrentTask + 0x24);
    args = *taskArgs;
    pickup = (Obj *)allocZeroedChunk();
    gPlayerActor[args.idx] = pickup;
    pickup->model = newModelInstance((*(s32 ***)((u8 *)spawnDebrisAtFixedPos + 0xA0))[args.kind], 0, 0, 1);
    linkEntryRecord(&gDebrisOwner, 0, *(s32 *)((u8 *)pickup->model + 0xC));
    taskArgs = &args;
    if (args.idx == 8 && (rollPercent(10) & 0xFF) && *(u16 *)((u8 *)bounceActorInBox + 0x14 + ((u16 *)&D_8008582C)[2] * 2) == 1000) {
        sparkFx = spawnEffectObject(0xDEAD, 0x1F00001A, 0.0f, 0.0f, 0.0f, 0);
        *(void **)(sparkFx + 0xA0) = &gSparkFrameList;
        *(s32 *)(sparkFx + 0x120) = 0x1F000036;
        *(void **)(sparkFx + 0x90) = releaseLinkedEffect + 0x20;
        *(f32 *)(sparkFx + 0xE4) = 1.6f;
        *(f32 *)(sparkFx + 0xE0) = 1.6f;
    }
    offset.x = isActorTargetValid.v[taskArgs->idx].x;
    offset.y = isActorTargetValid.v[taskArgs->idx].y;
    offset.z = isActorTargetValid.v[taskArgs->idx].z;
    **(Obj ***)(gCurrentTask + 0x24) = pickup;
    while (!(func_80120C10_raw_slot_04(pickup, taskArgs) & 0xFF)) {
        copyOrBuildMtx(0, &pickup->x, (u8 *)pickup->model + 0x14);
        if (taskArgs->fx) {
            *(f32 *)((u8 *)taskArgs->fx + 0xA4) = pickup->x + isActorTargetValid.v[taskArgs->idx].x;
            *(f32 *)((u8 *)taskArgs->fx + 0xA8) = pickup->y + isActorTargetValid.v[taskArgs->idx].y;
            *(f32 *)((u8 *)taskArgs->fx + 0xAC) = pickup->z + isActorTargetValid.v[taskArgs->idx].z + 2.56f;
        }
        if (sparkFx) {
            *(f32 *)(sparkFx + 0xA4) = pickup->x;
            *(f32 *)(sparkFx + 0xA8) = pickup->y + 102.4f;
            *(f32 *)(sparkFx + 0xAC) = pickup->z;
        }
        hitObj = claimOverlappingEffect(taskArgs, pickup);
        if (hitObj) {
            hitPos.x = hitObj->x; hitPos.y = hitObj->y; hitPos.z = hitObj->z;
            playSfxFromBank(gSelectedSfxSlot, 10);
            gPickupScore++;
            setCounterDisplay(gPickupScore & 0xFFFF, 0xA300, 90.0f, 188.0f);
            if (taskArgs->fx) { freeEffectObject(taskArgs->fx); taskArgs->fx = 0; }
            emitSparkBurst(0x20, &pickup->x, taskArgs);
            break;
        }
        claimSteerOverlapEffect(taskArgs, pickup);
        waitFrames(1);
    }
    if (taskArgs->fx) freeEffectObject(taskArgs->fx);
    if (sparkFx) freeEffectObject(sparkFx);
    endCurrentTask();
}
