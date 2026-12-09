typedef struct Fx {
    u8 pad0[0xA4];
    f32 pos[3];
    u8 padB0[0xE0 - 0xB0];
    f32 scaleX;
    f32 scaleY;
} Fx;

typedef struct Anim {
    u8 pad0[6];
    s16 frame;
    u8 pad8[4];
    void *seq;
} Anim;

typedef struct Model {
    u8 pad0[0x10];
    Anim *anim;
} Model;

typedef struct Actor {
    u8 pad0[4];
    Model *model;
    u8 pad8[0x28 - 0x8];
    s32 landed;
    u8 pad2C[0x34 - 0x2C];
    s16 m34;
    u8 pad36[0x68 - 0x36];
    f32 pos[3];
    u8 pad74[0x98 - 0x74];
    f32 m98;
    u8 pad9C[0xA0 - 0x9C];
    f32 vel[3];
    u8 padAC[0x194 - 0xAC];
    s32 nA;
    f32 (*bufA)[3];
    s32 m19C;
    s32 nB;
    f32 (*bufB)[3];
} Actor;

typedef struct Task {
    u8 pad0[0x24];
    Actor **slot;
} Task;

Actor *allocZeroedChunk(void);
void getJointMatrix(void *, void *, s32, void *);
void initTrackTiming(void *, f32, f32, s32, s32, s32);
s32 playSfx(s32);
s32 playSfxVolume(s32, s16);
Model *newModelInstance(s32 *, s32, s32, s32);
void *getTableItem(void *, s32);
Fx *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 freeEffectObject(void *);
void vec3Normalize(f32 *, f32 *);
void waitFrames(s32);
void endCurrentTask(void);
f64 atan2(f64, f64);
void setSfxVolumeByDistance(s32, f32 *, f32, f32);
void spawnEffectParticles(f32 *, f32, s32, s32);
u8 func_80121D9C(Actor *, f32);
void func_801223AC_raw_slot_06(Actor *);
extern s32 gAttachJointIndex[];
extern f32 gAttachOffset[][3];
extern Actor *gLinkedActors;
extern Task *gCurrentTask;
extern u16 gSelectedSfxSlot;
extern f32 D_801230FC[3];
extern f32 gProjectileTarget[3];
extern u8 gProjectileInFlight;
extern Actor *gProjectileSlots[];
extern void *D_801230E0;
extern s32 gProjectileGateOpen;
#define gTarget gProjectileTarget
#define gInFlight gProjectileInFlight
#define gSlots gProjectileSlots
#define gSeqTable D_801230E0
#define gGateOpen gProjectileGateOpen

/* Task body for a thrown projectile: waits for the linked actor's throw frame, claims a free slot, flies it toward gProjectileTarget, and spawns a puff where it hits the gate or lands. */ /* Task body for a thrown projectile: waits until the linked actor reaches the throw frame, claims a free slot, then flies it toward gProjectileTarget and spawns a puff on gate, ground or wall impact. */ void runProjectileTask(void) {
    f32 mtx[4][4];
    f32 toTargetVec[3];
    f32 unitDir[3];
    f32 bufA[4][3];
    f32 bufB[10][3];
    f32 heading;
    f32 prevZ;
    Actor *projectile;
    Fx *trailFx;
    Anim *anim;
    u16 i;

    gInFlight = 1;
    trailFx = spawnEffectObject(0x100, 0x1E, 0.0f, 0.0f, 0.0f, 0);
    trailFx->scaleY = 2.5f;
    trailFx->scaleX = 2.5f;
    projectile = allocZeroedChunk();
    projectile->model = newModelInstance(NULL, 0, 0, 0);
    projectile->nA = 4;
    projectile->bufA = bufA;
    projectile->nB = 10;
    projectile->m34 = 0;
    projectile->m19C = 0;
    projectile->bufB = bufB;
    projectile->m98 = 1.0f;
    *gCurrentTask->slot = projectile;
    projectile->landed = 0;
    initTrackTiming(projectile, 5120.0f, 0.0f, 30, 0, 5);
    while (1) {
        getJointMatrix(gLinkedActors, mtx, gAttachJointIndex[gSelectedSfxSlot], gAttachOffset[gSelectedSfxSlot]);
        projectile->pos[0] = mtx[3][0];
        projectile->pos[1] = mtx[3][1];
        projectile->pos[2] = mtx[3][2];
        trailFx->pos[0] = projectile->pos[0];
        trailFx->pos[1] = projectile->pos[1];
        trailFx->pos[2] = projectile->pos[2];
        waitFrames(1);
        anim = gLinkedActors->model->anim;
        if (anim->seq == getTableItem(gSeqTable, 0x120003) && anim->frame == 1) {
            for (i = 0; i < 10; i++) {
                if (gSlots[i] == NULL) {
                    gSlots[i] = projectile;
                    break;
                }
            }
            gTarget[0] = D_801230FC[0];
            gTarget[1] = D_801230FC[1];
            gTarget[2] = D_801230FC[2];
            break;
        }
    }
    playSfx(0x7A);
    toTargetVec[0] = gTarget[0] - projectile->pos[0];
    toTargetVec[1] = gTarget[1] - projectile->pos[1];
    toTargetVec[2] = gTarget[2] - projectile->pos[2];
    gInFlight = 0;
    vec3Normalize(toTargetVec, unitDir);
    projectile->vel[0] = unitDir[0] * 7680.0f;
    projectile->vel[1] = unitDir[1] * 7680.0f;
    projectile->vel[2] = unitDir[2] * 7680.0f;
    prevZ = projectile->pos[2];
    do {
        heading = atan2(projectile->vel[0], projectile->vel[2]);
        func_801223AC_raw_slot_06(projectile);
        trailFx->pos[0] = projectile->pos[0];
        trailFx->pos[1] = projectile->pos[1];
        trailFx->pos[2] = projectile->pos[2];
        if (gTarget[1] < 665.6f && 384.0f < gTarget[1] && gTarget[0] < 256.0f && -256.0f < gTarget[0]
            && gGateOpen == 1 && projectile->pos[2] < -1280.0f) {
            setSfxVolumeByDistance(0x78, projectile->pos, 768.0f, 5120.0f);
            spawnEffectParticles(gTarget, heading + 3.1415925f, 0xB, 4);
            break;
        }
        if (projectile->landed != 1 && func_80121D9C(projectile, prevZ)) {
            setSfxVolumeByDistance(0x78, projectile->pos, 768.0f, 5120.0f);
            spawnEffectParticles(projectile->pos, heading + 3.1415925f, 0xB, 4);
            break;
        }
        if (projectile->landed != 0) {
            playSfxVolume(0x79, 0x46);
            setSfxVolumeByDistance(0x78, projectile->pos, 768.0f, 5120.0f);
            spawnEffectParticles(projectile->pos, heading + 3.1415925f, 0xB, 4);
            break;
        }
        waitFrames(1);
        prevZ = projectile->pos[2];
    } while (-1664.0f < prevZ);
    gSlots[i] = NULL;
    freeEffectObject(trailFx);
    endCurrentTask();
}
