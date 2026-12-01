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

void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
M2C_UNK func_801225BC();                               /* extern */
M2C_UNK func_801226B0(M2C_UNK);                        /* extern */
M2C_UNK func_8012273C(M2C_UNK);                        /* extern */
M2C_UNK func_80122754(M2C_UNK);                        /* extern */
M2C_UNK func_801228E8();                               /* extern */
f32 func_801223E4(M2C_UNK);                         /* extern */
extern M2C_UNK D_800C0140;
extern s32 D_800C0144;
extern M2C_UNK func_80123014;
extern M2C_UNK func_801230F8;

void func_8012A120(void) {
    f32 var_fs0;
    f32 var_fs1;
    s32 var_condition_bit;
    void *temp_s0;
    void *temp_s3;
    void *temp_s5;
    void *temp_v0;
    void *temp_v1;

    temp_s5 = (char *)&func_801230F8 + 4;
    temp_s3 = &func_801230F8 + 0x14;
    temp_v0 = func_8001FDBC(0x100, 0x1F000002, 0.0f, 0.0f, 0.0f, 0);
    temp_v1 = &func_80123014 + 0xDC;
    temp_s0 = temp_v1 + 4;
    M2C_FIELD(temp_v0, s32 *, 0x10C) = 0x80F0F000;
    M2C_FIELD(temp_v0, f32 *, 0xE4) = 3.0f;
    M2C_FIELD(temp_v0, f32 *, 0xE0) = 3.0f;
    M2C_FIELD(&func_80123014, f32 *, 0xDC) = 0.0f;
    M2C_FIELD(&func_80123014, f32 *, 0xE0) = 563.2f;
    M2C_FIELD(&func_801230F8, f32 *, 0) = 12.8f;
    if (M2C_FIELD(&D_800C0140, s32 *, 0) & 0x10000) {
        if (M2C_FIELD(&D_800C0140, f32 *, 0x14) == 0.0f) {
            if (M2C_FIELD(&D_800C0140, f32 *, 0x18) != 0.0f) {
                /* Duplicate return node #4. Try simplifying control flow for better match */
                func_80122754(0x80F0F000);
                return;
            }
            goto block_6;
        }
        func_80122754(0x80F0F000);
        return;
    }
block_6:
    if (!(D_800C0144 & 0x40)) {
        if (D_800C0144 & 0x80) {
            if (0.0f < 0.0f) {

            }
            if ((0.0f + 5.12f) > 64.0f) {
                var_fs1 = 64.0f;
                goto block_25;
            }
            func_801226B0(0x80F0F000);
            return;
        }
        var_fs1 = 0.0f;
        goto block_25;
    }
    if (0.0f < 0.0f) {

    }
    if ((0.0f - 5.12f) < -64.0f) {
        var_fs1 = -64.0f;
block_25:
        if (!(D_800C0144 & 0x20)) {
            if (D_800C0144 & 0x10) {
                if (0.0f < 0.0f) {

                }
                if ((0.0f + 5.12f) > 64.0f) {
                    var_fs0 = 64.0f;
                    goto block_44;
                }
                func_8012273C(0x80F0F000);
                return;
            }
            var_fs0 = 0.0f;
            goto block_44;
        }
        if (0.0f < 0.0f) {

        }
        if ((0.0f - 5.12f) < -64.0f) {
            var_fs0 = -64.0f;
block_44:
            M2C_FIELD(&func_80123014, f32 *, 0xDC) = (f32) (M2C_FIELD(&func_80123014, f32 *, 0xDC) + var_fs1);
            M2C_FIELD(temp_v1, f32 *, 4) = (f32) (M2C_FIELD(temp_v1, f32 *, 4) + var_fs0);
            if (M2C_FIELD(temp_v1, f32 *, 4) > 768.0f) {
                M2C_FIELD(temp_v1, f32 *, 4) = 768.0f;
            }
            if (M2C_FIELD(temp_v1, f32 *, 4) < 38.4f) {
                M2C_FIELD(temp_v1, f32 *, 4) = 38.4f;
            }
            if (M2C_FIELD(temp_s0, f32 *, -4) > 911.36f) {
                M2C_FIELD(temp_s0, f32 *, -4) = 911.36f;
            }
            if (M2C_FIELD(temp_s0, f32 *, -4) < -911.36f) {
                M2C_FIELD(temp_s0, f32 *, -4) = -911.36f;
            }
            M2C_FIELD(temp_s0, f32 *, 4) = 121.984f;
            M2C_FIELD(&func_801230F8, f32 *, 4) = (f32) M2C_FIELD(temp_s0, f32 *, -4);
            M2C_FIELD(temp_s5, f32 *, 4) = (f32) M2C_FIELD(temp_v1, f32 *, 4);
            M2C_FIELD(temp_s5, f32 *, 8) = func_801223E4(0x80F0F000);
            M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(&func_80123014, f32 *, 0xDC);
            M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_v1, f32 *, 4);
            M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(temp_s0, f32 *, 4);
            var_condition_bit = M2C_FIELD(&func_801230F8, f32 *, 0x14) < 332.8f;
            if (M2C_FIELD(&func_801230F8, f32 *, 0x14) < 332.8f) {
                if (!(M2C_FIELD(temp_s3, f32 *, -4) < -307.2f)) {
                    var_condition_bit = M2C_FIELD(&func_801230F8, f32 *, 0x14) < 332.8f;
                    goto block_55;
                }
                /* Duplicate return node #57. Try simplifying control flow for better match */
                M2C_FIELD(&func_801230F8, s8 *, 0x20) = 1;
                func_801228E8();
                return;
            }
block_55:
            if (var_condition_bit && (M2C_FIELD(temp_s3, f32 *, -4) > 307.2f)) {
                M2C_FIELD(&func_801230F8, s8 *, 0x20) = 1;
                func_801228E8();
                return;
            }
            M2C_FIELD(&func_801230F8, s8 *, 0x20) = 0;
            func_800278F8(1);
            func_801225BC();
            return;
        }
        func_8012273C(0x80F0F000);
        return;
    }
    func_801226B0(0x80F0F000);
}
