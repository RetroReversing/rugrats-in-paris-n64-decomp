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
void func_80022520(void *); /* matched callee */
void func_800227DC(void *, void *); /* matched callee */
void func_80026690(s32); /* matched callee */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_80022B40(M2C_UNK *, f32 *, f32 *);     /* extern */
extern f64 D_80063BE8;
extern f64 D_80063BF0;
extern M2C_UNK func_80006E6C;

void func_80006EB4(void *arg0, s32 arg1) {
    s32 unset_v0;
    f32 sp18[3];
    M2C_UNK sp28;
    f32 sp68[3];
    f32 sp78[3];
    f32 temp_fs0;
    f64 temp_fs2;
    u32 var_s2;
    void *temp_v0;

    var_s2 = 0;
    if (arg1 & 0xFFFF) {
        temp_fs2 = D_80063BE8;
        do {
            temp_v0 = func_8001FDBC(0x5488, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s32 *, 0x10C) = (s32) M2C_FIELD(arg0, s32 *, 0x10C);
                M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
                M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
                M2C_FIELD(temp_v0, f32 *, 0xE4) = 1.0f;
                M2C_FIELD(temp_v0, f32 *, 0xE0) = 1.0f;
                M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 0xAC);
                temp_fs0 = (f32) ((f64) func_80020578(8, 0xC) * D_80063BF0) / 100.0f;
                sp18[0] = (f32) ((f64) func_80020540(0xB4) * temp_fs2);
                sp18[1] = (f32) ((f64) func_80020540(0xB4) * temp_fs2);
                sp18[2] = (f32) ((f64) func_80020540(0xB4) * temp_fs2);
                func_80022520(&sp28);
                func_800227DC(&sp28, sp18);
                sp68[0] = 0.0f;
                sp68[1] = 0.0f;
                sp68[2] = temp_fs0;
                func_80022B40(&sp28, sp68, sp78);
                M2C_FIELD(temp_v0, f32 *, 0xF4) = sp78[0];
                M2C_FIELD(temp_v0, f32 *, 0xF8) = sp78[1];
                M2C_FIELD(temp_v0, s16 *, 0x12A) = 0xA;
                M2C_FIELD(temp_v0, f32 *, 0x104) = -1.024f;
                M2C_FIELD(temp_v0, f32 *, 0xFC) = sp78[2];
                M2C_FIELD(temp_v0, s8 *, 0x11C) = (s8) -(0x80 / 10);
                func_80026690(0x58);
                M2C_FIELD(temp_v0, s32 *, 0x94) = (s32) unset_v0;
                M2C_FIELD(unset_v0, f32 *, 0x40) = 0.0f;
                M2C_FIELD(unset_v0, f32 *, 0x44) = 0.0f;
                M2C_FIELD(unset_v0, f32 *, 0x48) = 0.0f;
                M2C_FIELD(unset_v0, f32 *, 0x4C) = 0.0f;
                M2C_FIELD(unset_v0, f32 *, 0x50) = 0.0f;
                M2C_FIELD(unset_v0, f32 *, 0x54) = 0.0f;
                M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_80006E6C;
            }
            var_s2 += 1;
        } while (var_s2 < (u32) (arg1 & 0xFFFF));
    }
}
