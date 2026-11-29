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

void func_8001A740(f32 *); /* matched callee */
M2C_UNK func_8001A5A0(void *, f32);                 /* extern */
f32 func_800242EC(void *);                          /* extern */
f64 func_800536D0(f64, f64);                        /* extern */
extern f32 D_800C0110;

void func_8001A2BC(void *arg0) {
    f32 temp_a1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;

    temp_a1 = M2C_FIELD(arg0, f32 *, 0x74);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x6C);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
    M2C_FIELD(arg0, f32 *, 0x8C) = temp_a1;
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) M2C_FIELD(arg0, f32 *, 0x78);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
    func_8001A5A0(arg0, temp_a1);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0);
    if (temp_fv0 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + (temp_fv0 * D_800C0110));
    }
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0xA4);
    if (temp_fv0_2 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + (temp_fv0_2 * D_800C0110));
    }
    temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0xA8);
    if (temp_fv0_3 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + (temp_fv0_3 * D_800C0110));
    }
    temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0xAC);
    if (temp_fv0_4 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + (temp_fv0_4 * D_800C0110));
    }
    temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0xB0);
    if (temp_fv0_5 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) + (temp_fv0_5 * D_800C0110));
    }
    temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0xB4);
    if (temp_fv0_6 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (M2C_FIELD(arg0, f32 *, 0x7C) + (temp_fv0_6 * D_800C0110));
    }
    func_8001A740(arg0 + 0x74);
    func_8001A740(arg0 + 0x78);
    func_8001A740(arg0 + 0x7C);
    temp_fv0_7 = func_800242EC(arg0 + 0xA0);
    M2C_FIELD(arg0, f32 *, 0x180) = temp_fv0_7;
    if (temp_fv0_7 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x184) = (f32) func_800536D0((f64) M2C_FIELD(arg0, f32 *, 0xA0), (f64) M2C_FIELD(arg0, f32 *, 0xA8));
        func_8001A740(arg0 + 0x184);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) M2C_FIELD(arg0, f32 *, 0x78);
}
