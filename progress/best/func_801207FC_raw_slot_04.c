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

u32 randomIndex(s32); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
s32 rollPercent(s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
extern M2C_UNK func_80123014;
extern M2C_UNK gSparkColors;
extern M2C_UNK spawnDebrisAtFixedPos;

void func_801207FC_raw_slot_04(s32 arg0, void *arg1, void *arg2) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f64 temp_fs1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_s3;
    void *var_s0;

    var_s3 = 0;
    if (arg0 & 0xFFFF) {
        temp_fs1 = M2C_FIELD(&spawnDebrisAtFixedPos, f64 *, 0x50);
        do {
            if (rollPercent(0x32) & 0xFF) {
                var_s0 = spawnEffectObject(0xFEEB, 0x1E000126, 0.0f, 0.0f, 0.0f, 0x45);
                var_a0 = 0x32;
                var_a1 = 0x50;
            } else {
                var_s0 = spawnEffectObject(0xFEEB, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
                var_a0 = 0x46;
                var_a1 = 0x78;
            }
            var_s3 += 1;
            temp_fv0 = (f32) randomRange(var_a0, var_a1) / 100.0f;
            M2C_FIELD(var_s0, f32 *, 0xE4) = temp_fv0;
            M2C_FIELD(var_s0, f32 *, 0xE0) = temp_fv0;
            M2C_FIELD(var_s0, f32 *, 0xEC) = (f32) ((f64) randomSymmetric(0x14) * M2C_FIELD(&spawnDebrisAtFixedPos, f64 *, 0x58));
            M2C_FIELD(var_s0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg1, f32 *, 0) + *((M2C_UNK *)((s8 *)&func_80123014 + 0x6C + (M2C_FIELD(arg2, s32 *, 4) * 0xC))));
            M2C_FIELD(var_s0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg1, f32 *, 4) + *((M2C_UNK *)((s8 *)&func_80123014 + 0x70 + (M2C_FIELD(arg2, s32 *, 4) * 0xC))));
            M2C_FIELD(var_s0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg1, f32 *, 8) + *((M2C_UNK *)((s8 *)&func_80123014 + 0x74 + (M2C_FIELD(arg2, s32 *, 4) * 0xC))));
            M2C_FIELD(var_s0, f32 *, 0xF4) = (f32) ((f32) ((f64) randomSymmetric(0x32) * temp_fs1) / 1000.0f);
            M2C_FIELD(var_s0, f32 *, 0xF8) = (f32) ((f32) ((f64) randomRange(0x23, 0x46) * temp_fs1) / 1000.0f);
            temp_fv0_2 = (f32) ((f64) randomSymmetric(0x32) * temp_fs1) / 1000.0f;
            M2C_FIELD(var_s0, f32 *, 0x104) = -2.048f;
            M2C_FIELD(var_s0, f32 *, 0xFC) = temp_fv0_2;
            temp_v1 = *((M2C_UNK *)((s8 *)&gSparkColors + (randomIndex(8) * 4)));
            M2C_FIELD(var_s0, s16 *, 0x12A) = 0x1A;
            M2C_FIELD(var_s0, s8 *, 0x11C) = -4;
            M2C_FIELD(var_s0, s32 *, 0x10C) = (s32) (temp_v1 | 0x80000000);
        } while ((u32) (var_s3 & 0xFFFF) < (u32) (arg0 & 0xFFFF));
    }
}
