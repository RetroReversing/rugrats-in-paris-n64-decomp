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

s32 func_80004420(void *, M2C_UNK, M2C_UNK, M2C_UNK, void *, f32, f32, f32); /* extern */
M2C_UNK func_8000C948(M2C_UNK, M2C_UNK, void *, M2C_UNK, f32); /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_8001DDF0(u16, M2C_UNK);                /* extern */
extern M2C_UNK D_8005A358;
extern void *D_8009E928;
extern u16 D_8011F7F4;
extern s8 D_8011F939;

void func_8000AA88(void *arg0) {
    M2C_UNK var_a0;
    M2C_UNK var_a0_2;
    f32 var_fv0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    if (M2C_FIELD(arg0, f32 *, 0xA8) < M2C_FIELD(temp_s1, f32 *, 4)) {
        var_a0 = 0x62;
        if (D_8011F939 == 3) {
            var_a0 = 0x27;
        }
        func_8000C948(var_a0, 0x3C, arg0 + 0xA4, 0x43800000, 5120.0f);
        M2C_FIELD(arg0, f32 *, 0xE4) = 1.8f;
        M2C_FIELD(arg0, f32 *, 0xE0) = 1.8f;
        var_fv0 = M2C_FIELD(temp_s1, f32 *, 4);
        M2C_FIELD(arg0, M2C_UNK **, 0xA0) = &D_8005A358;
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        goto block_8;
    }
    if (func_80004420(D_8009E928, 0x43400000, 0x424CCCCD, 0x424CCCCD, arg0 + 0xA4, 25.6f, 25.6f, 25.6f) & 0xFF) {
        var_a0_2 = 0x62;
        if (D_8011F939 == 3) {
            var_a0_2 = 0x27;
        }
        func_8001DC84(var_a0_2);
        func_8001DDF0(D_8011F7F4, 0x28);
        M2C_FIELD(arg0, f32 *, 0xE4) = 1.8f;
        M2C_FIELD(arg0, f32 *, 0xE0) = 1.8f;
        M2C_FIELD(arg0, M2C_UNK **, 0xA0) = &D_8005A358;
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        var_fv0 = M2C_FIELD(D_8009E928, f32 *, 0x6C) + 179.2f;
block_8:
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        M2C_FIELD(arg0, s16 *, 0x12A) = 0xC;
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        M2C_FIELD(arg0, f32 *, 0xA8) = var_fv0;
    }
}
