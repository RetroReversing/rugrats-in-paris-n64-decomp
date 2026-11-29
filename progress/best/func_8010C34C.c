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

M2C_UNK func_80000580(void *, M2C_UNK);             /* extern */
M2C_UNK func_8002286C(s32, void *, M2C_UNK *);      /* extern */
f32 func_800242EC(f32 *);                           /* extern */
extern f32 D_80123BC0;
extern f32 D_80123BC4;
extern f32 D_80123BC8;

void func_8010C34C(void *arg0, f32 arg1) {
    s32 sp40[3];
    M2C_UNK sp10;
    f32 sp50[3];
    f32 temp_fs0;
    f32 temp_fv0;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 4);
    func_8002286C(M2C_FIELD(temp_a1, s32 *, 0x10) + 0x63C, temp_a1 + 0x14, &sp10);
    D_80123BC0 = sp40[0];
    D_80123BC4 = sp40[1];
    D_80123BC8 = sp40[2];
    sp50[0] = sp40[0] - M2C_FIELD(arg0, f32 *, 0x68);
    sp50[1] = 0;
    sp50[2] = sp40[2] - M2C_FIELD(arg0, f32 *, 0x70);
    temp_fv0 = func_800242EC(sp50) + 128.0f;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, f32 *, 0x1BC) = temp_fv0;
    temp_fs0 = arg1 / 2.0f;
    M2C_FIELD(arg0, f32 *, 0x1B4) = temp_fs0;
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) -temp_fs0;
    func_80000580(arg0, 0);
}
