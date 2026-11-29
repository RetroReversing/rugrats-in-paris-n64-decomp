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
extern M2C_UNK D_8005A38C;
extern f64 D_80063B90;
extern f64 D_80063B98;
extern s32 D_8011F7D8;

void func_80005798(void *arg0, f32 arg1, s32 arg2) {
    f32 temp_fs0;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fs0;
    f64 temp_fs1;
    f64 temp_fv0_3;
    s32 var_s1;
    u32 temp_a2;
    void *temp_v0;

    if (D_8011F7D8 & 4) {
        temp_fs0 = arg1 + 1.5707963f;
        var_s1 = 0;
        temp_fs5 = func_8004C250(temp_fs0);
        temp_a2 = arg2 & 0xFFFF;
        temp_fs4 = func_8004B770(temp_fs0);
        if (temp_a2 != 0) {
            temp_fs1 = D_80063B90;
            do {
                temp_v0 = func_8001FDBC(0x1FF, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
                M2C_FIELD(temp_v0, M2C_UNK **, 0xA0) = &D_8005A38C;
                temp_fv0 = (f32) func_80020578(0x44C, 0x514) / 100.0f;
                M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0;
                M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0;
                M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0);
                M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 4);
                M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
                var_fs0 = (f32) ((f64) func_80020578(0xA, 0x1E) * temp_fs1) / 100.0f;
                if ((u32) (var_s1 & 0xFFFF) >= (u32) (temp_a2 >> 1)) {
                    var_fs0 = -var_fs0;
                }
                M2C_FIELD(temp_v0, f32 *, 0xF4) = (f32) (var_fs0 * temp_fs5);
                temp_fv0_2 = (f32) ((f64) func_80020578(0x23, 0x28) * temp_fs1) / 100.0f;
                M2C_FIELD(temp_v0, f32 *, 0xFC) = (f32) (var_fs0 * temp_fs4);
                M2C_FIELD(temp_v0, f32 *, 0xF8) = temp_fv0_2;
                var_s1 += 1;
                temp_fv0_3 = (f64) func_80020540(0xA) * D_80063B98;
                M2C_FIELD(temp_v0, s32 *, 0x10C) = 0x80606060;
                M2C_FIELD(temp_v0, s16 *, 0x12A) = 0xA;
                M2C_FIELD(temp_v0, s8 *, 0x11C) = -0xC;
                M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) temp_fv0_3;
            } while ((u32) (var_s1 & 0xFFFF) < temp_a2);
        }
    }
}
