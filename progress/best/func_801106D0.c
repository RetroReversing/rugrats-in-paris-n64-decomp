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
extern s32 D_8011F7D8;
extern M2C_UNK func_80125678;

void func_801106D0(void *arg0) {
    void *temp_v0;

    if (D_8011F7D8 & 4) {
        temp_v0 = func_8001FDBC(0x100, 0x36, 0.0f, 0.0f, 0.0f, 4);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0);
            M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 4);
            M2C_FIELD(temp_v0, M2C_UNK **, 0xA0) = (void *) (&func_80125678 + 0xeb);
            M2C_FIELD(temp_v0, s16 *, 0x12A) = 0x10;
            M2C_FIELD(temp_v0, s8 *, 0x10C) = 0x40;
            M2C_FIELD(temp_v0, f32 *, 0xE4) = 30.0f;
            M2C_FIELD(temp_v0, f32 *, 0xE0) = 30.0f;
            M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
        }
    }
}
