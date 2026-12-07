typedef struct TaskArgs { s32 kind; s32 idx; s32 pad[8]; void *fx; s32 pad2[2]; } TaskArgs;
typedef struct Vec3x { f32 x, y, z; } Vec3x;
typedef struct Obj { s32 a; void *model; s32 pad[0x18]; f32 x, y, z; } Obj;

s32 allocZeroedChunk(void);
void setCounterDisplay(s32, u16, f32, f32);
s32 playSfxFromBank(s32, s32);
void copyOrBuildMtx(s32, void *, void *);
void * newModelInstance(s32 *, s32, s32, s32);
void * spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 freeEffectObject(void *);
s32 rollPercent(s32);
s32 linkEntryRecord(void *, s32, s32);
void waitFrames(s32);
void endCurrentTask(void);
void func_801207FC_raw_slot_04(u16, void *, void *);
s32 func_80120C10_raw_slot_04(void *, void *);
void func_80121D48_raw_slot_04(void *, void *);
Obj *func_80121F5C_raw_slot_04(void *, void *);
extern s32 gSparkFrameList, D_8008582C, D_80120AB0;
extern void *gPlayerActor[];
extern s32 gDebrisOwner;
extern s8 *gCurrentTask;
extern s32 gPickupScore;
extern u8 releaseLinkedEffect[];
extern u16 gSelectedSfxSlot;
extern s32 spawnDebrisAtFixedPos[];
extern s16 bounceActorInBox[];
extern struct { u8 pad[0x6C]; Vec3x v[1]; } func_80123014;

void func_80120F34_raw_slot_04(void) {
    TaskArgs a;
    TaskArgs *p;
    Vec3x v0, v1;
    Obj *o;
    Obj *hit;
    u8 *fx = 0;

    p = *(TaskArgs **)(gCurrentTask + 0x24);
    a = *p;
    o = (Obj *)allocZeroedChunk();
    gPlayerActor[a.idx] = o;
    o->model = newModelInstance((*(s32 ***)((u8 *)spawnDebrisAtFixedPos + 0xA0))[a.kind], 0, 0, 1);
    linkEntryRecord(&gDebrisOwner, 0, *(s32 *)((u8 *)o->model + 0xC));
    p = &a;
    if (a.idx == 8 && (rollPercent(10) & 0xFF) && *(u16 *)((u8 *)bounceActorInBox + 0x14 + ((u16 *)&D_8008582C)[2] * 2) == 1000) {
        fx = spawnEffectObject(0xDEAD, 0x1F00001A, 0.0f, 0.0f, 0.0f, 0);
        *(void **)(fx + 0xA0) = &gSparkFrameList;
        *(s32 *)(fx + 0x120) = 0x1F000036;
        *(void **)(fx + 0x90) = releaseLinkedEffect + 0x20;
        *(f32 *)(fx + 0xE4) = 1.6f;
        *(f32 *)(fx + 0xE0) = 1.6f;
    }
    v0.x = func_80123014.v[p->idx].x;
    v0.y = func_80123014.v[p->idx].y;
    v0.z = func_80123014.v[p->idx].z;
    **(Obj ***)(gCurrentTask + 0x24) = o;
    while (!(func_80120C10_raw_slot_04(o, p) & 0xFF)) {
        copyOrBuildMtx(0, &o->x, (u8 *)o->model + 0x14);
        if (p->fx) {
            *(f32 *)((u8 *)p->fx + 0xA4) = o->x + func_80123014.v[p->idx].x;
            *(f32 *)((u8 *)p->fx + 0xA8) = o->y + func_80123014.v[p->idx].y;
            *(f32 *)((u8 *)p->fx + 0xAC) = o->z + func_80123014.v[p->idx].z + 2.56f;
        }
        if (fx) {
            *(f32 *)(fx + 0xA4) = o->x;
            *(f32 *)(fx + 0xA8) = o->y + 102.4f;
            *(f32 *)(fx + 0xAC) = o->z;
        }
        hit = func_80121F5C_raw_slot_04(p, o);
        if (hit) {
            v1.x = hit->x; v1.y = hit->y; v1.z = hit->z;
            playSfxFromBank(gSelectedSfxSlot, 10);
            gPickupScore++;
            setCounterDisplay(gPickupScore & 0xFFFF, 0xA300, 90.0f, 188.0f);
            if (p->fx) { freeEffectObject(p->fx); p->fx = 0; }
            func_801207FC_raw_slot_04(0x20, &o->x, p);
            break;
        }
        func_80121D48_raw_slot_04(p, o);
        waitFrames(1);
    }
    if (p->fx) freeEffectObject(p->fx);
    if (fx) freeEffectObject(fx);
    endCurrentTask();
}
