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

M2C_UNK func_80124D84();                               /* extern */
extern M2C_UNK func_80125678;

void func_8012FBFC(void *arg0) {
    s16 temp_v1;
    s16 var_v0;

    temp_v1 = M2C_FIELD(arg0, s16 *, 2);
    if (temp_v1 != 0x900) {
        if (temp_v1 < 0x901) {
            if (temp_v1 != 0x200) {
                if (temp_v1 >= 0x201) {
                    if (temp_v1 != 0x500) {
                        if (temp_v1 < 0x501) {
                            if (temp_v1 != 0x300) {
                                func_80124D84();
                                return;
                            }
                            goto block_32;
                        }
                        if (temp_v1 != 0x600) {
                            func_80124D84();
                            return;
                        }
                        goto block_35;
                    }
                    goto block_35;
                }
                if ((temp_v1 != 0) && (temp_v1 != 0x100)) {
                    func_80124D84();
                    return;
                }
                goto block_32;
            }
            goto block_32;
        }
        if (temp_v1 != 0xE00) {
            if (temp_v1 < 0xE01) {
                if (temp_v1 != 0xA00) {
                    if (temp_v1 != 0xB00) {
                        func_80124D84();
                        return;
                    }
                    goto block_35;
                }
block_32:
                var_v0 = 2;
                if (M2C_FIELD(&func_80125678, s16 *, 0x348) != 0) {
                    /* Duplicate return node #33. Try simplifying control flow for better match */
                    M2C_FIELD(&func_80125678, s16 *, 0x470) = 0;
                    func_80124D84();
                    return;
                }
                /* Duplicate return node #39. Try simplifying control flow for better match */
                M2C_FIELD(&func_80125678, s16 *, 0x470) = var_v0;
                return;
            }
            if (temp_v1 != 0x1000) {
                if (temp_v1 < 0x1001) {
                    if (temp_v1 != 0xF00) {
                        func_80124D84();
                        return;
                    }
                    /* Duplicate return node #33. Try simplifying control flow for better match */
                    M2C_FIELD(&func_80125678, s16 *, 0x470) = 0;
                    func_80124D84();
                    return;
                }
                if (temp_v1 != 0x1100) {
                    func_80124D84();
                    return;
                }
                /* Duplicate return node #33. Try simplifying control flow for better match */
                M2C_FIELD(&func_80125678, s16 *, 0x470) = 0;
                func_80124D84();
                return;
            }
            /* Duplicate return node #33. Try simplifying control flow for better match */
            M2C_FIELD(&func_80125678, s16 *, 0x470) = 0;
            func_80124D84();
            return;
        }
        M2C_FIELD(&func_80125678, s16 *, 0x470) = 0;
        func_80124D84();
        return;
    }
block_35:
    var_v0 = 1;
    if ((M2C_FIELD(arg0, f32 *, 0xA0) == 0.0f) && (M2C_FIELD(arg0, f32 *, 0xA8) == 0.0f)) {
        var_v0 = 2;
        if (M2C_FIELD(&func_80125678, s16 *, 0x474) == 0) {
            var_v0 = 1;
        }
    }
    M2C_FIELD(&func_80125678, s16 *, 0x470) = var_v0;
}
