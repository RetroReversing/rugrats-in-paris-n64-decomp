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

M2C_UNK func_8000D6D4();   /* extern */
M2C_UNK func_8000E370(void *, s32);                 /* extern */
M2C_UNK func_80021CB4(s32);                         /* extern */
M2C_UNK func_80021F90(s32, s32);                    /* extern */
extern u8 D_8005ACA4[];
extern s32 D_8005ACA8;
extern s32 D_8005ACAC;
extern s32 D_800C1DC0;

void func_8000BCEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_s0;
    void *temp_s1;
    M2C_UNK *temp;

    temp = M2C_FIELD(D_8005ACA4, M2C_UNK **, -4);
    temp_s1 = temp;
    D_8005ACAC = arg2;
    M2C_FIELD(D_8005ACA4, s32 *, 0) = arg3;
    D_8005ACA8 = arg1;
    func_8000D6D4(temp_s1, D_800C1DC0 / 60, 1);
    M2C_FIELD(temp_s1, s8 *, 1) = 0x3A;
    func_8000D6D4(temp_s1 + 2, D_800C1DC0 % 60, 2, D_800C1DC0);
    temp_s0 = (arg0 - 0x4153) & 0xFFFF;
    do { func_80021CB4(temp_s0);
    func_8000E370(D_8005ACA4 - 4, temp_s0);
    func_80021F90(temp_s0, arg4); } while (0);
}
