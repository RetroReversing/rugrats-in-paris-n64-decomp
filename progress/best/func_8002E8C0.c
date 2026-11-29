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

M2C_UNK func_8002F734();      /* extern */
extern void *D_80066ED8;
extern s32 D_80066EDC;

void func_8002E8C0(void *arg0, void *arg1, void **arg2, void *arg3) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v1_10;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    s32 var_s0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u32 temp_a0_2;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_a3_3;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_11;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a1_2;
    void *var_a1_4;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x2C) < 0x21U) {
        temp_s0 = (M2C_FIELD(arg1, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg1, u8 *, 0xD) << 0x10) | (M2C_FIELD(arg1, u8 *, 0xE) << 8);
        if (M2C_FIELD(arg1, s32 *, 0) & 0x02000000) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x02000000);
            var_a1 = M2C_FIELD(D_80066ED8, s32 *, 0x10);
            var_a2 = M2C_FIELD(D_80066ED8, s32 *, 0x14);
            var_s0 = temp_s0 | 0x7F;
        } else {
            temp_v0 = (D_80066EDC * 8) + D_80066ED8;
            var_a1 = M2C_FIELD(temp_v0, s32 *, 0);
            var_a2 = M2C_FIELD(temp_v0, s32 *, 4);
            var_s0 = temp_s0 | 0xFF;
        }
        func_8002F734(arg2, var_a1, var_a2);
        temp_v1 = *arg2;
        *arg2 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = var_s0;
        M2C_FIELD(temp_v1, s32 *, 0) = (s32) (((M2C_FIELD(arg1, u16 *, 4) * 2) & 0xFFFF) | 0x02100000);
        temp_v1_2 = *arg2;
        *arg2 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 4) = var_s0;
        M2C_FIELD(temp_v1_2, s32 *, 0) = (s32) (((M2C_FIELD(arg1, u16 *, 6) * 2) & 0xFFFF) | 0x02100000);
        temp_v1_3 = *arg2;
        *arg2 = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 4) = var_s0;
        M2C_FIELD(temp_v1_3, s32 *, 0) = (s32) (((M2C_FIELD(arg1, u16 *, 8) * 2) & 0xFFFF) | 0x02100000);
        temp_v1_4 = *arg2;
        var_a3 = 0;
        *arg2 = temp_v1_4 + 8;
        var_a1_2 = arg1;
        M2C_FIELD(temp_v1_4, s32 *, 4) = var_s0;
        M2C_FIELD(temp_v1_4, s32 *, 0) = (s32) (((M2C_FIELD(arg1, u16 *, 0xA) * 2) & 0xFFFF) | 0x02100000);
        __repair_rows: {
            temp_a0 = *arg2;
            temp_ft0 = ((((f32) M2C_FIELD(var_a1_2, u8 *, 0x14) / 255.0f) * (f32) M2C_FIELD(arg3, u8 *, 0x14)) - 0.5f) * 32.0f;
            var_a3 += 1;
            temp_fv1 = (((f32) M2C_FIELD(var_a1_2, u8 *, 0x15) / 255.0f) * (f32) M2C_FIELD(arg3, u8 *, 0x15)) - 0.5f;
            *arg2 = temp_a0 + 8;
            temp_v0_2 = M2C_FIELD(var_a1_2, u16 *, 4);
            var_a1_2 += 2;
            M2C_FIELD(temp_a0, s32 *, 0) = (s32) (((temp_v0_2 * 2) & 0xFFFF) | 0x02140000);
            M2C_FIELD(temp_a0, s32 *, 4) = (s32) (((s32) temp_ft0 << 0x10) | ((s32) (temp_fv1 * 32.0f) & 0xFFFF));
        }
if (var_a3 < 4U) goto __repair_rows;
        temp_a1 = *arg2;
        *arg2 = temp_a1 + 8;
        M2C_FIELD(temp_a1, s32 *, 0) = (s32) ((((M2C_FIELD(arg1, u16 *, 4) * 2) & 0xFF) << 0x10) | ((M2C_FIELD(arg1, u16 *, 6) << 9) & 0xFE00) | ((M2C_FIELD(arg1, u16 *, 8) * 2) & 0xFF) | 0x06000000);
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) ((((M2C_FIELD(arg1, u16 *, 4) * 2) & 0xFF) << 0x10) | ((M2C_FIELD(arg1, u16 *, 8) << 9) & 0xFE00) | ((M2C_FIELD(arg1, u16 *, 0xA) * 2) & 0xFF));
        return;
    }
    var_a3_2 = 0;
    do {
        temp_v1_5 = *arg2;
        temp_a0_2 = var_a3_2 + 1;
        *arg2 = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = (s32) (((temp_a0_2 & 0x7F) * 2) | 0x01001000);
        temp_v0_3 = M2C_FIELD(((var_a3_2 * 2) + arg1), u16 *, 4);
        var_a3_2 = temp_a0_2;
        M2C_FIELD(temp_v1_5, s32 *, 4) = (s32) ((temp_v0_3 * 0x10) + 0x03000000);
    } while (var_a3_2 < 4U);
    temp_s0_2 = (M2C_FIELD(arg1, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg1, u8 *, 0xD) << 0x10) | (M2C_FIELD(arg1, u8 *, 0xE) << 8);
    if (M2C_FIELD(arg1, s32 *, 0) & 0x02000000) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x02000000);
        var_a1_3 = M2C_FIELD(D_80066ED8, s32 *, 0x10);
        var_a2_2 = M2C_FIELD(D_80066ED8, s32 *, 0x14);
        var_s0_2 = temp_s0_2 | 0x7F;
    } else {
        temp_v0_4 = (D_80066EDC * 8) + D_80066ED8;
        var_a1_3 = M2C_FIELD(temp_v0_4, s32 *, 0);
        var_a2_2 = M2C_FIELD(temp_v0_4, s32 *, 4);
        var_s0_2 = temp_s0_2 | 0xFF;
    }
    func_8002F734(arg2, var_a1_3, var_a2_2, var_a3_2);
    temp_v1_6 = *arg2;
    *arg2 = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0x02100000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = var_s0_2;
    temp_v1_7 = *arg2;
    *arg2 = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0x02100002;
    M2C_FIELD(temp_v1_7, s32 *, 4) = var_s0_2;
    temp_v1_8 = *arg2;
    var_a3_3 = 0;
    *arg2 = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0x02100004;
    M2C_FIELD(temp_v1_8, s32 *, 4) = var_s0_2;
    temp_v1_9 = *arg2;
    var_a1_4 = arg1;
    *arg2 = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0x02100006;
    M2C_FIELD(temp_v1_9, s32 *, 4) = var_s0_2;
    do {
        temp_ft0_2 = ((((f32) M2C_FIELD(var_a1_4, u8 *, 0x14) / 255.0f) * (f32) M2C_FIELD(arg3, u8 *, 0x14)) - 0.5f) * 32.0f;
        temp_v1_10 = var_a3_3 * 2;
        temp_a0_3 = *arg2;
        var_a3_3 += 1;
        temp_fv1_2 = ((((f32) M2C_FIELD(var_a1_4, u8 *, 0x15) / 255.0f) * (f32) M2C_FIELD(arg3, u8 *, 0x15)) - 0.5f) * 32.0f;
        var_a1_4 += 2;
        *arg2 = temp_a0_3 + 8;
        M2C_FIELD(temp_a0_3, s32 *, 0) = (s32) ((temp_v1_10 & 0xFFFF) | 0x02140000);
        M2C_FIELD(temp_a0_3, s32 *, 4) = (s32) (((s32) temp_ft0_2 << 0x10) | ((s32) temp_fv1_2 & 0xFFFF));
    } while (var_a3_3 < 4U);
    temp_v1_11 = *arg2;
    *arg2 = temp_v1_11 + 8;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0x06000204;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0x406;
}
