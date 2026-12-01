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

M2C_UNK func_801208F8();                               /* extern */
M2C_UNK func_800012D0(M2C_UNK *, void *, M2C_UNK, f32); /* extern */
M2C_UNK func_80019CC4(void *);                      /* extern */
M2C_UNK func_8001F2C4(s32);                         /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_80126FA8(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800C0140;
extern M2C_UNK D_8011BD40;

void func_80120A54(void) {
    s32 arg4;
    s32 arg5;
    s32 arg6;
    s32 arg7;
    s32 arg8;
    s32 saved_reg_s5;
    s32 saved_reg_s3;
    s32 saved_reg_fp;
    s32 saved_reg_f22;
    s32 saved_reg_s4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;

    if ((saved_reg_s5 & 0xFF) == 1) {
        temp_s0 = M2C_FIELD(saved_reg_s3, M2C_UNK **, 0);
        M2C_FIELD(temp_s0, s32 *, 0x68) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_s0, f32 *, 0x70) = -768.0f;
        M2C_FIELD(temp_s0, s32 *, 0x78) = 0;
        M2C_FIELD(temp_s0, s32 *, 0xA0) = 0;
        M2C_FIELD(temp_s0, s32 *, 0xA8) = 0;
        func_8001F2C4(M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 4), s32 *, 0x10));
        func_80019CC4(temp_s0);
        M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x1EC), s32 *, 0xC) = (s32) saved_reg_fp;
        arg4 = 320.0f;
        arg5 = 0;
        arg6 = 320.0f;
        arg7 = 1.92f;
        arg8 = 10.0f;
        func_800012D0(&D_8011BD40, temp_s0, 0x44400000, saved_reg_f22);
        temp_s0_2 = M2C_FIELD(saved_reg_s3, M2C_UNK **, 4);
        M2C_FIELD(temp_s0_2, s32 *, 0x68) = 0;
        M2C_FIELD(temp_s0_2, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_s0_2, f32 *, 0x70) = 768.0f;
        M2C_FIELD(temp_s0_2, f32 *, 0x78) = (f32) saved_reg_f22;
        M2C_FIELD(temp_s0_2, s32 *, 0xA0) = 0;
        M2C_FIELD(temp_s0_2, s32 *, 0xA8) = 0;
        func_8001F2C4(M2C_FIELD(M2C_FIELD(temp_s0_2, M2C_UNK **, 4), s32 *, 0x10));
        func_80019CC4(temp_s0_2);
        M2C_FIELD(M2C_FIELD(temp_s0_2, M2C_UNK **, 0x1EC), s32 *, 0xC) = (s32) saved_reg_fp;
        temp_s1 = M2C_FIELD(saved_reg_s3, M2C_UNK **, 0x14);
        M2C_FIELD(temp_s1, s32 *, 0x68) = 0;
        M2C_FIELD(temp_s1, f32 *, 0x6C) = 38.4f;
        M2C_FIELD(temp_s1, s32 *, 0x70) = 0;
        M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) saved_reg_f22;
        M2C_FIELD(temp_s1, s32 *, 0xA0) = 0;
        M2C_FIELD(temp_s1, s32 *, 0xA8) = 0;
        M2C_FIELD(temp_s1, s32 *, 0xB0) = 0;
        func_80019CC4(temp_s1);
        *(s32 *)saved_reg_s4 |= 0x100;
        func_800278F8(1);
        func_80126FA8(&D_800C0140);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(saved_reg_s3, M2C_UNK **, 0), M2C_UNK **, 0x1EC), s32 *, 0xC) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(saved_reg_s3, M2C_UNK **, 4), M2C_UNK **, 0x1EC), s32 *, 0xC) = 0;
    }
    func_800278F8(1);
    func_801208F8();
}
