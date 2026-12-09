void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
u32 randomIndex(s32);
s32 randomRange(s32, s32);
s32 randomSymmetric(s32);
s32 rollPercent(s32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} OffsetVec3;

extern OffsetVec3 D_80123080[];
extern s32 gSparkColorTable[];
extern const f64 D_801234E0;
extern const f64 D_801234E8;

/* Spawns count spark effect objects at origin, each with a random scale, velocity and colour, and an offset taken from sparkParams[1]. */ void emitSparkBurst(u16 count, f32 *origin, s32 *sparkParams) {
    u16 i;
    u8 *sparkObj;
    f32 scale;

    for (i = 0; i < count; i++) {
        if (rollPercent(0x32) & 0xFF) {
            do {
                sparkObj = spawnEffectObject(0xFEEB, 0x1E000126, 0.0f, 0.0f, 0.0f, 0x45);
            } while (0);
            scale = (f32)randomRange(0x32, 0x50) / 100.0f;
            *(f32 *)(sparkObj + 0xE4) = scale;
            *(f32 *)(sparkObj + 0xE0) = scale;
        } else {
            do {
                sparkObj = spawnEffectObject(0xFEEB, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
            } while (0);
            scale = (f32)randomRange(0x46, 0x78) / 100.0f;
            *(f32 *)(sparkObj + 0xE4) = scale;
            *(f32 *)(sparkObj + 0xE0) = scale;
        }
        *(f32 *)(sparkObj + 0xEC) = (f32)((f64)randomSymmetric(0x14) * D_801234E8);
        *(f32 *)(sparkObj + 0xA4) = origin[0] + D_80123080[sparkParams[1]].x;
        *(f32 *)(sparkObj + 0xA8) = origin[1] + D_80123080[sparkParams[1]].y;
        *(f32 *)(sparkObj + 0xAC) = origin[2] + D_80123080[sparkParams[1]].z;
        *(f32 *)(sparkObj + 0xF4) = (f32)((f64)randomSymmetric(0x32) * D_801234E0) / 1000.0f;
        *(f32 *)(sparkObj + 0xF8) = (f32)((f64)randomRange(0x23, 0x46) * D_801234E0) / 1000.0f;
        *(f32 *)(sparkObj + 0xFC) = (f32)((f64)randomSymmetric(0x32) * D_801234E0) / 1000.0f;
        *(f32 *)(sparkObj + 0x104) = -2.048f;
        *(s32 *)(sparkObj + 0x10C) = gSparkColorTable[randomIndex(8)] | 0x80000000;
        *(s16 *)(sparkObj + 0x12A) = 0x1A;
        *(s8 *)(sparkObj + 0x11C) = -4;
    }
}
