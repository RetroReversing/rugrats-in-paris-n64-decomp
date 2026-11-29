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

extern M2C_UNK D_80085870;
extern M2C_UNK D_80085874;
extern M2C_UNK D_80085878;
extern M2C_UNK D_8008587C;
extern M2C_UNK D_80085880;
extern M2C_UNK D_8008588C;
extern M2C_UNK D_80085890;
extern M2C_UNK D_80085894;
extern M2C_UNK D_80085898;
extern M2C_UNK D_8008589C;
extern s32 D_800858F4;
extern M2C_UNK *D_800C00E0;
extern s32 D_800C1DC8;
extern s32 D_8011BE30;

void func_80026B9C(void) {
    M2C_UNK *var_a1;
    s32 var_a0;
    s32 var_v1;

    var_a1 = &D_8008589C;
    do { var_v1 = 0; } while (0);
    /*__repair_loop_weight*/do { var_a0 = 0; } while (0);
    do {
        {
            *(s32 *)((u8 *)&D_80085890 + var_v1) = var_a0 + 1;
            do { *(s32 *)((u8 *)&D_8008588C + var_v1) = 0;
            *(s16 *)((u8 *)&D_80085898 + var_v1) = 1;
            *(s32 *)((u8 *)&D_80085894 + var_v1) = 0;
            *(s32 *)((u8 *)&D_80085874 + var_v1) = 0;
            *(s32 *)((u8 *)&D_80085878 + var_v1) = 0;
            *(s32 *)((u8 *)&D_8008587C + var_v1) = 0;
            *(s32 *)((u8 *)&D_80085880 + var_v1) = 0;
            if (var_a0 == 3) {
                D_800858F4 = 0;
                var_a1 += 11;
            } else {
                *(s32 *)((u8 *)&D_80085870 + var_v1) = var_a1;
                var_a1 += 11;
            }
            do { var_a0 += 1; } while (0);
            do { var_v1 += 0x2C; } while (0); } while (0);
        }
    } while (var_a0 < 4);
    D_800C00E0 = &D_80085870;
    D_8011BE30 = 0;
    D_800C1DC8 = 0;
}
