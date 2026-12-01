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

s32 func_80121BBC();                          /* extern */
s32 func_801218FC(void *);                          /* extern */
extern M2C_UNK D_8008582C;
extern u8 D_8011F817;
extern M2C_UNK func_80122CF4;
extern M2C_UNK func_80123014;

s32 func_801295A0(void *arg0, void *arg1) {
    f32 temp_fv1;
    s32 temp_v1;
    s32 var_v0;
    void *temp_s2;

    temp_s2 = (M2C_FIELD(arg1, s32 *, 8) * 0x10) + ((M2C_UNK *)((s8 *)&func_80122CF4 + 0xBC));
    if (func_801218FC(arg1) & 0xFF) {
        var_v0 = 1;
        if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
            M2C_FIELD(arg1, f32 *, 0x34) = (f32) -M2C_FIELD(arg1, f32 *, 0x34);
            return func_80121BBC();
        }
        /* Duplicate return node #25. Try simplifying control flow for better match */
        return var_v0;
    }
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + (M2C_FIELD(arg1, f32 *, 0x34) * *((M2C_UNK *)((s8 *)&func_80122CF4 + 0x1B4 + (((D_8011F817 * 4) + M2C_FIELD(&D_8008582C, u16 *, 4)) * 0x1C)))));
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x6C) + (M2C_FIELD(arg1, f32 *, 0x38) * *((M2C_UNK *)((s8 *)&func_80122CF4 + 0x1B4 + (((D_8011F817 * 4) + M2C_FIELD(&D_8008582C, u16 *, 4)) * 0x1C))));
    M2C_FIELD(arg0, f32 *, 0x6C) = temp_fv1;
    if (M2C_FIELD(arg1, f32 *, 0x34) == 0.0f) {
        if (M2C_FIELD(arg1, f32 *, 0x38) < 0.0f) {
            if (temp_fv1 < M2C_FIELD(temp_s2, f32 *, 8)) {
                return func_80121BBC(M2C_FIELD(&D_8008582C, u16 *, 4), &D_8011F817);
            }
            goto block_11;
        }
        if (M2C_FIELD(temp_s2, f32 *, 0xC) < temp_fv1) {
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) *((M2C_UNK *)((s8 *)&func_80122CF4 + 0x1BC + (((D_8011F817 * 4) + M2C_FIELD(&D_8008582C, u16 *, 4)) * 0x1C)));
        }
        goto block_11;
    }
block_11:
    var_v0 = 1;
    if (M2C_FIELD(arg1, f32 *, 0x38) == 0.0f) {
        if (M2C_FIELD(arg1, f32 *, 0x34) < 0.0f) {
            if (M2C_FIELD(arg1, s32 *, 0x30) == 1) {
                M2C_FIELD(&func_80123014, s32 *, 0xD4) = 0;
            }
            var_v0 = 1;
            if (M2C_FIELD(arg0, f32 *, 0x68) < M2C_FIELD(temp_s2, f32 *, 0xC)) {
                if (!(*((M2C_UNK *)((s8 *)&func_80122CF4 + 0xBC + (M2C_FIELD(arg1, s32 *, 8) * 0x10))) < 0.0f)) {
                    return func_80121BBC(M2C_FIELD(&D_8008582C, u16 *, 4), &D_8011F817);
                }
                goto block_23;
            }
            /* Duplicate return node #25. Try simplifying control flow for better match */
            return var_v0;
        }
        if (M2C_FIELD(temp_s2, f32 *, 8) < M2C_FIELD(arg0, f32 *, 0x68)) {
            temp_v1 = M2C_FIELD(arg1, s32 *, 0x30);
            if (temp_v1 == 1) {
                M2C_FIELD(&func_80123014, s32 *, 0xD4) = temp_v1;
            }
            var_v0 = 0;
            if (*((M2C_UNK *)((s8 *)&func_80122CF4 + 0xBC + (M2C_FIELD(arg1, s32 *, 8) * 0x10))) > 0.0f) {
block_23:
                M2C_FIELD(arg1, s32 *, 0xC) = (s32) *((M2C_UNK *)((s8 *)&func_80122CF4 + 0x1BC + (((D_8011F817 * 4) + M2C_FIELD(&D_8008582C, u16 *, 4)) * 0x1C)));
                goto block_24;
            }
        } else {
block_24:
            var_v0 = 1;
        }
        /* Duplicate return node #25. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
