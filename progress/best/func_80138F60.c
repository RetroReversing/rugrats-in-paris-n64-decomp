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

M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern struct { f32 value; } D_80121420;

void func_80138F60(void) {
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 var_s0;

    func_8001DC84(0xBE);
    temp_fs0 = D_80121420.value + 1.5707963f;
    var_s0 = 0;
    temp_fs1 = ((s32) temp_fs0 - (s32) D_80121420.value) / 12.0f;
    for (; var_s0 < 12; var_s0++) {
        D_80121420.value += temp_fs1;
        func_800278F8(1);
    }
    D_80121420.value = temp_fs0;
    if (temp_fs0 >= 6.283185f) {
        do {
            temp_fv0 = D_80121420.value - 6.283185f;
            D_80121420.value = temp_fv0;
        } while (temp_fv0 >= 6.283185f);
    }
    if (D_80121420.value < 0.0f) {
        do {
            temp_fv0_2 = D_80121420.value + 6.283185f;
            D_80121420.value = temp_fv0_2;
        } while (temp_fv0_2 < 0.0f);
    }
    func_8002798C();
}
