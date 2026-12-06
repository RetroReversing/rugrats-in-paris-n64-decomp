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
extern s32 gSparkColors[];
extern const f64 D_801234E0;
extern const f64 D_801234E8;

void func_801207FC_raw_slot_04(u16 count, f32 *origin, s32 *arg2) {
    u16 i;
    u8 *spark;
    f32 scale;

    for (i = 0; i < count; i++) {
        if (rollPercent(0x32) & 0xFF) {
            do {
                spark = spawnEffectObject(0xFEEB, 0x1E000126, 0.0f, 0.0f, 0.0f, 0x45);
            } while (0);
            scale = (f32)randomRange(0x32, 0x50) / 100.0f;
            *(f32 *)(spark + 0xE4) = scale;
            *(f32 *)(spark + 0xE0) = scale;
        } else {
            do {
                spark = spawnEffectObject(0xFEEB, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
            } while (0);
            scale = (f32)randomRange(0x46, 0x78) / 100.0f;
            *(f32 *)(spark + 0xE4) = scale;
            *(f32 *)(spark + 0xE0) = scale;
        }
        *(f32 *)(spark + 0xEC) = (f32)((f64)randomSymmetric(0x14) * D_801234E8);
        *(f32 *)(spark + 0xA4) = origin[0] + D_80123080[arg2[1]].x;
        *(f32 *)(spark + 0xA8) = origin[1] + D_80123080[arg2[1]].y;
        *(f32 *)(spark + 0xAC) = origin[2] + D_80123080[arg2[1]].z;
        *(f32 *)(spark + 0xF4) = (f32)((f64)randomSymmetric(0x32) * D_801234E0) / 1000.0f;
        *(f32 *)(spark + 0xF8) = (f32)((f64)randomRange(0x23, 0x46) * D_801234E0) / 1000.0f;
        *(f32 *)(spark + 0xFC) = (f32)((f64)randomSymmetric(0x32) * D_801234E0) / 1000.0f;
        *(f32 *)(spark + 0x104) = -2.048f;
        *(s32 *)(spark + 0x10C) = gSparkColors[randomIndex(8)] | 0x80000000;
        *(s16 *)(spark + 0x12A) = 0x1A;
        *(s8 *)(spark + 0x11C) = -4;
    }
}
