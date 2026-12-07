typedef struct { f32 x, y, z; } Vec3f;

s32 allocZeroedChunk(void);
void spawnSparkFan(void *, f32, s32);
void getJointMatrix(void *, void *, s32, void *);
void *newModelInstance(s32 *, s32, s32, s32);
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomSymmetric(s32);
void *allocChunkData(s32);
f32 sinRad(f32);
f32 cosRad(f32);

extern void *gLinkedActors[2];
extern s32 D_80120A90;
extern s32 D_80120AD8;
extern s32 D_801259CC;
extern Vec3f gEffectOffset;
extern f64 D_80127C38;

/* Spawns a paired effect object for racer, placed at the racer's offset point with a velocity from its heading, and links it to the other racer in gLinkedActors. */ void spawnRacerPairEffect(u8 *racer) {
    f32 sp18[4][4];
    Vec3f sp58;
    f32 s, c;
    u8 *effect;
    u8 *effectChild;
    void **data;

    sp58 = gEffectOffset;
    effect = spawnEffectObject(0x1FF, 0x3E, 0.0f, 0.0f, 0.0f, 4);
    if (effect != NULL) {
        *(void **)(effect + 0xA0) = &D_801259CC;
        getJointMatrix(racer, sp18, 0x1C, &sp58);
        *(f32 *)(effect + 0xA4) = sp18[3][0];
        *(f32 *)(effect + 0xA8) = sp18[3][1];
        *(f32 *)(effect + 0xAC) = sp18[3][2];
        *(f32 *)(effect + 0xD4) = *(f32 *)(effect + 0xA4);
        *(f32 *)(effect + 0xD8) = *(f32 *)(effect + 0xA8);
        *(f32 *)(effect + 0xDC) = *(f32 *)(effect + 0xAC);
        *(f32 *)(effect + 0xE0) = *(f32 *)(effect + 0xE4) = 15.0f;
        *(s32 *)(effect + 0x10C) = 0x80606060;
        s = cosRad(*(f32 *)(racer + 0x78));
        c = sinRad(*(f32 *)(racer + 0x78));
        *(f32 *)(effect + 0xF4) = s * 128.0f;
        *(f32 *)(effect + 0xF8) = -10.24f;
        *(f32 *)(effect + 0xFC) = c * 128.0f;
        *(f32 *)(effect + 0xEC) = (f32)((f64)randomSymmetric(0x14) * D_80127C38);
        *(s16 *)(effect + 0x12A) = 0x12C;
        *(f32 *)(effect + 0x100) = s * 25.6f;
        *(f32 *)(effect + 0x108) = c * 25.6f;
        spawnSparkFan(effect + 0xA4, *(f32 *)(racer + 0x78), 8);
        effectChild = (u8 *)allocZeroedChunk();
        *(void **)(effectChild + 4) = newModelInstance(NULL, 0, 0, 0);
        *(f32 *)(effectChild + 0x68) = *(f32 *)(effect + 0xA4);
        *(f32 *)(effectChild + 0x6C) = *(f32 *)(effect + 0xA8);
        *(f32 *)(effectChild + 0x70) = *(f32 *)(effect + 0xAC);
        *(f32 *)(effectChild + 0x1A8) = -179.2f;
        *(f32 *)(effectChild + 0x1AC) = -179.2f;
        *(f32 *)(effectChild + 0x1B0) = -179.2f;
        *(f32 *)(effectChild + 0x1B4) = 179.2f;
        *(f32 *)(effectChild + 0x1B8) = 179.2f;
        *(f32 *)(effectChild + 0x1BC) = 179.2f;
        *(s32 *)(effectChild + 0x194) = 4;
        *(void **)(effectChild + 0x198) = allocChunkData(0x30);
        *(s32 *)(effectChild + 0x19C) = 0;
        data = allocChunkData(0xC);
        *(void **)(effect + 0x94) = data;
        *(s16 *)((u8 *)data + 8) = 0;
        data[0] = effectChild;
        if (racer == gLinkedActors[0]) {
            data[1] = gLinkedActors[1];
        } else {
            data[1] = gLinkedActors[0];
        }
        *(void **)(effect + 0x90) = &D_80120AD8;
        *(void **)(effect + 0x98) = &D_80120A90;
    }
}
