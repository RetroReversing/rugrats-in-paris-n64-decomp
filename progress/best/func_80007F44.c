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
s32 func_800205BC(s32); /* matched callee */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_8005A310;
extern f64 D_80063C18;
extern f64 D_80063C20;

void func_80007F44(s32 arg0, void *arg1) {
    s32 unset_v0;
    f32 temp_fv0;
    f64 temp_fs1;
    s32 var_s2;
    void *var_s0;

    var_s2 = 0;
    if (arg0 & 0xFFFF) {
        temp_fs1 = D_80063C18;
        do {
            if (func_800205BC(0x32) & 0xFF) {
                var_s0 = func_8001FDBC(0xFEEB, 0x1E000126, 0.0f, 0.0f, 0.0f, 0x45);
                M2C_FIELD(var_s0, f32 *, 0xE4) = 0.3f;
                M2C_FIELD(var_s0, f32 *, 0xE0) = 0.3f;
            } else {
                var_s0 = func_8001FDBC(0xFEEB, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
                M2C_FIELD(var_s0, f32 *, 0xE4) = 0.5f;
                M2C_FIELD(var_s0, f32 *, 0xE0) = 0.5f;
            }
            func_8002050C(0xA);
            M2C_FIELD(var_s0, f32 *, 0xEC) = (f32) ((f64) unset_v0 * D_80063C20);
            M2C_FIELD(var_s0, f32 *, 0xA4) = (f32) M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(var_s0, f32 *, 0xA8) = (f32) M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(var_s0, f32 *, 0xAC) = (f32) M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(var_s0, f32 *, 0xF4) = (f32) ((f32) ((f64) func_80020540(0x14) * temp_fs1) / 1000.0f);
            M2C_FIELD(var_s0, f32 *, 0xF8) = (f32) ((f32) ((f64) func_80020578(0x23, 0x32) * temp_fs1) / 1000.0f);
            temp_fv0 = (f32) ((f64) func_80020540(0x14) * temp_fs1) / 1000.0f;
            M2C_FIELD(var_s0, f32 *, 0x104) = -1.024f;
            M2C_FIELD(var_s0, f32 *, 0xFC) = temp_fv0;
            func_8002050C(8);
            var_s2 += 1;
            M2C_FIELD(var_s0, s16 *, 0x12A) = 0x1A;
            M2C_FIELD(var_s0, s8 *, 0x11C) = -4;
            M2C_FIELD(var_s0, s32 *, 0x10C) = (s32) (*(&D_8005A310 + (unset_v0 * 4)) | 0x80000000);
        } while ((u32) (var_s2 & 0xFFFF) < (u32) (arg0 & 0xFFFF));
    }
}
