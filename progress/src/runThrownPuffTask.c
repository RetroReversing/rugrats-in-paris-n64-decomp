typedef struct {
    f32 x, y, z;
} PVec3;

typedef struct PTask {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s32 unk14;
    u8 pad18[0x8];
    s32 unk20;
    void *unk24;
} PTask;

typedef struct PSrc {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x68 - 0x1C];
    f32 x;
    f32 pad6C;
    f32 z;
    u8 pad74[0x4];
    f32 unk78;
} PSrc;

typedef struct PDim {
    u8 pad0[0x14];
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
} PDim;

typedef struct PModel {
    u8 pad0[0xC];
    s32 unkC;
} PModel;

typedef struct Proj {
    u8 pad0[0x4];
    PModel *model;
    u8 pad8[0x2E - 0x8];
    s16 unk2E;
    u8 pad30[0x4];
    s16 unk34;
    u8 pad36[0x64 - 0x36];
    PTask *owner;
    f32 x;
    f32 y;
    f32 z;
    u8 pad74[0x4];
    f32 unk78;
    u8 pad7C[0x98 - 0x7C];
    f32 unk98;
    u8 pad9C[0x4];
    f32 vx;
    u8 padA4[0x4];
    f32 vz;
    u8 padAC[0x17C - 0xAC];
    f32 unk17C;
    u8 pad180[0x190 - 0x180];
    f32 unk190;
    s32 unk194;
    void *unk198;
    s32 unk19C;
    u8 pad1A0[0x8];
    f32 unk1A8;
    f32 unk1AC;
    f32 unk1B0;
    f32 unk1B4;
    f32 unk1B8;
    f32 unk1BC;
    u8 pad1C0[0x1E8 - 0x1C0];
    s32 state;
    PTask *task;
} Proj;

typedef struct PFx {
    u8 pad0[0xA4];
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u8 padB0[0xE0 - 0xB0];
    f32 unkE0;
    f32 unkE4;
    f32 unkE8;
    u8 padEC[0x10C - 0xEC];
    u8 unk10C;
    u8 unk10D;
    u8 unk10E;
    u8 unk10F;
    u8 pad110[0x124 - 0x110];
    u16 unk124;
} PFx;

extern PTask *gCurrentTask;
extern Proj *gLinkedActors[4];
extern s32 gSpawnRequestList;
extern s32 gDebrisOwner;

Proj *allocZeroedChunk(void);
PDim **getChainLinkValue(void *, s32);
PModel *newModelInstance(PDim *, s32, s32, s32);
s32 linkEntryRecord(void *, s32, s32);
void initTrackTiming(void *, f32, f32, s32, s32, s32);
void addOwnerSlotEntry(void *, f32, f32, s32);
PFx *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 playSfx(s32);
void bounceActorOnHitMtx(Proj *, PTask *, s32);
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *);
void spawnSparkBurst(u16, PVec3 *);
void vec3Normalize(PVec3 *, PVec3 *);
f32 sqrtf(f32);
s32 freeEffectObject(void *);
void endCurrentTask(void);
s32 randomRange(s32, s32);
void spawnGroundPuffs(void *, f32, u16, u16);
void spawnObjSlotAlt(void *, f32, s32);
s32 sampleLightLevel(void *, s32, s32);
void computePointLighting(void *, s32);
void waitFrames(s32);

/* Task body for a puff thrown from a linked actor: it bounces off the actors, pushes them, spawns sparks and dust, and ends on landing or contact. */ void runThrownPuffTask(void) {
    u8 trackBuf[0x30];
    PVec3 a;
    PVec3 edgeDir;
    PVec3 hitPoint;
    u32 edgeA;
    u32 edgeB;
    PSrc *src;
    Proj *proj;
    PDim *dim;
    PModel *model;
    PTask *task;
    PTask *task2;
    PFx *fx;
    Proj *e;
    f32 projSpeed;
    f32 pushScale;
    f32 v;
    s32 i;

    src = gCurrentTask->unk24;
    proj = allocZeroedChunk();
    proj->owner = gCurrentTask;
    dim = getChainLinkValue(&gSpawnRequestList, 0x7D0)[1];
    model = newModelInstance(dim, 0, 0, 1);
    proj->model = model;
    linkEntryRecord(&gDebrisOwner, 0, model->unkC);
    proj->unk2E = 0x100;
    proj->unk194 = 4;
    proj->unk34 = 0;
    proj->unk198 = trackBuf;
    proj->unk19C = 0;
    proj->x = src->unkC;
    proj->y = src->unk10;
    proj->z = src->unk14;
    proj->unk78 = src->unk18;
    task = gCurrentTask->unk24;
    task->unk24 = proj;
    task->unkC = 0;
    proj->task = task;
    proj->unk98 = 0.25f;
    proj->unk1A8 = dim->unk14 * 0.66667f;
    proj->unk1AC = dim->unk18;
    proj->unk1B0 = dim->unk1C * 0.66667f;
    proj->unk1B4 = dim->unk20 * 0.66667f;
    proj->unk1B8 = dim->unk24;
    
    proj->unk1BC = dim->unk28 * 0.66667f;
    proj->state = 1;
    initTrackTiming(proj, 4096.0f, 1.5707962f, 0x28, 0, 1);
    e = gLinkedActors[0];
    proj->x = e->x;
    proj->z = e->z;
    addOwnerSlotEntry(proj, 4096.0f, e->unk78, 1);
    fx = spawnEffectObject(0xFEED, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
    fx->unk10D = 0xF;
    fx->unk10E = 0xF;
    fx->unk10F = 0x1E;
    fx->unk10C = 0x40;
    fx->unkE0 = 3.0f;
    fx->unkE4 = 3.0f;
    fx->unkA4 = proj->x + 12.8f;
    fx->unkA8 = 7.68f;
    fx->unkAC = proj->z + 12.8f;
    fx->unkE8 = proj->unk78;
    playSfx(0x2E);
    while (1) {
        bounceActorOnHitMtx(proj, task, 1);
        e = gLinkedActors[0];
        if (e == NULL) {
            continue;
        }
        if ((findPolyEdgeHit(e, proj, &hitPoint, &edgeA, &edgeB) & 0xFF) && proj->state != 1) {
            playSfx(0x2D);
            a.x = proj->x;
            a.y = proj->unk1B8;
            a.z = proj->z;
            spawnSparkBurst(0x1E, &a);
            a.x = hitPoint.x - proj->x;
            a.y = 0;
            a.z = hitPoint.z - proj->z;
            vec3Normalize(&a, &edgeDir);
            projSpeed = sqrtf(proj->vx * proj->vx + proj->vz * proj->vz); pushScale = projSpeed * 0.25f;
            e->vx += edgeDir.x * pushScale;
            e->vz += edgeDir.z * pushScale;
            freeEffectObject(fx);
            endCurrentTask();
        } else {
            proj->state = 0;
        }
        for (i = 1; i < 4; i++) {
            e = gLinkedActors[i];
            if (e != NULL && (findPolyEdgeHit(e, proj, &hitPoint, &edgeA, &edgeB) & 0xFF)) {
                playSfx(0x2F);
                if (e->state == 0) {
                    a.x = proj->x;
                    a.y = proj->unk1B8;
                    a.z = proj->z;
                    spawnSparkBurst(0x1E, &a);
                    freeEffectObject(fx);
                    endCurrentTask();
                }
                a.x = hitPoint.x - proj->x;
                a.y = 0;
                a.z = hitPoint.z - proj->z;
                vec3Normalize(&a, &edgeDir);
                pushScale = proj->vx * proj->vx + proj->vz * proj->vz; pushScale = sqrtf(pushScale) * 0.25f;
                e->vx += edgeDir.x * pushScale;
                e->vz += edgeDir.z * pushScale;
                spawnGroundPuffs(&proj->x, 0.0f, randomRange(10, 15), 0);
                task2 = e->owner->unk24;
                task2->unk14 = 2;
                task2->unk20 = 0x3C;
                if (e->state > 0) {
                    e->state--;
                }
                e->unk190 = 0.9995003f;
                e->unk17C = 15.707962f;
                spawnObjSlotAlt(e, 900.0f, 1);
                fx->unk124 |= 0x20;
                freeEffectObject(fx);
                endCurrentTask();
            }
        }
        fx->unkA4 = proj->x + 12.8f;
        fx->unkA8 = 7.68f;
        fx->unkAC = proj->z + 12.8f;
        fx->unkE8 = proj->unk78;
        fx->unk10C = sampleLightLevel(&fx->unkA4, 0, 0x40);
        computePointLighting(&proj->x, proj->model->unkC + 0x3A);
        v = proj->vx;
        if ((v < 0.0f ? -v : v) < 51.2f) {
            v = proj->vz;
            if ((v < 0.0f ? -v : v) < 51.2f) {
                spawnGroundPuffs(&proj->x, 0.0f, randomRange(10, 15), 0);
                fx->unk124 |= 0x20;
                freeEffectObject(fx);
                endCurrentTask();
            }
        }
        waitFrames(1);
    }
}
