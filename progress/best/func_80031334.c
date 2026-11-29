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

void func_80031334(s32 arg0, s32 arg1, void *arg2_in) {
  void * arg2;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a2_5;
    s32 *temp;
    

    arg2_in += 8;
    temp_a2 = arg2_in;
    arg2 = arg2_in;
  temp_a2_2 = arg2_in + 8;
  temp = (s32 *)((s8 *)arg2 + 8);
  arg2_in = 0;
    temp_a2_3 = temp_a2_2 + 8;
    temp_a2_4 = temp_a2_3 + 8;
    temp_a2_5 = temp_a2_4 + 8;
    temp_a2 = temp_a2_5 + 8;
    (*(s32 *)((s8 *)arg2 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_a2_2 + 8)) = 0xF5000100;
    (*temp) = 0xFD100000;
    (*(s32 *)((s8 *)temp_a2_2 + 4)) = 0;
    (*(s32 *)((s8 *)arg2 + 4)) = 0;
    (*(s32 *)((s8 *)arg2 + 4)) = (s32) (arg1 - 0x80000000);
    (*(s32 *)((s8 *)arg2 + 8)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_a2_3 + 4)) = 0x07000000;
    (*(s32 *)((s8 *)temp_a2_3 + 8)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_a2_4 + 4)) = 0;
    (*(s32 *)((s8 *)temp_a2_4 + 8)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_a2_5 + 4)) = 0x073FC000;
    do { (*(s32 *)((s8 *)temp_a2_5 + 8)) = 0xE7000000; { void *__fence_temp_a2; do { __fence_temp_a2 = temp_a2; } while (0); (*(s32 *)((s8 *)__fence_temp_a2 + 4)) = 0; } } while (0);
    do { (*(s32 *)((s8 *)temp_a2 + 8)) = 0xDF000000; } while (0);
    do { (*(s32 *)((s8 *)(temp_a2 + 8) + 4)) = 0; } while (0);
}
