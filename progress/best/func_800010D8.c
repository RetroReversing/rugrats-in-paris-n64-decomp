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

void func_800010D8(const void *arg0, void **arg1_in) {
  void ** arg1;
    void *temp_v0;

    do { temp_v0 = *arg1_in;
    *arg1_in = temp_v0 + 4;
  arg1 = arg1_in;
  *arg1 = temp_v0 + 8;
    arg1_in = 0;
    *arg1 = temp_v0 + 0xC;
    ((s32 (*)()) *(s32 *)(((*(const s32 *)((s8 *)temp_v0 + 0)) + ((*(const s32 *)((s8 *)temp_v0 + 0)) * 3)) + (*(const s32 *)((s8 *)arg0 + 0x14))))((*(const f32 *)((s8 *)temp_v0 + 4)), (*(const f32 *)((s8 *)temp_v0 + 8))); } while (0);
}
