typedef struct Fx {
    u8 pad0[0xA4];
    f32 pos[3];
    u8 padB0[0xE0 - 0xB0];
    f32 scaleX;
    f32 scaleY;
    f32 rot;
} Fx;

typedef struct Model {
    u8 pad0[0x10];
    struct Anim *anim;
} Model;

typedef struct Anim {
    u8 pad0[6];
    s16 frame;
    u8 pad8[4];
    void *seq;
} Anim;

typedef struct Actor {
    u8 pad0[4];
    Model *model;
    u8 pad8[0x28 - 0x8];
    s32 landed;
    u8 pad2C[0x34 - 0x2C];
    s16 m34;
    u8 pad36[0x68 - 0x36];
    f32 pos[3];
    u8 pad74[0xA0 - 0x74];
    f32 vel[3];
    u8 padAC[0x194 - 0xAC];
    s32 nA;
    f32 (*bufA)[3];
    s32 m19C;
    s32 nB;
    f32 (*bufB)[3];
    u8 pad1A8[0x1E8 - 0x1A8];
    s32 event;
} Actor;

typedef struct Task {
    u8 pad0[0x24];
    Actor **slot;
} Task;

Actor *allocZeroedChunk(void);
void spawnSparkDebris(s32, f32 *);
void spawnParticleBurst(u16, f32 *, u16);
void setCounterDisplay(s32, u16, f32, f32);
void getJointMatrix(void *, void *, s32, void *);
void initTrackTiming(void *, f32, f32, s32, s32, s32);
void spawnObjSlotAlt3(void *, f32, s32);
s32 playSfx(s32);
s32 playSfxFromBank(s32, s32);
Model *newModelInstance(s32 *, s32, s32, s32);
void *getTableItem(void *, s32);
Fx *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 freeEffectObject(void *);
u8 rollPercent(s32);
void vec3Normalize(f32 *, f32 *);
void waitFrames(s32);
void endCurrentTask(void);
void setSfxVolumeByDistance(s32, f32 *, f32, f32);
void func_80121BDC_raw_slot_04(Actor *);
u8 func_80121C24_raw_slot_04(Actor *, f32);
extern s32 D_8005AA60[];
extern f32 D_8005AA78[][3];
extern u16 D_8008582C[];
extern u16 D_80123414[];
extern f32 D_80123534;
extern f32 D_80123538;
extern f32 D_8012353C;
extern u8 D_80123541;
extern u16 D_80123546;
extern void *D_80123548;
extern Actor *D_80123550[];
extern Actor *gLinkedPair;
extern Task *gCurrentTask;
extern u16 gSelectedSfxSlot;

void func_8012218C_raw_slot_04(void) {
    f32 mtx[4][4];
    f32 dir[3];
    f32 pt[3];
    f32 norm[3];
    f32 bufA[4][3];
    f32 bufB[10][3];
    f32 spin;
    f32 lastZ;
    Actor *actor;
    Fx *fx;
    Anim *anim;
    u16 i;

    D_80123541 = 1;
    fx = spawnEffectObject(0x100, 0x3E, 0.0f, 0.0f, 0.0f, 0);
    fx->scaleY = 0.7f;
    fx->scaleX = 0.7f;
    actor = allocZeroedChunk();
    actor->model = newModelInstance(NULL, 0, 0, 0);
    actor->nA = 4;
    actor->bufA = bufA;
    actor->nB = 10;
    actor->bufB = bufB;
    actor->m34 = 0;
    actor->m19C = 0;
    actor->landed = 0;
    actor->event = 0;
    initTrackTiming(actor, 5120.0f, 0.0f, 30, 0, 5);
    *gCurrentTask->slot = actor;
    while (1) {
        getJointMatrix(gLinkedPair, mtx, D_8005AA60[gSelectedSfxSlot], D_8005AA78[gSelectedSfxSlot]);
        actor->pos[0] = mtx[3][0];
        actor->pos[1] = mtx[3][1];
        actor->pos[2] = mtx[3][2];
        fx->pos[0] = actor->pos[0];
        fx->pos[1] = actor->pos[1];
        fx->pos[2] = actor->pos[2];
        waitFrames(1);
        anim = gLinkedPair->model->anim;
        if (anim->seq == getTableItem(D_80123548, 0x120001) && anim->frame == 7) {
            for (i = 0; i < 8; i++) {
                if (D_80123550[i] == NULL) {
                    D_80123550[i] = actor;
                    break;
                }
            }
            break;
        }
    }
    playSfx(0x51);
    dir[0] = D_80123534 - actor->pos[0];
    dir[1] = D_80123538 - actor->pos[1];
    dir[2] = D_8012353C - actor->pos[2];
    D_80123541 = 0;
    vec3Normalize(dir, norm);
    actor->vel[0] = norm[0] * 2560.0f;
    actor->vel[1] = norm[1] * 2560.0f;
    actor->vel[2] = norm[2] * 2560.0f;
    spawnObjSlotAlt3(actor, -(D_8012353C * 5.0f) / 4.0f, 1);
    spin = 0.008726646f;
    lastZ = actor->pos[2];
    if (D_80123414[D_8008582C[2]] < 30) {
        D_80123546--;
        setCounterDisplay(D_80123546, 0xA100, 270.0f, 188.0f);
    }
    do {
        func_80121BDC_raw_slot_04(actor);
        fx->pos[0] = actor->pos[0];
        fx->pos[1] = actor->pos[1];
        fx->pos[2] = actor->pos[2];
        fx->rot += spin;
        if (actor->event == 1) {
            pt[0] = actor->pos[0];
            pt[1] = actor->pos[1] - 128.0f;
            pt[2] = actor->pos[2] + 76.8f;
            spawnParticleBurst(8, pt, 0);
            actor->vel[2] = -(actor->vel[2] / 12.0f);
            spin = 0.06981317f;
            spawnObjSlotAlt3(actor, 307.2f, 1);
            setSfxVolumeByDistance(0x53, actor->pos, 102.4f, 3840.0f);
            setSfxVolumeByDistance(0x5B, actor->pos, 102.4f, 5120.0f);
            actor->event = 0;
        }
        if (func_80121C24_raw_slot_04(actor, lastZ) || actor->event == 2) {
            pt[0] = actor->pos[0];
            pt[1] = actor->pos[1] - 128.0f;
            pt[2] = actor->pos[2] + 76.8f;
            spawnSparkDebris(8, pt);
            if (rollPercent(10)) {
                playSfxFromBank(gSelectedSfxSlot, 1);
            }
            setSfxVolumeByDistance(0x52, actor->pos, 102.4f, 3840.0f);
            actor->vel[2] = -(actor->vel[2] / 18.0f);
            spin = 0.06981317f;
            spawnObjSlotAlt3(actor, 256.0f, 1);
            actor->landed = 1;
            actor->event = 0;
        }
        lastZ = actor->pos[2];
        waitFrames(1);
    } while (actor->pos[1] > 0.0f);
    D_80123550[i] = NULL;
    freeEffectObject(fx);
    endCurrentTask();
}
