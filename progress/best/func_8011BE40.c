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

void func_800031FC(s32, s32); /* matched callee */
void func_80007F44(u16, f32 *); /* matched callee */
s32 func_8001DC84(s32); /* matched callee */
s32 func_8001FE4C(void *); /* matched callee */
s32 func_8000457C(s32, void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80121838();                            /* extern */
M2C_UNK func_8012194C();                            /* extern */
extern M2C_UNK D_8009E928;

void func_8011BE40(void *arg0) {
    f32 sp18[3];
    f32 temp_f0;
    f32 var_f2;
    u16 temp_v0;
    u16 temp_v0_2;
    u32 temp_v0_3;
    void *temp_s1;
    void *temp_v0_4;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    if (func_8000457C(M2C_FIELD(&D_8009E928, s32 *, 4), arg0 + 0xA4, 0x42B33333, 0x41CCCCCD, 0x41CCCCCD) & 0xFF) {
        func_8001DC84(0x1B);
        func_800031FC(1, 0);
        sp18[0] = M2C_FIELD(arg0, f32 *, 0xA4);
        sp18[1] = M2C_FIELD(arg0, f32 *, 0xA8) + 51.2f;
        sp18[2] = M2C_FIELD(arg0, f32 *, 0xAC);
        func_80007F44(0xCU, sp18);
        func_80121838();
        return;
    }
    temp_v0 = M2C_FIELD(temp_s1, u16 *, 4);
    temp_v0_2 = temp_v0 - 1;
    if (temp_v0 != 0) {
        M2C_FIELD(temp_s1, u16 *, 4) = temp_v0_2;
        temp_v0_3 = temp_v0_2 & 0xFFFF;
        if (temp_v0_3 == 0) {
            func_8001FE4C(M2C_FIELD(temp_s1, M2C_UNK **, 0));
            func_8001FE4C(arg0);
            func_8012194C();
            return;
        }
        if (temp_v0_3 < 0xAU) {
            M2C_FIELD(arg0, f32 *, 0xE0) = (f32) (M2C_FIELD(arg0, f32 *, 0xE0) - 0.2f);
            func_8012194C();
        }
    } else {
        if (M2C_FIELD(arg0, f32 *, 0xA8) < 261.12f) {
            temp_f0 = -(M2C_FIELD(arg0, f32 *, 0xF8) / 3.0f);
            M2C_FIELD(arg0, f32 *, 0xA8) = 261.12f;
            M2C_FIELD(arg0, f32 *, 0xF8) = temp_f0;
            if (temp_f0 < 5.12f) {
                M2C_FIELD(arg0, s32 *, 0x104) = 0;
                M2C_FIELD(arg0, f32 *, 0xF8) = 0.0f;
                M2C_FIELD(temp_s1, u16 *, 4) = 0x78U;
            }
        }
        var_f2 = (1536.0f - M2C_FIELD(arg0, f32 *, 0xA8)) / 950.0f;
        if (var_f2 < 0.001f) {
            var_f2 = 0.001f;
        }
        temp_v0_4 = M2C_FIELD(temp_s1, M2C_UNK **, 0);
        M2C_FIELD(temp_v0_4, f32 *, 0xE4) = var_f2;
        M2C_FIELD(temp_v0_4, f32 *, 0xE0) = var_f2;
    }
}
