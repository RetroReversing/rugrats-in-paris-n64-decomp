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

M2C_UNK setSpriteLayer(void *, M2C_UNK);             /* extern */
void *spawnSpriteFull(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK spawnSpritePos(s32, M2C_UNK, f32, f32, s32); /* extern */

void spawnPanelSprites(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    s32 key;
    f32 temp_a3;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_a0;
    s32 temp_s3;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s6;
    s32 var_v0_2;
    s32 var_v1;
    u32 temp_v0;
    u32 temp_v0_2;
    void *var_v0;

    temp_fv1 = ((arg3 - 1.0f) / 32.0f) + 1.0f;
    if (!(temp_fv1 >= 2.1474836e9f)) {
        var_v1 = (s32) temp_fv1;
    } else {
        var_v1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
    }
    temp_fv1_2 = ((arg4 - 1.0f) / 32.0f) + 1.0f;
    if (!(temp_fv1_2 >= 2.1474836e9f)) {
        var_s6 = (s32) temp_fv1_2;
    } else {
        var_s6 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
    }
    temp_fs4 = (f32) ((var_s6 & 0xFFFF) << 5);
    temp_fs5 = (f32) ((var_v1 & 0xFFFF) << 5);
    do { temp_a0 = arg0 & 0xFFFF;
    if (!(temp_fs5 >= 2.1474836e9f)) {

    } } while (0);
    if (!(temp_fs4 >= 2.1474836e9f)) {
        var_v0 = spawnSpriteFull(temp_a0, 0, 0, 4, (s32) temp_fs4 & 0xFFFF, 0, 0, 0x10);
    } else {
        key = (s32) (temp_fs4 - 2.1474836e9f);
        do
        {
          var_v0 = spawnSpriteFull(temp_a0, 0, 0, 4, (key | 0x80000000) & 0xFFFF, 0, 0, 0x10);
        }
        while (0);
    }
    setSpriteLayer(var_v0, 0x102);
    temp_fs3 = arg1 - (temp_fs5 / 2.0f);
    var_s2 = 0;
    temp_s3 = arg0 & 0xFFFF;
    temp_fs2 = arg2 - (temp_fs4 / 2.0f);
    M2C_FIELD(var_v0, f32 *, 0x118) = temp_fs3;
    M2C_FIELD(var_v0, f32 *, 0x11C) = temp_fs2;
    spawnSpritePos(temp_s3, 0x1E000123, temp_fs3, temp_fs2, 0);
    temp_fs1 = temp_fs3 + temp_fs5;
    spawnSpritePos(temp_s3, 0x1E000123, temp_fs1, temp_fs2, 8);
    temp_fs0 = temp_fs2 + temp_fs4;
    spawnSpritePos(temp_s3, 0x1E000123, temp_fs3, temp_fs0, 0x10);
    spawnSpritePos(temp_s3, 0x1E000123, temp_fs1, temp_fs0, 0x18);
    temp_v0 = var_v1 & 0xFFFF;
    if (temp_v0 != 0) {
        do {
            temp_fs0_2 = temp_fs3 + (f32) ((var_s2 & 0xFFFF) << 5);
            spawnSpritePos(temp_s3, 0x1E000125, temp_fs0_2, temp_fs2, 0);
            var_s2 += 1;
            spawnSpritePos(temp_s3, 0x1E000125, temp_fs0_2, temp_fs2 + temp_fs4 + 13.0f, 0);
            
        } while ((u32) (var_s2 & 0xFFFF) < temp_v0);
    }
    temp_v0_2 = var_s6 & 0xFFFF;
    var_s2_2 = 0;
    if (temp_v0_2 != 0) {
        arg0 &= 0xFFFF;
        do {
            temp_fs0_3 = temp_fs2 + (f32) ((var_s2_2 & 0xFFFF) << 5);
            temp_a3 = temp_fs0_3;
            var_s2_2 += 1;
            spawnSpritePos(arg0, 0x1E000124, temp_fs3, temp_a3, 0);
            spawnSpritePos(arg0, 0x1E000124, temp_fs3 + temp_fs5, temp_fs0_3, 8);
        } while ((u32) (var_s2_2 & 0xFFFF) < temp_v0_2);
    }
}
