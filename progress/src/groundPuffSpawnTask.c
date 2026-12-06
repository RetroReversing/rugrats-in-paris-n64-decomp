typedef struct {
    s32 unk0;
    s32 count;
    s32 pad8[3];
    s32 arr0[10];
    s32 arr1[10];
    s32 arr2[10];
} Data;

typedef struct {
    u8 pad[0x24];
    Data **data;
} Task;

Task *createEffectTask(void *, void *, s32, s32, s32, s32, s32);
void waitFrames(s32);
extern Task *gCurrentTask;
extern s32 gSpriteSequenceFlags;
extern u16 gEffectIdCounter;
extern void runGroundPuff(void);
extern void freeGroundPuff(void);

/* Task body for the ground-puff spawner: clears its counters, waits while gSpriteSequenceFlags bit 0x100 is set, then spawns up to four puff tasks, checking every 5 frames. */ void groundPuffSpawnTask(void) {
    Data *spawnData = (Data *)gCurrentTask->data;
    s32 i;

    spawnData->unk0 = 0;
    spawnData->count = 0;
    for (i = 0; i < 10; i++) {
        spawnData->arr0[i] = 0;
        spawnData->arr1[i] = 0;
        spawnData->arr2[i] = 0;
    }
    while (gSpriteSequenceFlags & 0x100) waitFrames(1);
    while (1) {
        if (spawnData->count < 4) {
            *createEffectTask(runGroundPuff, freeGroundPuff, gEffectIdCounter | 0x40000, 0xC8, 0x800, 0x8C, 0)->data = spawnData;
            spawnData->count++;
        }
        waitFrames(5);
    }
}
