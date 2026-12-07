typedef struct RcVec3 { f32 x, y, z; } RcVec3;

typedef struct RcTrack {
    u16 flags;           /* 0x00 */
    s16 pad2;
    s16 pad4;
    s16 frame;           /* 0x06 */
    s32 pad8;
    s32 active;          /* 0x0C */
} RcTrack;

typedef struct RcInstance {
    u8 pad0[0xC];
    s32 record;          /* 0x0C */
    RcTrack *track;      /* 0x10 */
    u8 mtx[0x40];        /* 0x14 */
} RcInstance;

typedef struct RcModel {
    u8 pad0[0x10];
    f32 scale;           /* 0x10 */
    f32 minX, minY, minZ; /* 0x14 */
    f32 maxX, maxY, maxZ; /* 0x20 */
} RcModel;

typedef struct RcActor {
    u8 pad0[4];
    RcInstance *inst;    /* 0x04 */
    s32 skeleton;        /* 0x08 */
    u8 padC[0x28];
    s16 unk34;           /* 0x34 */
    u8 pad36[0x32];
    RcVec3 pos;          /* 0x68 */
    s32 unk74;           /* 0x74 */
    f32 rot;             /* 0x78 */
    s32 unk7C;           /* 0x7C */
    u8 pad80[0x20];
    s32 unkA0;           /* 0xA0 */
    u8 padA4[4];
    s32 unkA8;           /* 0xA8 */
    u8 padAC[0xE8];
    s32 unk194;          /* 0x194 */
    void *unk198;        /* 0x198 */
    s32 unk19C;          /* 0x19C */
} RcActor;

typedef struct RcShadow {
    u8 pad0[0xA4];
    f32 x;               /* 0xA4 */
    f32 y;               /* 0xA8 */
    f32 z;               /* 0xAC */
    u8 padB0[0x30];
    f32 scaleX;          /* 0xE0 */
    f32 scaleZ;          /* 0xE4 */
    f32 rot;             /* 0xE8 */
    u8 padEC[0x20];
    s8 kind;             /* 0x10C */
} RcShadow;

typedef struct RcParams {
    u16 id;
    u16 start;
    u8 *path;
} RcParams;

typedef struct RcTask {
    u8 pad0[0x24];
    void *data;          /* 0x24 */
} RcTask;

typedef struct RcRow {
    f32 speed;           /* 0x00 */
    f32 timingA;         /* 0x04 */
    f32 turn;            /* 0x08 */
    f32 timingB;         /* 0x0C */
    s32 sfx;             /* 0x10 */
} RcRow;

typedef struct RcTrackIds {
    s32 run;
    s32 finish;
} RcTrackIds;

s32 allocZeroedChunk(void);
void *getChainLinkValue(void *, s32);
void *newModelInstance(void *, s32, s32, s32);
s32 linkEntryRecord(void *, s32, s32);
s32 getModelSkeleton(void *);
f32 cosRad(f32);
f32 sinRad(f32);
void initTrackTiming(void *, f32, f32, s32, s32, s32);
void *getTableItem(void *, s32);
s32 initTrackSet(void *, void *, s32);
s32 playSfx(s32);
void bounceObjCoord(void *, f32 *, s32 *);
void func_80122A14_raw_slot_00(void *);
s32 updateAnimTrack(void *);
s32 resetSkeletonPose(void *);
void spawnObjSlotAlt(void *, f32, s32);
void addOwnerSlotEntry(void *, f32, f32, s32);
f64 atan2(f64, f64);
f32 vec3Length(void *);
void spawnScaledHudSprite(void *, u16);
s32 func_80121BA8_raw_slot_00(void *);
void func_80121938_raw_slot_00(void *, u16);
void copyOrBuildMtx(s32, void *, void *);
void waitFrames(s32);
void stopSfxVoice(s32);
s32 freeEffectObject(void *);
void endCurrentTask(void);
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);

extern RcTask *gCurrentTask;
extern RcActor *gLinkedActors[];
extern s32 gDebrisOwner;
extern s32 gResourceRequestList;
extern s32 splashSetBaseId[];
extern f32 D_801235C8[];
extern RcVec3 gWaypointPositions[];
extern u8 bounceActorOnHit[];
extern u8 spawnDebrisAtFixedPos[];
extern s32 D_80123538[];
extern RcVec3 D_80123BC0;
extern u8 D_80123BCD;
extern u16 D_80123BCE[];
extern u16 D_80123BDA;
extern f32 D_80123BE4;
extern RcActor *D_80123BE8;
extern void *gEffectTrackTable;

extern RcVec3 D_80123640[];
#define gPathPoints D_80123640
extern f32 D_80123718[];
#define gStartAngles D_80123718
extern RcRow D_801234C0[];
#define gRaceRows D_801234C0

#define TWO_PI 6.283185f
#define PI 3.1415925f

void func_80121DBC_raw_slot_00(void) {
    u8 work[0x30];
    RcVec3 target;
    RcVec3 delta;
    f32 bounceVel;
    s32 bounceTimer;
    RcParams *params;
    RcShadow *shadow;
    RcActor *obj;
    RcModel *model;
    u8 *path;
    u16 start;
    u16 idx;
    u8 spawned;
    u8 wait;
    u8 seg;
    u8 point;
    u16 countdown;
    u16 laps;
    u16 cooldown;
    s32 voice;
    f32 ang;
    f32 rot;
    f32 diff;
    f32 dist;
    f32 c;
    f32 s;
    f32 half;
    f32 scale;
    f32 edge;

    spawned = 0;
    params = gCurrentTask->data;
    seg = 0xFF;
    wait = 0;
    countdown = 0;
    laps = 0;
    start = params->start;
    idx = params->id - 1;
    cooldown = 0;
    if (start == 0xFFFF) {
        waitFrames(10);
        spawned = 1;
        countdown = 50;
    }
    shadow = spawnEffectObject(0x1FF, splashSetBaseId[idx], 0.0f, 0.0f, 0.0f, 5);
    scale = D_801235C8[idx];
    shadow->kind = 0x1A;
    shadow->scaleZ = scale;
    shadow->scaleX = scale;
    path = params->path;
    if (!spawned) {
        path++;
        start = *path++;
        wait = *path++;
        seg = *path;
        target.x = gPathPoints[seg].x;
        target.y = gPathPoints[seg].y;
        target.z = gPathPoints[seg].z;
        path++;
    }
    obj = (RcActor *)allocZeroedChunk();
    D_80123BE8 = obj;
    model = getChainLinkValue(&gResourceRequestList, idx + 2);
    model->minX = -85.3248f;
    model->minY = 25.6f;
    model->minZ = -128.0f;
    model->maxX = 85.3248f;
    model->maxY = 256.0f;
    model->maxZ = 128.0f;
    obj->inst = newModelInstance(model, 0, 0, 1);
    linkEntryRecord(&gDebrisOwner, 0, obj->inst->record);
    model->scale = 128.0f;
    obj->skeleton = getModelSkeleton(model);
    obj->unk34 = 0;
    if (spawned) {
        c = cosRad(gLinkedActors[0]->rot);
        s = sinRad(gLinkedActors[0]->rot);
        obj->pos.x = gLinkedActors[0]->pos.x + c * 256.0f;
        obj->pos.y = gLinkedActors[0]->pos.y + 102.399994f;
        obj->pos.z = gLinkedActors[0]->pos.z + s * 256.0f;
        obj->rot = gLinkedActors[0]->rot;
    } else {
        obj->pos.x = gWaypointPositions[start].x;
        obj->pos.y = gWaypointPositions[start].y;
        obj->pos.z = gWaypointPositions[start].z;
        obj->rot = gStartAngles[start];
    }
    obj->unk194 = 4;
    obj->unk74 = 0;
    obj->unk7C = 0;
    obj->unk198 = work;
    obj->unk19C = 0;
    *(RcActor **)gCurrentTask->data = obj;
    initTrackTiming(obj, gRaceRows[idx].timingA, gRaceRows[idx].timingB, 10, 0, 8);
    obj->inst->track->flags |= 4;
    initTrackSet(getTableItem(gEffectTrackTable, D_80123538[idx * 2]), obj->inst->track, 0);
    bounceTimer = 0x12;
    bounceVel = 10.24f;
    voice = playSfx(gRaceRows[idx].sfx);
    for (;;) {
        bounceObjCoord(obj, &bounceVel, &bounceTimer);
        func_80122A14_raw_slot_00(obj);
        if (obj->inst->track->active != 0 && !(updateAnimTrack(obj->inst->track) & 0xFF)) {
            resetSkeletonPose(obj->inst->track);
        }
        if (cooldown != 0) {
            spawnObjSlotAlt(obj, gRaceRows[idx].turn * 4.0f, 0);
        } else if (spawned) {
            addOwnerSlotEntry(obj, gRaceRows[idx].speed, obj->rot, 0);
            countdown--;
            if (countdown == 0) {
                break;
            }
        } else if (wait != 0) {
            wait--;
        } else {
            delta.x = target.x - obj->pos.x;
            delta.y = 0.0f;
            delta.z = target.z - obj->pos.z;
            ang = atan2(delta.x, delta.z);
            while (ang >= TWO_PI) {
                ang -= TWO_PI;
            }
            while (ang < 0.0f) {
                ang += TWO_PI;
            }
            rot = obj->rot;
            while (rot >= TWO_PI) {
                rot -= TWO_PI;
            }
            while (rot < 0.0f) {
                rot += TWO_PI;
            }
            diff = ang - rot;
            if (diff < 0.0f ? -diff > PI : diff > PI) {
                if (ang < rot) {
                    diff = (ang + TWO_PI) - rot;
                } else {
                    diff = ang - (rot + TWO_PI);
                }
            }
            dist = vec3Length(&delta);
            if (diff > 0.61086524f) {
                spawnObjSlotAlt(obj, gRaceRows[idx].turn, 0);
            } else if (diff < -0.61086524f) {
                spawnObjSlotAlt(obj, -gRaceRows[idx].turn, 0);
            } else {
                if (dist > 896.0f) {
                    addOwnerSlotEntry(obj, gRaceRows[idx].speed, ang, 0);
                } else if (dist > 512.0f) {
                    addOwnerSlotEntry(obj, gRaceRows[idx].speed / 2.0f, ang, 0);
                } else if (dist > 256.0f) {
                    addOwnerSlotEntry(obj, gRaceRows[idx].speed / 3.0f, ang, 0);
                } else if (dist < 25.6f) {
                    if (seg == 0xFE) {
                        break;
                    }
                    wait = *path++;
                    seg = *path++;
                    if (seg == 0xFE) {
                        point = *path;
                        target.x = gWaypointPositions[point].x;
                        target.y = gWaypointPositions[point].y;
                        target.z = gWaypointPositions[point].z;
                        path++;
                    } else {
                        target.x = gPathPoints[seg].x;
                        target.y = gPathPoints[seg].y;
                        target.z = gPathPoints[seg].z;
                    }
                } else {
                    obj->unkA0 = 0;
                    obj->unkA8 = 0;
                    obj->pos.x += delta.x / 8.0f;
                    obj->pos.z += delta.z / 8.0f;
                }
                if (diff > 0.08726646f) {
                    spawnObjSlotAlt(obj, gRaceRows[idx].turn, 0);
                } else if (diff < -0.08726646f) {
                    spawnObjSlotAlt(obj, -gRaceRows[idx].turn, 0);
                }
            }
        }
        half = D_80123BE4 / 3.0f;
        shadow->x = obj->pos.x + half;
        shadow->y = 140.8f;
        shadow->z = obj->pos.z - half;
        shadow->rot = obj->rot;
        spawnScaledHudSprite(obj, idx);
        if (cooldown != 0) {
            cooldown--;
        }
        if ((func_80121BA8_raw_slot_00(obj) & 0xFF) && (!spawned & !cooldown)) {
            playSfx(0x41);
            if ((idx + 1 == 4) & (laps == 0)) {
                playSfx(0x42);
                cooldown = 20;
                laps++;
                addOwnerSlotEntry(obj, gRaceRows[idx].speed * 6.0f, gLinkedActors[0]->rot, 0);
            } else {
                if (D_80123BE8 == obj) {
                    D_80123BE8 = NULL;
                }
                if (idx + 1 == 6) {
                    D_80123BCD = 1;
                } else {
                    func_80121938_raw_slot_00(obj, idx);
                }
                initTrackSet(getTableItem(gEffectTrackTable, D_80123538[idx * 2 + 1]), obj->inst->track, 0);
                do {
                    obj->pos.x = D_80123BC0.x;
                    obj->pos.y = D_80123BC0.y;
                    obj->pos.z = D_80123BC0.z;
                    edge = obj->pos.x + 51.2f + D_80123BE4;
                    shadow->y = 140.8f;
                    shadow->x = edge;
                    shadow->z = obj->pos.z - 51.2f - D_80123BE4;
                    shadow->rot = obj->rot;
                    copyOrBuildMtx(0, &obj->pos, obj->inst->mtx);
                    waitFrames(1);
                } while (gLinkedActors[0]->inst->track->frame < 8);
                playSfx(D_80123BCD ? 0x4B : 0x44);
                D_80123BCE[idx]++;
                break;
            }
        }
        waitFrames(1);
    }
    stopSfxVoice(voice);
    freeEffectObject(shadow);
    D_80123BDA--;
    if (D_80123BE8 == obj) {
        D_80123BE8 = NULL;
    }
    endCurrentTask();
}
