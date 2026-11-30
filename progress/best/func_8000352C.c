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
void func_8002050C(s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
void func_80026690(s32); /* matched callee */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_8005A2E8;
extern f64 D_80063B28;
extern f64 D_80063B30;
extern s32 D_8011F7D8;
extern M2C_UNK func_800033C0;

void func_8000352C(void *arg0, f32 arg1, s32 arg2, s16 arg3) {
    f32 temp_fv0;
    f64 temp_fs0;
    f64 temp_fv0_2;
    s32 var_s1;
    void *temp_a0;
    void *temp_v0;

    if (D_8011F7D8 & 4) {
        var_s1 = 0;
        if (arg2 & 0xFFFF) {
            temp_fs0 = D_80063B28;
            do {
                func_8002050C(2);
                do { temp_v0 = func_8001FDBC(0x5488, arg2 + 0x1F000017, 0.0f, 0.0f, 0.0f, 0);
                if (temp_v0 != NULL) {
                    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0);
                    M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 4) + 12.8f);
                    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
                    temp_fv0 = (f32) func_80020578(0xC8, 0x12C) / 100.0f;
                    M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0;
                    M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0;
                    func_8002050C(9);
                    M2C_FIELD(temp_v0, s32 *, 0x10C) = (s32) (*(s32 *)((arg2 * 4) + &D_8005A2E8) | 0x80000000);
                    M2C_FIELD(temp_v0, f32 *, 0xF4) = (f32) ((f32) ((f64) func_80020540(0xA) * temp_fs0) / 100.0f);
                    M2C_FIELD(temp_v0, f32 *, 0xF8) = (f32) ((f32) ((f64) func_80020578(0x32, 0x64) * temp_fs0) / 100.0f);
                    M2C_FIELD(temp_v0, f32 *, 0xFC) = (f32) ((f32) ((f64) func_80020540(0xA) * temp_fs0) / 100.0f);
                    temp_fv0_2 = (f64) func_80020540(0x14) * D_80063B30;
                    do { M2C_FIELD(temp_v0, f32 *, 0x104) = -25.6f;
                    { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); M2C_FIELD(__fence_temp_v0, f32 *, 0xEC) = (f32) temp_fv0_2; }
                    func_80026690(0x10);
                    temp_a0 = arg2;
                    M2C_FIELD(temp_v0, s32 *, 0x94) = (s32) arg2;
                    M2C_FIELD(temp_a0, f32 *, 0) = arg1;
                    M2C_FIELD(temp_a0, s16 *, 8) = 0;
                    if (((u16) arg3) == 1) {
                        M2C_FIELD(temp_a0, s16 *, 0xA) = 0;
                    } else {
                        M2C_FIELD(temp_a0, s16 *, 0xA) = 6;
                    }
                    M2C_FIELD(temp_a0, s16 *, 0xC) = arg3;
                    M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_800033C0; } while (0);
                } } while (0);
                var_s1 += 1;
            } while ((u32) (var_s1 & 0xFFFF) < (u32) (arg2 & 0xFFFF));
        }
    }
}
