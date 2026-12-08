typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3_8012C7CC;

typedef struct {
    u8 pad00[0x6];
    s16 unk06;
} ModelSub_8012C7CC;

typedef struct {
    u8 pad00[0xC];
    s32 unk0C;
    ModelSub_8012C7CC *unk10;
    u8 unk14[1];
} Model_8012C7CC;

typedef struct {
    u8 pad00[0x4];
    Model_8012C7CC *model;
    u8 pad08[0x60];
    Vec3_8012C7CC pos;
    s32 unk74;
    f32 rotY;
    s32 unk7C;
    u8 pad80[0x20];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 padAC[0x15C];
    void *unk208;
    void *unk20C;
} Actor_8012C7CC;

typedef struct {
    u8 pad00[0xA4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 padB0[0x30];
    f32 scaleX;
    f32 scaleY;
    f32 rotY;
    f32 unkEC;
    f32 unkF0;
    f32 unkF4;
    f32 unkF8;
    f32 unkFC;
    u8 pad100[0xC];
    s8 r;
    s8 g;
    s8 b;
    s8 a;
} EffectObj_8012C7CC;

typedef struct {
    Actor_8012C7CC *unk00;
    s32 unk04;
    u16 unk08;
    s16 unk0A;
    s32 unk0C;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[8];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    EffectObj_8012C7CC *unk28;
    s16 unk2C;
    u8 pad2E[10];
} TaskData_8012C7CC;

typedef struct {
    u8 pad00[0x24];
    void *data;
} Task_8012C7CC;

f32 cosRad(f32);
void endCurrentTask(void);
void freeEffectObject(void *);
Actor_8012C7CC *allocZeroedChunk(void);
void setActorAnimation(void *, s16, s32);
void runScriptStep(void *);
void initTrackTiming(void *, f32, f32, s32, s32, s32);
void copyOrBuildMtx(s32, void *, void *);
Model_8012C7CC *newModelInstance(s32, s32, s32, s32);
void linkEntryRecord(void *, s32, s32);
f32 approxXZDistance(void *, void *);
Task_8012C7CC *createEffectTask(void *, void *, s32, s32, s32, s32, s32);
void func_80124D8C_raw_slot_07(void *, s32);
void playSfxVolume(s32, s32);
s32 randomRange(s32, s32);
s32 randomSymmetric(s32);
f32 sinRad(f32);
void spawnDebrisBurst(void *, s32, s16, s16);
EffectObj_8012C7CC *spawnEffectObject(s32, s32, f32, f32, f32, s32);
f32 vec3DistanceBetween(void *, void *);
void waitFrames(s32);

extern Actor_8012C7CC *gPlayerActor[];
extern s32 gDebrisOwner;
extern s32 D_80120DD0;
extern s32 D_8012248C;
extern s32 D_80125854;
extern Vec3_8012C7CC D_801258BC[];
extern Vec3_8012C7CC D_80125928[];
extern Vec3_8012C7CC D_80125994[];
extern f64 D_801259E8;
extern f64 D_801259F0;
extern f64 D_80125A10;
extern f64 D_80125A18;
extern s32 D_80125A60;
extern u16 D_80125AD0;
extern s16 D_80125AD4;
extern u16 D_80125AE4;
extern s16 gLinkedGroundStage;
extern s16 gPlayerControlLocked;
extern s32 *D_80125AF8;
extern s16 D_80125AFC;
extern s32 freeEffectDebris;
extern Task_8012C7CC *gCurrentTask;
extern Actor_8012C7CC *gLinkedActors;

void func_8012C7CC(void) {
    TaskData_8012C7CC local;
    TaskData_8012C7CC *p;
    s16 sp5E;
    u8 sp67;
    f32 debrisY;
    s16 debrisColor;
    f32 dist3d;
    f32 yOff;
    f32 distXZ;
    s16 i;
    s32 modelId;
    Actor_8012C7CC *actor;
    EffectObj_8012C7CC *eff;
    Actor_8012C7CC *player;
    TaskData_8012C7CC *childData;
    Actor_8012C7CC *childActor;

    debrisY = 25.6f;
    debrisColor = 0;
    sp5E = 0;
    sp67 = 0;
    __builtin_memcpy(&local, gCurrentTask->data, sizeof(local));
    modelId = *D_80125AF8;
    local.unk12 = 1;
    local.unk08 = 1;
    local.unk14 = 0;
    local.unk1E = 2;
    local.unk10 = 0;
    local.unk22 = randomRange(0, 10);
    local.unk24 = randomRange(0, 1);
    local.unk26 = randomRange(0, 1);
    actor = local.unk00 = allocZeroedChunk();
    local.unk04 = modelId;
    actor->model = newModelInstance(modelId, 0, 0, 1);
    actor->pos.x = D_801258BC[local.unk2C].x;
    actor->pos.y = (((f32) ((f64) randomSymmetric(20) * D_801259E8) / 100.0f) + 281.6f) + 3.84f;
    actor->pos.z = D_801258BC[local.unk2C].z;
    actor->unk74 = 0;
    actor->rotY = (f32) ((f64) randomSymmetric(180) * D_801259F0);
    actor->unk7C = 0;
    actor->velX = D_80125928[local.unk2C].x;
    actor->velZ = D_80125928[local.unk2C].z;
    actor->unk208 = &D_80125854;
    actor->unk20C = &D_80125A60;
    linkEntryRecord(&gDebrisOwner, 0, actor->model->unk0C);
    gPlayerActor[local.unk2C] = actor;
    local.unk0C = 0x80004;
    initTrackTiming(actor, 2560.0f, 2.0943949f, 0, 0, 0);
    copyOrBuildMtx(0, &actor->pos, actor->model->unk14);
    eff = local.unk28 = spawnEffectObject(0x100, 0x1F00002A, 0.0f, 0.0f, 0.0f, 0x404);
    eff->g = 0xF;
    eff->b = 0xF;
    eff->a = 0x1E;
    eff->r = 0x40;
    eff->scaleX = 8.5f;
    eff->scaleY = 8.5f;
    eff->rotY = actor->rotY;
    eff->unkEC = 0.0f;
    eff->unkF4 = 0.0f;
    eff->unkF8 = 0.0f;
    eff->unkFC = 0.0f;
    eff->posX = actor->pos.x;
    eff->posY = 3.84f;
    eff->posZ = actor->pos.z;
    D_80125AD4 = 0;
    ((TaskData_8012C7CC *) gCurrentTask->data)->unk00 = actor;
    p = &local;
    do {
        if (p->unk26 != 0) {
            actor->rotY += 0.08726646f;
            eff->rotY += 0.08726646f;
        } else {
            actor->rotY -= 0.08726646f;
            eff->rotY -= 0.08726646f;
        }
        if (p->unk24 == 0) {
            actor->pos.y += 12.8f;
        } else {
            actor->pos.y += -12.8f;
        }
        if (--p->unk22 < 0) {
            p->unk22 = 20;
            p->unk24 ^= 1;
        }
        yOff = 153.6f;
        player = gLinkedActors;
        if ((gLinkedGroundStage == 1) && (player->model->unk10->unk06 >= 3)) {
            yOff = 179.2f;
        }
        actor->pos.y -= yOff;
        dist3d = vec3DistanceBetween(&player->pos, &actor->pos);
        if (actor->pos.y < 3.84f) {
            distXZ = approxXZDistance(&player->pos, &actor->pos);
        } else {
            distXZ = 2560.0f;
        }
        actor->pos.y += yOff;
        switch ((s16)(p->unk08 - 1)) {
        case 4:
            playSfxVolume(0xA0, 0x64);
            actor->pos.x = D_801258BC[p->unk2C].x;
            actor->pos.y = (((f32) ((f64) randomSymmetric(20) * D_80125A10) / 100.0f) + 281.6f) + 3.84f;
            actor->pos.z = D_801258BC[p->unk2C].z;
            actor->unk74 = 0;
            actor->rotY = (f32) ((f64) randomSymmetric(180) * D_80125A18);
            actor->unk7C = 0;
            actor->velX = D_80125928[p->unk2C].x;
            actor->velZ = D_80125928[p->unk2C].z;
            p->unk22 = randomRange(0, 10);
            p->unk24 = randomRange(0, 1);
            p->unk26 = randomRange(0, 1);
            eff->posX = actor->pos.x;
            eff->posY = 3.84f;
            eff->posZ = actor->pos.z;
            eff->rotY = actor->rotY;
            p->unk08 = 1;
        default:
            break;
        case 0:
            if (sp5E != 0) {
                spawnDebrisBurst(&actor->pos, 1, (s16) debrisY, debrisColor);
            }
            if ((actor->pos.x >= 1612.8f) || (actor->pos.x <= -1612.8f)) {
                actor->velX = -actor->velX;
            }
            if ((actor->pos.z >= 1331.2f) || (actor->pos.z <= -1331.2f)) {
                actor->velZ = -actor->velZ;
            }
            if (dist3d <= 153.6f) {
                if (gLinkedGroundStage == 1) {
                    p->unk08 = 2;
                } else if (gLinkedGroundStage == 2) {
                    if ((dist3d <= 102.4f) || (distXZ <= 76.8f)) {
                        setActorAnimation(player, 0xE00, 0);
                        runScriptStep(player);
                        player->velX = -player->velX;
                        player->velZ = -player->velZ;
                        if ((player->velX == 0.0f) && (player->velZ == 0.0f)) {
                            player->velX = cosRad(player->rotY) * -256.0f;
                            player->velZ = sinRad(player->rotY) * -256.0f;
                        }
                        if ((D_80125AFC > 0) && (gPlayerControlLocked == 0)) {
                            D_80125AFC -= 1;
                        }
                        gPlayerControlLocked = 1;
                    }
                }
            }
            break;
        case 1:
            playSfxVolume(0x96, 0x2A);
            playSfxVolume(0x99, 0x54);
            for (i = 1; i < (10 / ((s16)((s16)D_80125AE4 / 10) + 1)); i++) {
                childData = createEffectTask(&D_80120DD0, &freeEffectDebris, 0, 0xFA, 0x800, 0, 0)->data;
                childActor = allocZeroedChunk();
                childData->unk00 = childActor;
                childActor->pos.x = actor->pos.x;
                childData->unk00->pos.y = actor->pos.y;
                childData->unk00->pos.z = actor->pos.z;
                childData->unk2C = i;
            }
            p->unk08 = 4;
            break;
        case 3:
            D_80125AD0 -= 1;
            if (--p->unk1E < 0) {
                D_80125994[p->unk2C - 6].x = actor->pos.x;
                D_80125994[p->unk2C - 6].y = actor->pos.y;
                D_80125994[p->unk2C - 6].z = actor->pos.z;
                ((TaskData_8012C7CC *) createEffectTask(&D_8012248C, &freeEffectDebris, p->unk2C + 0x1FFFA, 0xFA, 0x800, 0, 0)->data)->unk2C = p->unk2C - 6;
                p->unk08 = 6;
            } else {
                p->unk08 = 5;
                p->unk2C += 3;
            }
            break;
        case 5:
            sp67 = 1;
            break;
        }
        func_80124D8C_raw_slot_07(actor, 1);
        eff->posX = actor->pos.x;
        eff->posZ = actor->pos.z;
        copyOrBuildMtx(0, &actor->pos, actor->model->unk14);
        sp5E = ~sp5E;
        waitFrames(1);
    } while (sp67 == 0);
    freeEffectObject(eff);
    endCurrentTask();
}
