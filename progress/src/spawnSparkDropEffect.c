/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
void *allocChunkData(s32); /* matched callee */
extern M2C_UNK gSparkFrameList;
extern M2C_UNK func_801216F0;
extern M2C_UNK func_80121D48;

/* Spawns a spark drop high above the stage, with a trailing child effect linked through its state block. */ void spawnSparkDropEffect(void) {
    void *linkBlock;
    f32 xJitter;
    void *drop;
    void *trail;

    drop = spawnEffectObject(0xFEEF, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
    if (drop != NULL) {
        xJitter = (f32) ((f64) randomSymmetric(0x28) * M2C_FIELD(&func_80121D48, f64 *, 0x1F0)) / 100.0f;
        M2C_FIELD(drop, f32 *, 0xA4) = xJitter + -6.912f;
        M2C_FIELD(drop, f32 *, 0xA8) = 1331.2f;
        M2C_FIELD(drop, f32 *, 0xAC) = -1280.0f;
        M2C_FIELD(drop, f32 *, 0xE4) = 2.0f;
        M2C_FIELD(drop, f32 *, 0xE0) = 2.0f;
        trail = spawnEffectObject(0xFEEF, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
        if (trail != NULL) {
            M2C_FIELD(trail, s8 *, 0x10D) = 0xF;
            M2C_FIELD(trail, s8 *, 0x10E) = 0xF;
            M2C_FIELD(trail, s8 *, 0x10F) = 0x1E;
            M2C_FIELD(trail, s8 *, 0x10C) = 0x40;
            M2C_FIELD(trail, f32 *, 0xA4) = (f32) M2C_FIELD(drop, f32 *, 0xA4);
            M2C_FIELD(trail, f32 *, 0xA8) = 186.88f;
            M2C_FIELD(trail, f32 *, 0xAC) = (f32) M2C_FIELD(drop, f32 *, 0xAC);
        }
        M2C_FIELD(drop, M2C_UNK **, 0x90) = (void *) (&func_801216F0 + 0x20);
        M2C_FIELD(drop, s32 *, 0x120) = 0x1F000036;
        M2C_FIELD(drop, M2C_UNK **, 0xA0) = &gSparkFrameList;
        M2C_FIELD(drop, f32 *, 0x104) = -3.072f;
        linkBlock = allocChunkData(8);
        M2C_FIELD(drop, void **, 0x94) = linkBlock;
        *(void **)linkBlock = trail;
        M2C_FIELD(linkBlock, s16 *, 4) = 0;
    }
}
