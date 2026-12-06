#define F(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { s32 a[6]; } V6;
typedef struct { s32 a[3]; } V3;
void *allocZeroedChunk(void);
s32 getResourceRequestValue(s32);
void setActorAnimation(void *, u16, s32);
void runScriptStep(s8 *);
void updateTrailSegment(void *, void *, u16, s32);
void getJointMatrix(void *, void *, s32, void *);
void initTrackTiming(void *, s32, s32, s32, s32, s32);
void *newModelInstance(void *, s32, s32, s32);
s32 resetSkeletonPose(void *);
s32 linkEntryRecord(void *, s32, s32);
void *getChainLinkValue(void *, s32);
extern s32 gResourceRequestList;
void waitFrames(s32);
void endCurrentTask(void);
s32 getModelSkeleton(void *);
s32 func_8001F3C8(void *);
s32 fillBytes(void *, s32, s32);
s32 func_801209BC_raw_slot_01(s8 *, s16 *, u16);
s32 func_80122C7C_raw_slot_01(s8 *, s32);
s32 func_80123C40_raw_slot_01(s8 *, s16 *, u16 *, s16 *, void *);
extern s32 gLinkedPair;
extern s32 gDebrisOwner;
extern void *gCurrentTask;
extern s32 gSpriteSequenceFlags;
extern s32 D_801257F0;
extern V3 D_80127C88;
extern V3 D_80127C94;
extern V6 D_80127D00;
extern s32 D_80127D70;
extern u16 D_80127DDA;
extern u8 D_80127DF5;
extern s32 func_80125678;

void func_801243B0_raw_slot_01(void) {
    s32 sp18[12];
    V6 sp48;
    s32 sp60[16];
    V3 spA0;
    V3 spB0;
    s16 spC0;
    u16 spC2;
    s16 spC4;
    s16 temp_v1;
    void *temp_v0_2;
    void *temp_v0_3;
    V3 *var_a3;
    s32 temp_s4;
    s32 var_a2;
    s32 var_v0;
    s8 *temp_v0;
    void *temp_a0;
    void *temp_s2;

    sp48 = D_80127D00;
    spA0 = D_80127C88;
    spB0 = D_80127C94;
    temp_s4 = *F(gCurrentTask, s32 **, 0x24);
    D_80127DDA = 0xFFFF;
    spC0 = 0x18;
    spC4 = 0;
    temp_v0 = allocZeroedChunk();
    F(temp_v0, s32 *, 0x1E8) = 0;
    F(temp_v0, s32 *, 0x1F0) = 0;
    F(temp_v0, s32 *, 0x1F4) = 0;
    F(&gLinkedPair, s8 **, 4) = temp_v0;
    temp_s2 = F(&D_801257F0, void **, temp_s4 * 4);
    F(temp_v0, s32 *, 0x1EC) = temp_s4;
    if (temp_s4 == 0) {
        temp_v0_2 = getChainLinkValue(&gResourceRequestList, 8);
    } else {
        temp_v0_2 = getChainLinkValue(&gResourceRequestList, 9);
    }
    temp_v0_3 = newModelInstance(temp_v0_2, 0, 0, 1);
    F(temp_v0, void **, 4) = temp_v0_3;
    linkEntryRecord(&gDebrisOwner, 0, F(temp_v0_3, s32 *, 0xC));
    F(temp_v0, s32 *, 8) = getModelSkeleton(temp_v0_2);
    if (temp_s4 == 0) {
        F(temp_v0, s32 *, 0x24) = 8;
    } else {
        F(temp_v0, s32 *, 0x24) = 9;
    }
    F(temp_v0, s32 *, 0x194) = 4;
    F(temp_v0, void **, 0x198) = sp18;
    F(temp_v0, s16 *, 0x34) = 0;
    F(temp_v0, s32 *, 0x6C) = 0;
    F(temp_v0, s32 *, 0x19C) = 0;
    F(temp_v0, f32 *, 0x68) = 256.0f;
    F(temp_v0, f32 *, 0x70) = -4992.0f;
    F(temp_v0, f32 *, 0x78) = 1.5707963f;
    F(temp_v0, f32 *, 0x1A8) = F(temp_v0_2, f32 *, 0x14);
    F(temp_v0, f32 *, 0x1AC) = F(temp_v0_2, f32 *, 0x18);
    F(temp_v0, f32 *, 0x1B0) = F(temp_v0_2, f32 *, 0x1C);
    F(temp_v0, f32 *, 0x1B4) = F(temp_v0_2, f32 *, 0x20);
    F(temp_v0, f32 *, 0x1B8) = F(temp_v0_2, f32 *, 0x24);
    F(temp_v0, f32 *, 0x1BC) = F(temp_v0_2, f32 *, 0x28);
    *F(gCurrentTask, s32 **, 0x24) = (s32)temp_v0;
    initTrackTiming(temp_v0, 0x45100000, 0x3FF5BE0A, 5, 5, 5);
    F(temp_v0, s32 *, 0x10) = getResourceRequestValue(1);
    F(temp_v0, s8 **, 0x14) = (s8 *)&func_80125678 + 0x8C;
    F(temp_v0, s8 **, 0x208) = (s8 *)&func_80125678 + 0x28;
    F(temp_v0, s32 **, 0x20C) = &D_80127D70;
    setActorAnimation(temp_v0, F(temp_s2, u16 *, 2), 1);
    do {
        func_80122C7C_raw_slot_01(temp_v0, temp_s4);
        if (!(gSpriteSequenceFlags & 0x100)) {
            func_80123C40_raw_slot_01(temp_v0, &spC0, &spC2, &spC4, temp_s2);
            func_801209BC_raw_slot_01(temp_v0, &spC0, spC2);
        }
        runScriptStep(temp_v0);
        temp_a0 = F(F(temp_v0, void **, 4), void **, 0x10);
        if ((F(temp_a0, s32 *, 0xC) != 0) && !(func_8001F3C8(temp_a0) & 0xFF)) {
            resetSkeletonPose(F(F(temp_v0, void **, 4), void **, 0x10));
        }
        if (F(temp_v0, s32 *, 0x1E8) != 0) {
            temp_v1 = F(temp_v0, s16 *, 2);
            if (temp_v1 == F(temp_s2, s32 *, 0x20)) {
                var_a2 = 0xB;
                var_a3 = &spA0;
                goto block_17;
            }
            if (temp_v1 == F(temp_s2, s32 *, 0x24)) {
                var_a2 = 0xE;
                var_a3 = &spB0;
block_17:
                getJointMatrix(temp_v0, sp60, var_a2, var_a3);
                updateTrailSegment(sp60, &sp48, 3U, 0x505080);
            }
        } else {
            fillBytes(&sp48, 0, 0x18);
        }
        waitFrames(1);
    } while (D_80127DF5 == 0);
    endCurrentTask();
}
