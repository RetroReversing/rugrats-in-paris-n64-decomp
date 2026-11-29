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
void func_80006C64(void *arg0, void *arg1, f32 arg2, s16 arg3, s32 arg4) {
    f32 sp18[6];
    f32 temp_fv1;
    s32 temp_lo;
    s8 temp_v1;
    void *temp_v0;

    temp_fv1 = arg2 / 2.0f;
    sp18[0] = M2C_FIELD(arg0, f32 *, 0);
    sp18[1] = M2C_FIELD(arg0, f32 *, 4) - temp_fv1;
    sp18[2] = M2C_FIELD(arg0, f32 *, 8);
    sp18[3] = M2C_FIELD(arg0, f32 *, 0);
    sp18[4] = M2C_FIELD(arg0, f32 *, 4) + temp_fv1;
    sp18[5] = M2C_FIELD(arg0, f32 *, 8);
    if ((M2C_FIELD(arg1, f32 *, 0) != 0.0f) || (M2C_FIELD(arg1, f32 *, 4) != 0.0f) || (M2C_FIELD(arg1, f32 *, 8) != 0.0f)) {
        temp_v0 = func_8001FDBC(0x5488, 0x1F000001, 0.0f, 0.0f, 0.0f, 0xC5);
        temp_lo = 0x80 / (s32) (arg3 & 0xFFFF);
        M2C_FIELD(temp_v0, s16 *, 0x12A) = arg3;
        M2C_FIELD(temp_v0, s8 *, 0x11C) = (s8) -temp_lo;
        M2C_FIELD(temp_v0, f32 *, 0xA4) = sp18[0];
        M2C_FIELD(temp_v0, f32 *, 0xA8) = sp18[1];
        M2C_FIELD(temp_v0, s32 *, 0x10C) = arg4;
        M2C_FIELD(temp_v0, s32 *, 0x10C) = 0x80;
        M2C_FIELD(temp_v0, f32 *, 0xAC) = sp18[2];
        M2C_FIELD(temp_v0, f32 *, 0xB0) = sp18[3];
        M2C_FIELD(temp_v0, f32 *, 0xB4) = sp18[4];
        M2C_FIELD(temp_v0, s32 *, 0x110) = arg4;
        M2C_FIELD(temp_v0, s32 *, 0x110) = 0x80;
        M2C_FIELD(temp_v0, f32 *, 0xB8) = sp18[5];
        M2C_FIELD(temp_v0, f32 *, 0xBC) = (f32) M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(temp_v0, f32 *, 0xC0) = (f32) M2C_FIELD(arg1, f32 *, 4);
        temp_v1 = -0x80 - temp_lo;
        M2C_FIELD(temp_v0, s32 *, 0x114) = arg4;
        M2C_FIELD(temp_v0, s32 *, 0x114) = temp_v1;
        M2C_FIELD(temp_v0, f32 *, 0xC4) = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(temp_v0, f32 *, 0xC8) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(temp_v0, f32 *, 0xCC) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(temp_v0, s32 *, 0x118) = arg4;
        M2C_FIELD(temp_v0, f32 *, 0xD0) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
        M2C_FIELD(temp_v0, s32 *, 0x118) = temp_v1;
    }
    M2C_FIELD(arg1, f32 *, 0) = sp18[0];
    M2C_FIELD(arg1, f32 *, 4) = sp18[1];
    M2C_FIELD(arg1, f32 *, 8) = sp18[2];
    M2C_FIELD(arg1, f32 *, 0xC) = sp18[3];
    M2C_FIELD(arg1, f32 *, 0x10) = sp18[4];
    M2C_FIELD(arg1, f32 *, 0x14) = sp18[5];
}
