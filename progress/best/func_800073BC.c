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

void *func_8001FDBC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32); /* extern */
s32 func_8002050C(M2C_UNK);                         /* extern */
s32 func_80020540(M2C_UNK);                         /* extern */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
s32 func_800205BC(M2C_UNK);                         /* extern */
void *func_80026690(M2C_UNK);                       /* extern */
M2C_UNK func_800278F8(s32);                         /* extern */
extern M2C_UNK D_8005A310;
extern f64 D_80063C00;
extern void *D_80117824;
extern M2C_UNK func_80007130;

void func_800073BC(void) {
    f32 temp_fv0;
    f32 var_fv0;
    f64 temp_fs0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;

    temp_fs0 = D_80063C00;
    temp_s1 = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
loop_1:
    temp_v0 = func_8001FDBC(0x7FEF, 0x1F000017, 0, 0, 0.0f, 0x45);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x10C) = (s32) ((&D_8005A310)[func_8002050C(8)] | 0x80000000);
        M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_s1, f32 *, 0);
        M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s1, f32 *, 4);
        if (func_800205BC(0x32) & 0xFF) {
            var_fv0 = M2C_FIELD(temp_s1, f32 *, 8) - 1024.0f;
        } else {
            var_fv0 = M2C_FIELD(temp_s1, f32 *, 8) + 1024.0f;
        }
        M2C_FIELD(temp_v0, f32 *, 0xAC) = var_fv0;
        M2C_FIELD(temp_v0, f32 *, 0xE4) = 2.0f;
        M2C_FIELD(temp_v0, f32 *, 0xE0) = 2.0f;
        M2C_FIELD(temp_v0, f32 *, 0xF4) = (f32) ((f32) ((f64) func_80020540(7) * temp_fs0) / 100.0f);
        M2C_FIELD(temp_v0, f32 *, 0xF8) = (f32) ((f32) ((f64) func_80020578(0x19, 0x20) * temp_fs0) / 100.0f);
        temp_fv0 = (f32) ((f64) func_80020540(7) * temp_fs0) / 100.0f;
        M2C_FIELD(temp_v0, f32 *, 0x104) = -2.56f;
        M2C_FIELD(temp_v0, f32 *, 0xFC) = temp_fv0;
        temp_v0_2 = func_80026690(0x58);
        M2C_FIELD(temp_v0, M2C_UNK **, 0x94) = temp_v0_2;
        M2C_FIELD(temp_v0_2, s32 *, 0x40) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x44) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x48) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x50) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x54) = 0;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_80007130;
    }
    func_800278F8(func_80020578(8, 0xC));
    goto loop_1;
}
