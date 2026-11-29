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

extern char D_8005C0C4[];
extern char D_8005C0C8[];
extern char D_8011B8C8[];
extern char D_8011F360[];

void func_8001364C(s16 arg0) {
    u8 __repair_frame[8];
    s32 temp_v1;
    void **temp_a0;
    void *temp_v1_2;
    char *temp;

    temp = D_8011B8C8 + (arg0 * 2);
    temp_v1 = *temp * 0x14;
    { u8 *bp = D_8011F360; temp_a0 = bp + arg0 * 4; }
    M2C_FIELD(*temp_a0, f32 *, 0x118) = (f32) (*(f32 *)(D_8005C0C4 + temp_v1) + 3.0f);
    M2C_FIELD(*temp_a0, f32 *, 0x11C) = (f32) ((f32)*(s32 *)(D_8005C0C8 + temp_v1) + 3.0f);
    temp_v1_2 = *temp_a0;
    M2C_FIELD(temp_v1_2, u16 *, 0x158) |= 0x300;
}
