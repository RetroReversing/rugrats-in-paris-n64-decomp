typedef struct { f32 x, y, z; } Vec3;

typedef struct {
    u8 pad0[4];
    u8 *model;          /* 0x04 */
    u8 pad8[0x60];
    Vec3 pos;           /* 0x68 */
    u8 pad74[0x2C];
    Vec3 vel;           /* 0xA0 */
    u8 padAC[0xE8];
    s32 trackCount;     /* 0x194 */
    Vec3 *tracks;       /* 0x198 */
    s32 trackIndex;     /* 0x19C */
    u8 pad1A0[8];
    Vec3 bounds[2];     /* 0x1A8 */
    u8 aabb[0x28];      /* 0x1C0 */
    s32 stage;          /* 0x1E8 */
} Puff;

typedef struct {
    u8 pad0[0xA4];
    Vec3 pos;           /* 0xA4 */
    u8 padB0[0x30];
    f32 scaleX;         /* 0xE0 */
    f32 scaleY;         /* 0xE4 */
    f32 angle;          /* 0xE8 */
    u8 padEC[0x20];
    u8 alpha;           /* 0x10C */
    u8 r, g, b;         /* 0x10D */
    union { s32 word; u8 rgb[4]; } color; /* 0x110 */
    u8 pad114[0x10];
    u16 flags;          /* 0x124 */
} Effect;

typedef struct {
    s32 count;          /* 0x00 */
    s32 live;           /* 0x04 */
    Vec3 origin;        /* 0x08 */
    Puff *puffs[10];    /* 0x14 */
    Effect *shadows[10];/* 0x3C */
    Effect *glows[10];  /* 0x64 */
} PuffGroup;

typedef struct {
    u8 pad0[0x24];
    PuffGroup *data;
} Task;

Puff *allocZeroedChunk(void);
u8 *newModelInstance(s32 *, s32, s32, s32);
Effect *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomSymmetric(s32);
s32 randomRange(s32, s32);
void copyOrBuildMtx(s32, Vec3 *, u8 *);
void transformBoxAabb(Vec3 *, u8 *, u8 *, Vec3 *);
void initTrackTiming(Puff *, f32, f32, s32, s32, s32);
void waitFrames(s32);
void spawnObjSlotAlt3(Puff *, f32, s32);
void applyEntityTracks(Puff *);
void integrateObjMotion(Puff *);
void scaleObjectAxes(Puff *);
void transformAabbCorners(Puff *, u8);
void collectOverlapSlots(Puff *, s32);
void segmentHitsEntity(Puff *, s32 *, Vec3 *, Vec3 *, Vec3 *);
void computePointLighting(Vec3 *, u8 *);
u8 aabbOverlaps(u8 *, u8 *);
s32 setSfxVolumeByDistance(s32, Vec3 *, f32, f32);
void spawnGroundPuffs(Vec3 *, f32, u16, u16);
void endCurrentTask(void);
u8 sampleLightLevel(Vec3 *, s32, s32);
void releaseNodeSlot(u8 *);
s32 heapFree(Puff *);
s32 freeEffectObject(Effect *);

#define D_80117824 (*(Task **)0x80117824)
#define D_80127A24 (*(s32 *)0x80127A24)
#define D_8005A310 ((s32 *)0x8005A310)
extern Puff *D_8009E928[];

/* Spawns a group of puffs at the group origin, bounces each one, and ends the task once all puffs have landed or been popped. */ void runPuffGroupTask(void) {
    Vec3 corners[8];
    Vec3 hitPoint;
    Vec3 delta;
    Vec3 tracks[10][4];
    Vec3 reflectDir;
    Vec3 normal;
    u8 light[4];
    s32 hitFlag;
    s32 i;
    Puff *puff;
    Effect *shadow;
    Effect *glow;
    PuffGroup *puffGroup;
    Puff *otherPuff;
    s32 j;
    f32 reflectScale;
    s32 color;

    puffGroup = D_80117824->data;
    for (i = 0; i < puffGroup->count; i++) {
        puff = allocZeroedChunk();
        puff->model = newModelInstance(0, 0, 0, 0);
        shadow = spawnEffectObject(0xFEED, 0x1F000003, puffGroup->origin.x, 128.0f, puffGroup->origin.z, 0);
        shadow->scaleX = 3.0f;
        shadow->scaleY = 5.0f;
        color = D_8005A310[D_80127A24] | 0x80000000;
        shadow->color.word = color;
        *(s32 *)&shadow->alpha = color;
        glow = spawnEffectObject(0xFEED, 0x1F000009, puffGroup->origin.x + 32.0f, 0.0f, puffGroup->origin.z + 32.0f, 0x404);
        glow->r = 15;
        glow->g = 15;
        glow->b = 30;
        glow->alpha = 0x40;
        glow->scaleX = 2.0f;
        glow->scaleY = 2.0f;
        glow->angle = 0.7853981f;
        puffGroup->puffs[i] = puff;
        puffGroup->shadows[i] = shadow;
        puffGroup->glows[i] = glow;
        puff->trackCount = 4;
        puff->tracks = tracks[i];
        puff->trackIndex = 0;
        puff->pos.x = puffGroup->origin.x;
        puff->pos.y = 128.0f;
        puff->pos.z = puffGroup->origin.z;
        puff->bounds[0].x = -25.6f;
        puff->bounds[0].z = -25.6f;
        puff->bounds[0].y = 0.0f;
        puff->bounds[1].x = 25.6f;
        puff->bounds[1].y = 102.4f;
        puff->bounds[1].z = 25.6f;
        copyOrBuildMtx(0, &puff->pos, puff->model + 0x14);
        transformBoxAabb(puff->bounds, puff->model + 0x14, puff->aabb, corners);
        puff->vel.x = randomSymmetric(0x500);
        puff->vel.y = randomRange(0x500, 0x800);
        puff->vel.z = randomSymmetric(0x500);
        puff->stage = 1;
        glow->pos.x = puff->pos.x + 32.0f + puff->pos.y / 3.0f;
        glow->pos.y = 7.68f;
        glow->pos.z = puff->pos.z + 32.0f + puff->pos.y / 3.0f;
        initTrackTiming(puff, 25600.0f, 6.283185f, 60, 0, 0);
    }
    puffGroup->live = puffGroup->count;
    for (;;) {
        waitFrames(1);
        for (i = 0; i < puffGroup->count; i++) {
            puff = puffGroup->puffs[i];
            shadow = puffGroup->shadows[i];
            glow = puffGroup->glows[i];
            if (puff == NULL || shadow == NULL) {
                continue;
            }
            if (shadow->flags & 0x20) {
                releaseNodeSlot(puff->model);
                heapFree(puff);
                freeEffectObject(shadow);
                freeEffectObject(glow);
                puffGroup->puffs[i] = NULL;
                puffGroup->shadows[i] = NULL;
                puffGroup->live--;
                continue;
            }
            spawnObjSlotAlt3(puff, -2508.8f, 0);
            applyEntityTracks(puff);
            integrateObjMotion(puff);
            scaleObjectAxes(puff);
            if (puff->stage != 0 && puff->vel.y < 0.0f) {
                puff->stage = 0;
            }
            if (puff->pos.y <= 0.0f) {
                puff->pos.y = 0.0f;
                puff->vel.y *= -0.5f;
            }
            copyOrBuildMtx(0, &puff->pos, puff->model + 0x14);
            transformBoxAabb(puff->bounds, puff->model + 0x14, puff->aabb, corners);
            transformAabbCorners(puff, 0);
            collectOverlapSlots(puff, 0);
            hitFlag = 0;
            segmentHitsEntity(puff, &hitFlag, &hitPoint, &normal, &delta);
            if (hitFlag != 0) {
                puff->pos.x += delta.x;
                puff->pos.z += delta.z;
                if (puff->vel.x * normal.x + puff->vel.y * normal.y + puff->vel.z * normal.z < 0.0f) {
                    reflectDir.x = -puff->vel.x;
                    reflectDir.y = -puff->vel.y;
                    reflectDir.z = -puff->vel.z;
                    reflectScale = 2.0f * (reflectDir.x * normal.x + reflectDir.y * normal.y + reflectDir.z * normal.z);
                    puff->vel.x += reflectScale * normal.x;
                    puff->vel.y += reflectScale * normal.y;
                    puff->vel.z += reflectScale * normal.z;
                }
            }
            computePointLighting(&puff->pos, light);
            if (puff->stage == 0) {
                for (j = 0; j < 4 && puff != NULL; j++) {
                    otherPuff = D_8009E928[j];
                    if (otherPuff != NULL && aabbOverlaps(puff->aabb, otherPuff->aabb)) {
                        shadow->flags |= 0x20;
                        glow->flags |= 0x20;
                        otherPuff->stage++;
                        setSfxVolumeByDistance(0x31, &shadow->pos, 256.0f, 5120.0f);
                        spawnGroundPuffs(&shadow->pos, 0.0f, randomRange(10, 15), 0);
                        break;
                    }
                }
            }
            shadow->pos.x = puff->pos.x;
            shadow->pos.y = puff->pos.y;
            shadow->pos.z = puff->pos.z;
            shadow->r = shadow->color.rgb[1] * light[0] / 255;
            shadow->g = shadow->color.rgb[2] * light[1] / 255;
            shadow->b = shadow->color.rgb[3] * light[2] / 255;
            glow->pos.x = puff->pos.x + 32.0f + puff->pos.y / 3.0f;
            glow->pos.y = 7.68f;
            glow->pos.z = puff->pos.z + 32.0f + puff->pos.y / 3.0f;
            glow->alpha = sampleLightLevel(&glow->pos, 0, 0x40);
        }
        if (puffGroup->live <= 0) {
            endCurrentTask();
        }
    }
}
