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
s32 func_80020540(s32); /* matched callee */
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
extern f64 D_80063B38;
extern f64 D_80063B40;
extern s32 D_8011F7D8;

void func_8000379C(void *arg0, s32 arg1) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f64 temp_fs3;
    f64 temp_fs4;
    f64 temp_fv0_3;
    s32 var_s2;
    void *temp_v0;

    if (D_8011F7D8 & 4) {
        var_s2 = 0;
        if (arg1 & 0xFFFF) {
            temp_fs4 = D_80063B38;
            
            do { temp_fs3 = D_80063B40;
                temp_v0 = func_8001FDBC(0x5488, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
                if (temp_v0 != NULL) {
                    temp_fv0 = (f32) func_80020578(0x32, 0x3C) / 10.0f;
                    M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0;
                    M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0;
                    temp_fs0 = (f32) ((f64) func_80020540(0x14) * temp_fs4);
                    temp_fs1 = func_8004C250(M2C_FIELD(arg0, f32 *, 0x78) + 3.1415925f + temp_fs0);
                    temp_fs2 = func_8004B770(M2C_FIELD(arg0, f32 *, 0x78) + 3.1415925f + temp_fs0);
                    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + (temp_fs1 * 102.4f));
                    M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 0x6C);
                    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + (temp_fs2 * 102.4f));
                    temp_fs0_2 = (f32) ((f64) func_80020578(2, 4) * temp_fs3) / 100.0f;
                    M2C_FIELD(temp_v0, f32 *, 0xF4) = (f32) (temp_fs0_2 * temp_fs1);
                    temp_fv0_2 = (f32) ((f64) func_80020578(4, 5) * temp_fs3) / 100.0f;
                    M2C_FIELD(temp_v0, f32 *, 0xFC) = (f32) (temp_fs0_2 * temp_fs2);
                    M2C_FIELD(temp_v0, f32 *, 0xF8) = temp_fv0_2;
                    temp_fv0_3 = (f64) func_80020540(0xA) * temp_fs4;
                    M2C_FIELD(temp_v0, s16 *, 0x12A) = 6;
                    M2C_FIELD(temp_v0, s8 *, 0x11C) = -0x15;
                    M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) temp_fv0_3;
                }
                var_s2 += 1;
            } while ((u32) (var_s2 & 0xFFFF) < (u32) (arg1 & 0xFFFF));
        }
    }
}
