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
M2C_UNK func_80022B40(s32, f32 *, f32 *);           /* extern */
M2C_UNK func_80053A40(f32 *, M2C_UNK, M2C_UNK);     /* extern */

void func_800059C8(s32 arg0, void *arg1, s16 arg2, s32 arg3) {
    f32 temp_load;
    f32 temp_copy;
    f32 sp18[3];
    f32 sp24[3];
    s32 temp_lo;
    void *temp_v0;
    f32 temp;

    func_80053A40(sp18, 0, 0xC);
    sp18[2] = -563.2f;
    func_80022B40(arg0, sp18, sp18);
    func_80053A40(sp24, 0, 0xC);
    sp24[2] = 358.4f;
    func_80022B40(arg0, sp24, sp24);
    temp = M2C_FIELD(arg1, f32 *, 0);
    if (temp == 0.0f) {
        if (M2C_FIELD(arg1, f32 *, 4) == 0.0f) {
            if (M2C_FIELD(arg1, f32 *, 8) != 0.0f) {
                goto block_3;
            }
        } else {
            goto block_4;
        }
    } else {
block_3:
block_4:
        temp_v0 = func_8001FDBC(0x5488, 0x1F000001, 0.0f, 0.0f, 0.0f, 0xC5);
        if (temp_v0 != NULL) {
            do { temp_lo = 0x80 / (s32) (arg2 & 0xFFFF); } while (0);
            M2C_FIELD(temp_v0, s16 *, 0x12A) = arg2;
            M2C_FIELD(temp_v0, s8 *, 0x11C) = (s8) -temp_lo;
            M2C_FIELD(temp_v0, f32 *, 0xA4) = sp18[0];
            { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); M2C_FIELD(__fence_temp_v0, f32 *, 0xA8) = sp18[1]; }
            M2C_FIELD(temp_v0, f32 *, 0xB0) = sp24[0];
            M2C_FIELD(temp_v0, s32 *, 0x10C) = arg3;
            M2C_FIELD(temp_v0, s32 *, 0x10C) = 0;
            M2C_FIELD(temp_v0, f32 *, 0xAC) = sp18[2];
            M2C_FIELD(temp_v0, f32 *, 0xB4) = sp24[1];
            M2C_FIELD(temp_v0, s32 *, 0x110) = arg3;
            M2C_FIELD(temp_v0, f32 *, 0xB8) = sp24[2];
            M2C_FIELD(temp_v0, s32 *, 0x110) = 0x80;
            M2C_FIELD(temp_v0, f32 *, 0xBC) = (f32) M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(temp_v0, f32 *, 0xC0) = (f32) M2C_FIELD(arg1, f32 *, 4);
            temp_copy = (f32) M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(temp_v0, s32 *, 0x114) = arg3;
            M2C_FIELD(temp_v0, s32 *, 0x114) = 0;
            M2C_FIELD(temp_v0, f32 *, 0xC4) = temp_copy;
            M2C_FIELD(temp_v0, f32 *, 0xC8) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
            do { do { M2C_FIELD(temp_v0, f32 *, 0xCC) = (f32) M2C_FIELD(arg1, f32 *, 0x10); } while (0); } while (0);
            temp_load = M2C_FIELD(arg1, f32 *, 0x14);
            M2C_FIELD(temp_v0, s32 *, 0x118) = arg3;
            M2C_FIELD(temp_v0, s32 *, 0x118) = (s8) (-0x80 - temp_lo);
            M2C_FIELD(temp_v0, f32 *, 0xD0) = (f32) temp_load;
        }
    }
    M2C_FIELD(arg1, f32 *, 0) = sp18[0];
    M2C_FIELD(arg1, f32 *, 4) = sp18[1];
    M2C_FIELD(arg1, f32 *, 8) = sp18[2];
    M2C_FIELD(arg1, f32 *, 0xC) = sp24[0];
    M2C_FIELD(arg1, f32 *, 0x10) = sp24[1];
    M2C_FIELD(arg1, f32 *, 0x14) = sp24[2];
}
