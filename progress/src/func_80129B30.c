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
extern s32 D_8005AA60[];
extern f32 D_8005AA78[][3];
extern Actor *gLinkedActors;
extern Task *gCurrentTask;
extern u16 gSelectedSfxSlot;
extern f32 D_801230FC[3];
extern f32 D_80123108[3];
extern u8 D_8012311A;
extern Actor *D_80123120[];
extern void *D_801230E0;
extern s32 D_801230EC;
#define gTarget D_80123108
#define gInFlight D_8012311A
#define gSlots D_80123120
#define gSeqTable D_801230E0
#define gGateOpen D_801230EC

void func_80129B30(void) {
    f32 mtx[4][4];
    f32 toTarget[3];
    f32 unitDir[3];
    f32 bufA[4][3];
    f32 bufB[10][3];
    f32 angle;
    f32 prevZ;
    Actor *actor;
    Fx *fx;
    Anim *anim;
    u16 i;

    gInFlight = 1;
    fx = spawnEffectObject(0x100, 0x1E, 0.0f, 0.0f, 0.0f, 0);
    fx->scaleY = 2.5f;
    fx->scaleX = 2.5f;
    actor = allocZeroedChunk();
    actor->model = newModelInstance(NULL, 0, 0, 0);
    actor->nA = 4;
    actor->bufA = bufA;
    actor->nB = 10;
    actor->m34 = 0;
    actor->m19C = 0;
    actor->bufB = bufB;
    actor->m98 = 1.0f;
    *gCurrentTask->slot = actor;
    actor->landed = 0;
    initTrackTiming(actor, 5120.0f, 0.0f, 30, 0, 5);
    while (1) {
        getJointMatrix(gLinkedActors, mtx, D_8005AA60[gSelectedSfxSlot], D_8005AA78[gSelectedSfxSlot]);
        actor->pos[0] = mtx[3][0];
        actor->pos[1] = mtx[3][1];
        actor->pos[2] = mtx[3][2];
        fx->pos[0] = actor->pos[0];
        fx->pos[1] = actor->pos[1];
        fx->pos[2] = actor->pos[2];
        waitFrames(1);
        anim = gLinkedActors->model->anim;
        if (anim->seq == getTableItem(gSeqTable, 0x120003) && anim->frame == 1) {
            for (i = 0; i < 10; i++) {
                if (gSlots[i] == NULL) {
                    gSlots[i] = actor;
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
    toTarget[0] = gTarget[0] - actor->pos[0];
    toTarget[1] = gTarget[1] - actor->pos[1];
    toTarget[2] = gTarget[2] - actor->pos[2];
    gInFlight = 0;
    vec3Normalize(toTarget, unitDir);
    actor->vel[0] = unitDir[0] * 7680.0f;
    actor->vel[1] = unitDir[1] * 7680.0f;
    actor->vel[2] = unitDir[2] * 7680.0f;
    prevZ = actor->pos[2];
    do {
        angle = atan2(actor->vel[0], actor->vel[2]);
        func_801223AC_raw_slot_06(actor);
        fx->pos[0] = actor->pos[0];
        fx->pos[1] = actor->pos[1];
        fx->pos[2] = actor->pos[2];
        if (gTarget[1] < 665.6f && 384.0f < gTarget[1] && gTarget[0] < 256.0f && -256.0f < gTarget[0]
            && gGateOpen == 1 && actor->pos[2] < -1280.0f) {
            setSfxVolumeByDistance(0x78, actor->pos, 768.0f, 5120.0f);
            spawnEffectParticles(gTarget, angle + 3.1415925f, 0xB, 4);
            break;
        }
        if (actor->landed != 1 && func_80121D9C(actor, prevZ)) {
            setSfxVolumeByDistance(0x78, actor->pos, 768.0f, 5120.0f);
            spawnEffectParticles(actor->pos, angle + 3.1415925f, 0xB, 4);
            break;
        }
        if (actor->landed != 0) {
            playSfxVolume(0x79, 0x46);
            setSfxVolumeByDistance(0x78, actor->pos, 768.0f, 5120.0f);
            spawnEffectParticles(actor->pos, angle + 3.1415925f, 0xB, 4);
            break;
        }
        waitFrames(1);
        prevZ = actor->pos[2];
    } while (-1664.0f < prevZ);
    gSlots[i] = NULL;
    freeEffectObject(fx);
    endCurrentTask();
}
