#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    u8 pad0[0x4];
    void *m04;
    u8 pad08[0x26];
    s16 m2E;
    u8 pad30[0x4];
    s16 m34;
    u8 pad36[0x2E];
    void *m64;
    f32 m68;
    f32 m6C;
    f32 m70;
    f32 m74;
    f32 m78;
    u8 pad7C[0x1C];
    f32 m98;
    u8 pad9C[0xF8];
    s32 m194;
    void *m198;
    s32 m19C;
    u8 pad1A0[0x8];
    f32 m1A8;
    f32 m1AC;
    f32 m1B0;
    f32 m1B4;
    f32 m1B8;
    f32 m1BC;
    u8 pad1C0[0x28];
    s32 m1E8;
    void *m1EC;
} ObjChunk;

typedef struct {
    s32 m00;
    s32 m04;
    s32 m08;
    f32 m0C;
    f32 m10;
    f32 m14;
    f32 m18;
    u8 pad1C[0x8];
    void *m24;
} TaskData;

typedef struct {
    s32 m00;
    u8 pad04[0xC];
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
} ModelData;

typedef struct {
    u8 pad0[0xA4];
    f32 mA4;
    f32 mA8;
    f32 mAC;
    u8 padB0[0x30];
    f32 mE0;
    f32 mE4;
    f32 mE8;
    u8 padEC[0x20];
    s8 m10C;
    s8 m10D;
    s8 m10E;
    s8 m10F;
} EffectObj;

s32 allocZeroedChunk(void); /* matched callee */
void initTrackTiming(void *, f32, f32, s32, s32, s32); /* matched callee */
void * newModelInstance(void *, s32, s32, s32); /* matched callee */
EffectObj * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 sampleLightLevel(s32, s32, s32); /* matched callee */
s32 linkEntryRecord(void *, s32, s32); /* matched callee */
s32 getChainLinkValue(void *, s32); /* matched callee */
void * createEffectTask(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void computePointLighting(void *, s32);                 /* extern */
void buildRenderDisplayList(void *, M2C_UNK, M2C_UNK);     /* extern */
void func_8012694C(void *, void *, M2C_UNK);     /* extern */
extern ObjChunk *gLinkedPair[];
extern M2C_UNK gDebrisOwner;
extern M2C_UNK gSpawnRequestList;
extern void *gCurrentTask;
extern M2C_UNK runLinkedBumpTask;

void func_80125F18(void) {
    M2C_UNK sp20[12];
    ModelData *temp_s0;
    TaskData *temp_s1;
    TaskData *temp_s3;
    ObjChunk *temp_v0;
    void *temp_v0_2;
    EffectObj *temp_v0_3;
    s32 *temp_v0_4;

    temp_s1 = M2C_FIELD(gCurrentTask, TaskData **, 0x24);
    temp_v0 = (ObjChunk *)allocZeroedChunk();
    temp_v0->m64 = gCurrentTask;
    temp_s0 = M2C_FIELD(getChainLinkValue(&gSpawnRequestList, 0x7D0), ModelData **, 4);
    temp_s0->m14 = -128.0f;
    temp_s0->m18 = 25.6f;
    temp_s0->m1C = -128.0f;
    temp_s0->m20 = 128.0f;
    temp_s0->m24 = 128.0f;
    temp_s0->m28 = 128.0f;
    temp_s0->m10 = 180.992f;
    temp_s0->m00 |= 0x04000000;
    buildRenderDisplayList(temp_s0, 0x10, 0x10);
    temp_v0_2 = newModelInstance(temp_s0, 0, 0, 1);
    temp_v0->m04 = temp_v0_2;
    linkEntryRecord(&gDebrisOwner, 0, M2C_FIELD(temp_v0_2, s32 *, 0xC));
    temp_v0->m2E = 0x100;
    temp_v0->m194 = 4;
    temp_v0->m34 = 0;
    temp_v0->m198 = sp20;
    temp_v0->m19C = 0;
    temp_v0->m68 = temp_s1->m0C;
    temp_v0->m6C = temp_s1->m10;
    temp_v0->m70 = temp_s1->m14;
    temp_v0->m78 = temp_s1->m18;
    temp_s3 = M2C_FIELD(gCurrentTask, TaskData **, 0x24);
    temp_s3->m24 = temp_v0;
    *(s32 *)&temp_s3->m0C = 0;
    temp_v0->m1EC = temp_s3;
    temp_v0->m98 = 0.25f;
    temp_v0->m1A8 = temp_s0->m14;
    temp_v0->m1AC = temp_s0->m18;
    temp_v0->m1B0 = temp_s0->m1C;
    temp_v0->m1B4 = temp_s0->m20;
    temp_v0->m1B8 = temp_s0->m24;
    temp_v0->m1BC = temp_s0->m28;
    temp_v0->m1E8 = 0;
    initTrackTiming(temp_v0, 2048.0f, 6.283185f, 0x28, 0, 0x14);
    gLinkedPair[temp_s1->m04] = temp_v0;
    temp_v0_3 = spawnEffectObject(0xFEED, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
    temp_v0_3->m10D = 0xF;
    temp_v0_3->m10E = 0xF;
    temp_v0_3->m10F = 0x1E;
    temp_v0_3->m10C = 0x40;
    temp_v0_3->mE0 = 4.0f;
    temp_v0_3->mE4 = 4.0f;
    temp_v0_3->mA4 = temp_v0->m68 + 25.6f;
    temp_v0_3->mA8 = 7.68f;
    temp_v0_3->mAC = temp_v0->m70 + 25.6f;
    temp_v0_3->mE8 = temp_v0->m78;
    temp_v0_4 = M2C_FIELD(createEffectTask(&runLinkedBumpTask, 0, 0x50000, 0xC9, 0x400, 0, 0), s32 **, 0x24);
    temp_v0_4[0] = (s32)temp_v0;
    temp_v0_4[1] = 0;
    temp_v0_4[2] = 0;
    temp_v0_4[3] = 0;
    for (waitFrames(1); ; waitFrames(1)) {
        func_8012694C(temp_v0, temp_s3, 0);
        temp_v0_3->mA4 = temp_v0->m68 + 25.6f;
        temp_v0_3->mA8 = 7.68f;
        temp_v0_3->mAC = temp_v0->m70 + 25.6f;
        temp_v0_3->mE8 = temp_v0->m78;
        temp_v0_3->m10C = sampleLightLevel((s32) &temp_v0_3->mA4, 0, 0x40);
        computePointLighting(&temp_v0->m68, M2C_FIELD(temp_v0->m04, s32 *, 0xC) + 0x3A);
    }
}
