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
    s32 *counter;
    Puff *puff;
    Effect *shadow;
    Effect *glow;
} PuffTask;

typedef struct {
    u8 pad0[0x24];
    PuffTask *data;
} Task;

Puff *allocZeroedChunk(void);
u8 *newModelInstance(s32 *, s32, s32, s32);
s32 randomIndex(s32);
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

#define D_80127970 ((s32 *)0x80127970)
#define D_80117824 (*(Task **)0x80117824)
extern Puff *D_8009E928[];

/* Runs one ground puff: bounces it under gravity, reflects it off walls, and collides it with the other puffs and their shadows. */ void runGroundPuff(void) {
    Vec3 corners[8];
    Vec3 hitPoint;
    Vec3 delta;
    Vec3 tracks[4];
    Vec3 reflectDir;
    Vec3 normal;
    u8 light[4];
    s32 hit;
    Puff *puff;
    Effect *shadow;
    Effect *glow;
    PuffTask *task;
    Puff *otherPuff;
    s32 i;
    f32 reflectScale;

    puff = allocZeroedChunk();
    puff->model = newModelInstance(0, 0, 0, 0);
    puff->stage = randomIndex(3);
    shadow = spawnEffectObject(0xFEED, 0x1F000003, 0.0f, 1152.0f, 0.0f, 0);
    shadow->scaleX = 3.0f;
    shadow->scaleY = 5.0f;
    shadow->color.word = D_80127970[puff->stage] | 0x80000000;
    glow = spawnEffectObject(0xFEED, 0x1F000009, 32.0f, 0.0f, 32.0f, 0x404);
    glow->r = 15;
    glow->g = 15;
    glow->b = 30;
    glow->alpha = 0x40;
    glow->scaleX = 2.0f;
    glow->scaleY = 2.0f;
    glow->angle = 0.7853981f;
    puff->trackCount = 4;
    puff->tracks = tracks;
    puff->trackIndex = 0;
    puff->pos.x = randomSymmetric(0x300);
    puff->pos.y = 1664.0f;
    puff->pos.z = randomSymmetric(0x600);
    puff->bounds[0].y = 0.0f;
    puff->bounds[0].x = -25.6f;
    puff->bounds[0].z = -25.6f;
    puff->bounds[1].x = 25.6f;
    puff->bounds[1].y = 102.4f;
    puff->bounds[1].z = 25.6f;
    copyOrBuildMtx(0, &puff->pos, puff->model + 0x14);
    transformBoxAabb(puff->bounds, puff->model + 0x14, puff->aabb, corners);
    puff->vel.x = randomSymmetric(0x200);
    puff->vel.y = randomRange(0x100, 0x400);
    puff->vel.z = randomSymmetric(0x300);
    glow->pos.x = puff->pos.x + 32.0f + puff->pos.y / 3.0f;
    glow->pos.y = 7.68f;
    glow->pos.z = puff->pos.z + 32.0f + puff->pos.y / 3.0f;
    initTrackTiming(puff, 25600.0f, 6.283185f, 60, 0, 0);
    task = D_80117824->data;
    task->puff = puff;
    task->shadow = shadow;
    task->glow = glow;
    for (;;) {
        waitFrames(1);
        spawnObjSlotAlt3(puff, -1254.4f, 0);
        applyEntityTracks(puff);
        integrateObjMotion(puff);
        scaleObjectAxes(puff);
        if (puff->pos.y <= 0.0f) {
            puff->pos.y = 0.0f;
            puff->vel.y *= -0.5f;
        }
        copyOrBuildMtx(0, &puff->pos, puff->model + 0x14);
        transformBoxAabb(puff->bounds, puff->model + 0x14, puff->aabb, corners);
        transformAabbCorners(puff, 0);
        collectOverlapSlots(puff, 0);
        hit = 0;
        segmentHitsEntity(puff, &hit, &hitPoint, &normal, &delta);
        if (hit != 0) {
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
        for (i = 0; i < 4; i++) {
            otherPuff = D_8009E928[i];
            if (otherPuff != 0 && aabbOverlaps(puff->aabb, otherPuff->aabb)) {
                shadow->flags |= 0x20;
                glow->flags |= 0x20;
                task->counter[1]--;
                if (i == 0) {
                    if (otherPuff->stage < 5) {
                        otherPuff->stage++;
                    }
                } else if (i == puff->stage) {
                    if (otherPuff->stage == 1 || otherPuff->stage == 2) {
                        otherPuff->stage++;
                    }
                }
                setSfxVolumeByDistance(0x31, &shadow->pos, 256.0f, 5120.0f);
                spawnGroundPuffs(&shadow->pos, 0.0f, randomRange(10, 15), 0);
                endCurrentTask();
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
}
