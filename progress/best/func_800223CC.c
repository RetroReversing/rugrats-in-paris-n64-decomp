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

s32 func_80021C0C(void *); /* matched callee */
extern void *D_8011BE80;

void func_800223CC(void) {
    f32 temp_ft3;
    f32 temp_ft5;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_a0;
    void *var_s0;

    do { var_s0 = D_8011BE80;
    do { if (var_s0 != NULL) {
        do {
            {
                temp_ft3 = M2C_FIELD(var_s0, f32 *, 0x120) + M2C_FIELD(var_s0, f32 *, 0x140);
                temp_ft5 = M2C_FIELD(var_s0, f32 *, 0x11C) + M2C_FIELD(var_s0, f32 *, 0x13C);
                M2C_FIELD(var_s0, f32 *, 0x118) = (f32) (M2C_FIELD(var_s0, f32 *, 0x118) + M2C_FIELD(var_s0, f32 *, 0x138));
                M2C_FIELD(var_s0, f32 *, 0x12C) = (f32) (M2C_FIELD(var_s0, f32 *, 0x12C) + M2C_FIELD(var_s0, f32 *, 0x130));
                M2C_FIELD(var_s0, f32 *, 0x130) = (f32) (M2C_FIELD(var_s0, f32 *, 0x130) + M2C_FIELD(var_s0, f32 *, 0x134));
                M2C_FIELD(var_s0, f32 *, 0x13C) = (f32) (M2C_FIELD(var_s0, f32 *, 0x13C) + M2C_FIELD(var_s0, f32 *, 0x148));
                M2C_FIELD(var_s0, f32 *, 0x11C) = temp_ft5;
                M2C_FIELD(var_s0, f32 *, 0x140) = (f32) (M2C_FIELD(var_s0, f32 *, 0x140) + M2C_FIELD(var_s0, f32 *, 0x14C));
                M2C_FIELD(var_s0, f32 *, 0x120) = temp_ft3;
                M2C_FIELD(var_s0, f32 *, 0x138) = (f32) (M2C_FIELD(var_s0, f32 *, 0x138) + M2C_FIELD(var_s0, f32 *, 0x144));
                temp_v0 = M2C_FIELD(var_s0, u16 *, 0x164);
                if ((temp_v0 != 0) && (temp_v0_2 = temp_v0 - 1, M2C_FIELD(var_s0, u16 *, 0x164) = temp_v0_2, temp_a0 = var_s0, ((temp_v0_2 & 0xFFFF) == 0))) {
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
                    func_80021C0C(temp_a0);
                } else {
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
                }
            }
        } while (var_s0 != NULL);
    } } while (0); } while (0);
}
