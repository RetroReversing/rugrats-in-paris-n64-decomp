typedef struct { f32 x, y, z; } Vec3f;

s32 allocZeroedChunk(void);
void getJointMatrix(void *, void *, s32, void *);
void *newModelInstance(s32 *, s32, s32, s32);
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomSymmetric(s32);
void *allocChunkData(s32);
f32 sinRad(f32);
f32 cosRad(f32);
void spawnSprayBurst(void *, f32, s32);
void setSfxVolumeByDistance(s32, void *, f32, f32);

extern void *gLinkedActors[2];
extern s32 D_80120A90;
extern s32 D_80121210;
extern Vec3f D_80127C40;
extern f64 D_80127C50;

/* Spawns the effect object for one racer: places it at the racer's heading-offset point, sets its velocity and lifetime, and links it to the other racer in gLinkedActors. */
void spawnLinkedEffect(u8 *racer) {
    f32 mtx[4][4];
    Vec3f offset;
    f32 s, c;
    u8 *obj;
    u8 *subObj;
    void **link;

    offset = D_80127C40;
    obj = spawnEffectObject(0x1FF, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
    if (obj != NULL) {
        getJointMatrix(racer, mtx, 0xF, &offset);
        *(f32 *)(obj + 0xA4) = mtx[3][0];
        *(f32 *)(obj + 0xA8) = mtx[3][1];
        *(f32 *)(obj + 0xAC) = mtx[3][2];
        *(f32 *)(obj + 0xD4) = *(f32 *)(obj + 0xA4);
        *(f32 *)(obj + 0xD8) = *(f32 *)(obj + 0xA8);
        *(f32 *)(obj + 0xDC) = *(f32 *)(obj + 0xAC);
        *(f32 *)(obj + 0xE0) = *(f32 *)(obj + 0xE4) = 3.0f;
        s = cosRad(*(f32 *)(racer + 0x78));
        c = sinRad(*(f32 *)(racer + 0x78));
        *(f32 *)(obj + 0xF4) = s * 153.6f;
        *(f32 *)(obj + 0xF8) = -10.24f;
        *(f32 *)(obj + 0xFC) = c * 153.6f;
        *(f32 *)(obj + 0xEC) = (f32)((f64)randomSymmetric(0x14) * D_80127C50);
        *(s16 *)(obj + 0x12A) = 0x12C;
        *(f32 *)(obj + 0x100) = s * 25.6f;
        *(f32 *)(obj + 0x108) = c * 25.6f;
        setSfxVolumeByDistance(0x87, obj + 0xA4, 2560.0f, 25600.0f);
        spawnSprayBurst(obj + 0xA4, *(f32 *)(racer + 0x78), 0xA);
        subObj = (u8 *)allocZeroedChunk();
        *(void **)(subObj + 4) = newModelInstance(NULL, 0, 0, 0);
        *(f32 *)(subObj + 0x68) = *(f32 *)(obj + 0xA4);
        *(f32 *)(subObj + 0x6C) = *(f32 *)(obj + 0xA8);
        *(f32 *)(subObj + 0x70) = *(f32 *)(obj + 0xAC);
        setSfxVolumeByDistance(0x86, subObj + 0x68, 2560.0f, 25600.0f);
        *(s32 *)(subObj + 0x194) = 4;
        *(f32 *)(subObj + 0x1A8) = -179.2f;
        *(f32 *)(subObj + 0x1AC) = -179.2f;
        *(f32 *)(subObj + 0x1B0) = -179.2f;
        *(f32 *)(subObj + 0x1B4) = 179.2f;
        *(f32 *)(subObj + 0x1B8) = 179.2f;
        *(f32 *)(subObj + 0x1BC) = 179.2f;
        *(void **)(subObj + 0x198) = allocChunkData(0x30);
        *(s32 *)(subObj + 0x19C) = 0;
        link = allocChunkData(0xC);
        *(void **)(obj + 0x94) = link;
        *(s16 *)((u8 *)link + 8) = 0;
        link[0] = subObj;
        if (racer == gLinkedActors[0]) {
            link[1] = gLinkedActors[1];
        } else {
            link[1] = gLinkedActors[0];
        }
        *(void **)(obj + 0x90) = &D_80121210;
        *(void **)(obj + 0x98) = &D_80120A90;
    }
}
