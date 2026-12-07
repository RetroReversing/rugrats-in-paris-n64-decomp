#define F(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { s32 a[6]; } V6;
typedef struct { s32 a[3]; } V3;
typedef struct Actor {
    char pad0[0x2];
    s16 m2;
    void * m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    s8 * m14;
    char pad18[0xC];
    s32 m24;
    char pad28[0xC];
    s16 m34;
    char pad36[0x32];
    f32 m68;
    s32 m6C;
    f32 m70;
    char pad74[0x4];
    f32 m78;
    char pad7C[0x118];
    s32 m194;
    void * m198;
    s32 m19C;
    char pad1A0[0x8];
    f32 m1A8;
    f32 m1AC;
    f32 m1B0;
    f32 m1B4;
    f32 m1B8;
    f32 m1BC;
    char pad1C0[0x28];
    s32 m1E8;
    s32 m1EC;
    s32 m1F0;
    s32 m1F4;
    char pad1F8[0x10];
    s8 * m208;
    s32 * m20C;
    char pad210[0x1C];
} Actor;
void *allocZeroedChunk(void);
s32 getResourceRequestValue(s32);
void setActorAnimation(void *, u16, s32);
void runScriptStep(s8 *);
void updateTrailSegment(void *, void *, u16, s32);
void getJointMatrix(void *, void *, s32, void *);
void initTrackTiming(void *, f32, f32, s32, s32, s32);
void *newModelInstance(void *, s32, s32, s32);
s32 resetSkeletonPose(void *);
s32 linkEntryRecord(void *, s32, s32);
void *getChainLinkValue(void *, s32);
extern s32 gResourceRequestList;
void waitFrames(s32);
void endCurrentTask(void);
s32 getModelSkeleton(void *);
s32 updateAnimTrack(void *);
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
extern s32 D_801256A0;
extern s32 D_80125704;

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
    Actor *temp_v0;
    void *temp_a0;
    void *temp_s2;
    void *task;

    sp48 = D_80127D00;
    spA0 = D_80127C88;
    spB0 = D_80127C94;
    temp_s4 = *F(gCurrentTask, s32 **, 0x24);
    D_80127DDA = 0xFFFF;
    spC0 = 0x18;
    spC4 = 0;
    temp_v0 = allocZeroedChunk();
    temp_v0->m1E8 = 0;
    temp_v0->m1F0 = 0;
    temp_v0->m1F4 = 0;
    F(&gLinkedPair, s8 **, 4) = temp_v0;
    temp_s2 = F(&D_801257F0, void **, temp_s4 * 4);
    temp_v0->m1EC = temp_s4;
    if (temp_s4 == 0) {
        temp_v0_2 = getChainLinkValue(&gResourceRequestList, 8);
    } else {
        temp_v0_2 = getChainLinkValue(&gResourceRequestList, 9);
    }
    temp_v0_3 = newModelInstance(temp_v0_2, 0, 0, 1);
    temp_v0->m4 = temp_v0_3;
    linkEntryRecord(&gDebrisOwner, 0, F(temp_v0_3, s32 *, 0xC));
    temp_v0->m8 = getModelSkeleton(temp_v0_2);
    if (temp_s4 == 0) {
        temp_v0->m24 = 8;
    } else {
        temp_v0->m24 = 9;
    }
    temp_v0->m194 = 4;
    temp_v0->m198 = sp18;
    temp_v0->m34 = 0;
    temp_v0->m6C = 0;
    temp_v0->m19C = 0;
    temp_v0->m68 = 256.0f;
    temp_v0->m70 = -4992.0f;
    temp_v0->m78 = 1.5707963f;
    task = gCurrentTask;
    temp_v0->m1A8 = F(temp_v0_2, f32 *, 0x14);
    temp_v0->m1AC = F(temp_v0_2, f32 *, 0x18);
    temp_v0->m1B0 = F(temp_v0_2, f32 *, 0x1C);
    temp_v0->m1B4 = F(temp_v0_2, f32 *, 0x20);
    temp_v0->m1B8 = F(temp_v0_2, f32 *, 0x24);
    temp_v0->m1BC = F(temp_v0_2, f32 *, 0x28);
    *F(task, s32 **, 0x24) = (s32)temp_v0;
    initTrackTiming(temp_v0, 2304.0f, 1.919862f, 5, 5, 5);
    temp_v0->m10 = getResourceRequestValue(1);
    temp_v0->m14 = (s8 *)&D_80125704;
    temp_v0->m208 = (s8 *)&D_801256A0;
    temp_v0->m20C = &D_80127D70;
    setActorAnimation(temp_v0, F(temp_s2, u16 *, 2), 1);
    do {
        func_80122C7C_raw_slot_01(temp_v0, temp_s4);
        if (!(gSpriteSequenceFlags & 0x100)) {
            func_80123C40_raw_slot_01(temp_v0, &spC0, &spC2, &spC4, temp_s2);
            func_801209BC_raw_slot_01(temp_v0, &spC0, spC2);
        }
        runScriptStep(temp_v0);
        temp_a0 = F(temp_v0->m4, void **, 0x10);
        if ((F(temp_a0, s32 *, 0xC) != 0) && !(updateAnimTrack(temp_a0) & 0xFF)) {
            resetSkeletonPose(F(temp_v0->m4, void **, 0x10));
        }
        if (temp_v0->m1E8 != 0) {
            temp_v1 = temp_v0->m2;
            if (temp_v1 == F(temp_s2, s32 *, 0x20)) {
                getJointMatrix(temp_v0, sp60, 0xB, &spA0);
                updateTrailSegment(sp60, &sp48, 3U, 0x505080);
            } else if (temp_v1 == F(temp_s2, s32 *, 0x24)) {
                getJointMatrix(temp_v0, sp60, 0xE, &spB0);
                updateTrailSegment(sp60, &sp48, 3U, 0x505080);
            }
        } else {
            fillBytes(&sp48, 0, 0x18);
        }
        waitFrames(1);
    } while (D_80127DF5 == 0);
    endCurrentTask();
}
