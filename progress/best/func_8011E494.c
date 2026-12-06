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

s32 allocZeroedChunk(void); /* matched callee */
void transformAabbCorners(void *, u8); /* matched callee */
void collectOverlapSlots(void *, s32); /* matched callee */
void spawnSparkDebris(s32, void *); /* matched callee */
void spawnParticleBurst(u16, void *, u16); /* matched callee */
void setCounterDisplay(s32, u16, f32, f32); /* matched callee */
void getJointMatrix(void *, void *, s32, void *); /* matched callee */
void initTrackTiming(void *, s32, s32, s32, s32, s32); /* matched callee */
void spawnObjSlotAlt3(void *, f32, s32); /* matched callee */
s32 playSfx(s32); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
void * getTableItem(void *, u16); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
s32 rollPercent(s32); /* matched callee */
void vec3Normalize(void *, void *); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
s32 func_80121D34();                                   /* extern */
M2C_UNK transformBoxAabb(void *, s32, void *, M2C_UNK *); /* extern */
M2C_UNK segmentHitsEntity(void *, s32 *, M2C_UNK *, M2C_UNK *, f32 *); /* extern */

s32 func_8011E494(void *arg0, f32 arg1) {
    s32 sp18[15];
    M2C_UNK sp28;
    f32 sp38[3];
    M2C_UNK sp48;
    s32 spA8;
    s16 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
        M2C_FIELD(arg0, f32 *, 0x1A8) = 25.6f;
        M2C_FIELD(arg0, f32 *, 0x1AC) = 25.6f;
        M2C_FIELD(arg0, f32 *, 0x1B4) = -25.6f;
        M2C_FIELD(arg0, f32 *, 0x1B8) = -25.6f;
        M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) - arg1);
        copyOrBuildMtx(0, arg0 + 0x68, M2C_FIELD(arg0, s32 *, 4) + 0x14);
        transformBoxAabb(arg0 + 0x1A8, M2C_FIELD(arg0, s32 *, 4) + 0x14, arg0 + 0x1C0, &sp48);
        transformAabbCorners(arg0, 0U);
        collectOverlapSlots(arg0, 0);
        spA8 = 0;
        segmentHitsEntity(arg0, &spA8, &sp28, sp18, sp38);
        var_v0 = 1;
        if (spA8 == 0) {
            return func_80121D34();
        }
        M2C_FIELD(arg0, s32 *, 0x28) = 1;
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp38[0]);
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp38[1]);
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp38[2]);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
