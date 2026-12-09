typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[4]; void *model; } ObjHead;

s32 allocZeroedChunk(void);
void transformAabbCorners(void *, u8);
void setActorAnimation(void *, u16, s32);
void getJointMatrix(void *, void *, s32, void *);
void transformBoxAabb(void *, s32, void *, void *);
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *);
s32 playSfx(s32);
void copyOrBuildMtx(s32, void *, void *);
void *newModelInstance(s32 *, s32, s32, s32);
void waitFrames(s32);
void endCurrentTask(void);
void spawnEffectParticles(f32 *, f32, s32, s32);
void func_801205E0_raw_slot_01(void *, u16);
extern u8 *gLinkedActors[2];
extern u8 *gCurrentTask;
extern u8 gMenuActiveSlots;
extern u8 *D_801257F0[];
extern Vec3f gSparkOffsetA;
extern Vec3f gSparkOffsetB;
extern Vec3f D_80127C88;
extern Vec3f D_80127C94;
extern u16 gMenuItemWidthPrimary;
extern u16 gMenuItemWidthSecondary;
extern struct { u8 pad[0x164]; u16 animB[10]; u16 animA[1]; } runLinkedPairTask;

/* Task body for a spark: builds a spark object, waits up to 3 frames for a poly-edge hit, turns the struck actor and plays its hit animation, then spawns particles at the joint and ends the task. */ void runSparkEffectTask(void) {
    f32 hitPoint[3];
    f32 corners[8][3];
    u8 box[0x30];
    f32 pos[3];
    f32 mtx[4][4];
    Vec3f offA;
    Vec3f offB;
    Vec3f offC;
    Vec3f offD;
    u32 edge0, edge1;
    f32 headingDiff;
    f32 fanAngle;
    u8 *actor;
    u32 kind;
    u8 *obj;
    u8 *other;
    u8 *animTable;
    u16 i;
    u8 canHit;

    offA = gSparkOffsetA;
    offB = gSparkOffsetB;
    offC = D_80127C88;
    offD = D_80127C94;
    actor = **(u8 ***)(gCurrentTask + 0x24);
    kind = (*(u32 **)(gCurrentTask + 0x24))[1];
    obj = (u8 *)allocZeroedChunk();
    ((ObjHead *)obj)->model = newModelInstance(NULL, 0, 0, 0);
    **(u8 ***)(gCurrentTask + 0x24) = obj;
    *(s32 *)(obj + 0x194) = 4;
    *(void **)(obj + 0x198) = box;
    *(s32 *)(obj + 0x19C) = 0;
    *(f32 *)(obj + 0x68) = *(f32 *)(actor + 0x68);
    *(f32 *)(obj + 0x6C) = *(f32 *)(actor + 0x6C);
    *(f32 *)(obj + 0x70) = *(f32 *)(actor + 0x70);
    *(f32 *)(obj + 0x78) = *(f32 *)(actor + 0x78);
    *(f32 *)(obj + 0x1A8) = -256.0f;
    *(f32 *)(obj + 0x1AC) = 25.6f;
    *(f32 *)(obj + 0x1B0) = 768.0f;
    *(f32 *)(obj + 0x1B4) = 256.0f;
    *(f32 *)(obj + 0x1B8) = 2816.0f;
    *(f32 *)(obj + 0x1BC) = 1152.0f;
    copyOrBuildMtx(0, obj + 0x68, *(u8 **)(obj + 4) + 0x14);
    other = gLinkedActors[0];
    fanAngle = 0.0f;
    if (actor == other) {
        other = gLinkedActors[1];
    }
    for (i = 0; i < 3; i++) {
        transformAabbCorners(obj, 0);
        transformBoxAabb(obj + 0x1A8, (s32)(*(u8 **)(obj + 4) + 0x14), obj + 0x1C0, corners);
        if (findPolyEdgeHit(obj, other, hitPoint, &edge0, &edge1) & 0xFF) {
            headingDiff = *(f32 *)(actor + 0x78) - *(f32 *)(other + 0x78);
            animTable = D_801257F0[*(s32 *)(other + 0x1EC)];
            while (headingDiff > 3.1415925f) headingDiff -= 6.283185f;
            while (headingDiff <= -3.1415925f) headingDiff += 6.283185f;
            canHit = 1;
            if (gMenuItemWidthPrimary == 0 && other == gLinkedActors[0]) {
                canHit = 0;
            } else if (gMenuItemWidthSecondary == 0 && other != gLinkedActors[0]) {
                canHit = 0;
            }
            if (canHit) {
                if (other == gLinkedActors[0]) {
                    func_801205E0_raw_slot_01(other, runLinkedPairTask.animA[gMenuActiveSlots]);
                } else {
                    func_801205E0_raw_slot_01(other, runLinkedPairTask.animB[gMenuActiveSlots]);
                }
                if (headingDiff <= -1.0471975f || headingDiff >= 1.0471975f) {
                    *(u16 *)(other + 0x1A) |= 8;
                    **(u16 **)(*(u8 **)(other + 4) + 0x10) &= ~8;
                    setActorAnimation(other, *(u16 *)(animTable + 0x42), 1);
                    *(u16 *)(other + 0x1A) |= 1;
                } else {
                    *(u16 *)(other + 0x1A) |= 8;
                    **(u16 **)(*(u8 **)(other + 4) + 0x10) &= ~8;
                    setActorAnimation(other, *(u16 *)(animTable + 0x46), 1);
                    *(u16 *)(other + 0x1A) |= 1;
                }
            }
            switch (kind) {
            case 0x16:
                getJointMatrix(actor, mtx, 0x16, &offA);
                fanAngle = 1.5707963f;
                break;
            case 0x19:
                getJointMatrix(actor, mtx, 0x19, &offB);
                fanAngle = -1.5707963f;
                break;
            case 0xB:
                getJointMatrix(actor, mtx, 0xB, &offC);
                fanAngle = 1.5707963f;
                break;
            case 0xE:
                getJointMatrix(actor, mtx, 0xE, &offD);
                fanAngle = -1.5707963f;
                break;
            }
            pos[0] = mtx[3][0];
            pos[1] = mtx[3][1];
            pos[2] = mtx[3][2];
            playSfx(0x93);
            spawnEffectParticles(pos, *(f32 *)(actor + 0x78) + fanAngle, 9, 3);
            *(s32 *)(gLinkedActors[1] + 0x1F4) = 0;
            break;
        }
        waitFrames(1);
    }
    endCurrentTask();
}
