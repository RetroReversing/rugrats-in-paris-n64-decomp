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

// Task body for a trail actor: spawns one of two variants (by kind), then each frame steps it,
// and while it is active feeds the two joint matrices into a trail buffer. Ends when D_80127DF5 is set.
void runTrailActorTask(void) {
    s32 trackBuf[12];
    V6 trailBuf;
    s32 jointMtx[16];
    V3 offsetA;
    V3 offsetB;
    s16 trailLen;
    u16 trailTag;
    s16 trailPhase;
    s16 jointId;
    void *resourceEntry;
    void *modelInst;
    V3 *var_a3;
    s32 kind;
    s32 var_a2;
    s32 var_v0;
    Actor *actor;
    void *subModel;
    void *animEntry;
    void *task;

    trailBuf = D_80127D00;
    offsetA = D_80127C88;
    offsetB = D_80127C94;
    kind = *F(gCurrentTask, s32 **, 0x24);
    D_80127DDA = 0xFFFF;
    trailLen = 0x18;
    trailPhase = 0;
    actor = allocZeroedChunk();
    actor->m1E8 = 0;
    actor->m1F0 = 0;
    actor->m1F4 = 0;
    F(&gLinkedPair, s8 **, 4) = actor;
    animEntry = F(&D_801257F0, void **, kind * 4);
    actor->m1EC = kind;
    if (kind == 0) {
        resourceEntry = getChainLinkValue(&gResourceRequestList, 8);
    } else {
        resourceEntry = getChainLinkValue(&gResourceRequestList, 9);
    }
    modelInst = newModelInstance(resourceEntry, 0, 0, 1);
    actor->m4 = modelInst;
    linkEntryRecord(&gDebrisOwner, 0, F(modelInst, s32 *, 0xC));
    actor->m8 = getModelSkeleton(resourceEntry);
    if (kind == 0) {
        actor->m24 = 8;
    } else {
        actor->m24 = 9;
    }
    actor->m194 = 4;
    actor->m198 = trackBuf;
    actor->m34 = 0;
    actor->m6C = 0;
    actor->m19C = 0;
    actor->m68 = 256.0f;
    actor->m70 = -4992.0f;
    actor->m78 = 1.5707963f;
    task = gCurrentTask;
    actor->m1A8 = F(resourceEntry, f32 *, 0x14);
    actor->m1AC = F(resourceEntry, f32 *, 0x18);
    actor->m1B0 = F(resourceEntry, f32 *, 0x1C);
    actor->m1B4 = F(resourceEntry, f32 *, 0x20);
    actor->m1B8 = F(resourceEntry, f32 *, 0x24);
    actor->m1BC = F(resourceEntry, f32 *, 0x28);
    *F(task, s32 **, 0x24) = (s32)actor;
    initTrackTiming(actor, 2304.0f, 1.919862f, 5, 5, 5);
    actor->m10 = getResourceRequestValue(1);
    actor->m14 = (s8 *)&D_80125704;
    actor->m208 = (s8 *)&D_801256A0;
    actor->m20C = &D_80127D70;
    setActorAnimation(actor, F(animEntry, u16 *, 2), 1);
    do {
        func_80122C7C_raw_slot_01(actor, kind);
        if (!(gSpriteSequenceFlags & 0x100)) {
            func_80123C40_raw_slot_01(actor, &trailLen, &trailTag, &trailPhase, animEntry);
            func_801209BC_raw_slot_01(actor, &trailLen, trailTag);
        }
        runScriptStep(actor);
        subModel = F(actor->m4, void **, 0x10);
        if ((F(subModel, s32 *, 0xC) != 0) && !(updateAnimTrack(subModel) & 0xFF)) {
            resetSkeletonPose(F(actor->m4, void **, 0x10));
        }
        if (actor->m1E8 != 0) {
            jointId = actor->m2;
            if (jointId == F(animEntry, s32 *, 0x20)) {
                getJointMatrix(actor, jointMtx, 0xB, &offsetA);
                updateTrailSegment(jointMtx, &trailBuf, 3U, 0x505080);
            } else if (jointId == F(animEntry, s32 *, 0x24)) {
                getJointMatrix(actor, jointMtx, 0xE, &offsetB);
                updateTrailSegment(jointMtx, &trailBuf, 3U, 0x505080);
            }
        } else {
            fillBytes(&trailBuf, 0, 0x18);
        }
        waitFrames(1);
    } while (D_80127DF5 == 0);
    endCurrentTask();
}
