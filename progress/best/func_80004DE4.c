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

M2C_UNK func_80004C88(void *, f32);                 /* extern */
M2C_UNK func_8001FE4C();                            /* extern */
s32 func_8002050C(M2C_UNK);                         /* extern */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_80004D6C;

void func_80004DE4(void *arg0) {
    f32 temp_fv0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 var_v0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    temp_v0 = M2C_FIELD(temp_s1, u16 *, 2);
    temp_v0_2 = temp_v0 - 1;
    if (temp_v0 != 0) {
        M2C_FIELD(temp_s1, u16 *, 2) = temp_v0_2;
        if (!(temp_v0_2 & 0xFFFF)) {
            func_8001FE4C();
        }
    } else {
        if (!(M2C_FIELD(temp_s1, u16 *, 0) & 1) && (M2C_FIELD(temp_s1, u16 *, 4) == 0)) {
            func_80004C88(arg0 + 0xD4, M2C_FIELD(arg0, f32 *, 0xE0) + 5.0f);
        }
        if (M2C_FIELD(arg0, f32 *, 0xA8) <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
            if (M2C_FIELD(temp_s1, u16 *, 4) == 2) {
                M2C_FIELD(arg0, f32 *, 0xF4) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xF8) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xFC) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xEC) = 0.0f;
                M2C_FIELD(arg0, u16 *, 0x124) = (u16) (M2C_FIELD(arg0, u16 *, 0x124) | 0x400);
                M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (func_8002050C(3) + 0x1F00002C);
                temp_fv0 = (f32) func_80020578(6, 8);
                M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_80004D6C;
                M2C_FIELD(arg0, f32 *, 0xE4) = temp_fv0;
                M2C_FIELD(arg0, f32 *, 0xE0) = temp_fv0;
                M2C_FIELD(temp_s1, u16 *, 2) = 8U;
                return;
            }
            M2C_FIELD(arg0, f32 *, 0xEC) = (f32) -M2C_FIELD(arg0, f32 *, 0xEC);
            M2C_FIELD(arg0, f32 *, 0xF8) = (f32) -(M2C_FIELD(arg0, f32 *, 0xF8) / 2.0f);
            if (M2C_FIELD(arg0, f32 *, 0xF8) < M2C_FIELD(temp_s1, f32 *, 8)) {
                M2C_FIELD(arg0, f32 *, 0xF4) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xF8) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xFC) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xEC) = 0.0f;
                var_v0 = 2;
                if (M2C_FIELD(temp_s1, u16 *, 4) == 4) {
                    var_v0 = 0x14;
                }
                M2C_FIELD(temp_s1, u16 *, 2) = var_v0;
            }
            goto block_13;
        }
block_13:
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
        M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
        M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xAC);
        M2C_FIELD(temp_s1, u16 *, 0) = (u16) (M2C_FIELD(temp_s1, u16 *, 0) + 1);
    }
}
