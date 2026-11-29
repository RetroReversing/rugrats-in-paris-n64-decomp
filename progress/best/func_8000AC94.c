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

void *func_8001FDBC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
void *func_80026690(M2C_UNK);                       /* extern */
extern M2C_UNK func_8000AC20;

void func_8000AC94(void *arg0, f32 arg1, s16 arg2) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_8001FDBC(0x2112, 0x1F00002B, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        do { M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0); } while (0);
        M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
        M2C_FIELD(temp_v0, f32 *, 0xE4) = 0.1f;
        M2C_FIELD(temp_v0, f32 *, 0xE0) = 0.1f;
        temp_v0_2 = func_80026690(8);
        M2C_FIELD(temp_v0, M2C_UNK **, 0x94) = temp_v0_2;
        M2C_FIELD(temp_v0_2, s16 *, 0) = arg2;
        M2C_FIELD(temp_v0_2, f32 *, 4) = arg1;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_8000AC20;
    }
}
