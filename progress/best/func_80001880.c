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

extern f64 D_80062340;

void func_80001880(void *arg0_in) {
  void * arg0;
    f32 sp0[3];
    f32 sp10[3];
    f32 temp_ft0;
    f32 temp_ft1;
    s32 *temp;
            
    temp = (*(s32 **)((s8 *)arg0_in + 4));
  arg0 = arg0_in;
  arg0_in = 0;
    sp0[0] = ((*(const f32 *)((s8 *)arg0 + 0x14)) - (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 0xC)));
    sp0[1] = ((*(const f32 *)((s8 *)arg0 + 0x18)) - (*(f32 *)((s8 *)temp + 0x10)));
    sp0[2] = ((*(const f32 *)((s8 *)arg0 + 0x1C)) - (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 0x14)));
    temp_ft1 = (*(const f32 *)((s8 *)arg0 + 8)) - (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 0));
    sp10[0] = temp_ft1;
    sp10[1] = ((*(const f32 *)((s8 *)arg0 + 0xC)) - (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 4)));
    temp_ft0 = (f32) (D_80062340 / (f64) (*(const f32 *)((s8 *)arg0 + 0x5C)));
    sp10[2] = ((*(const f32 *)((s8 *)arg0 + 0x10)) - (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 8)));
    (*(f32 *)((s8 *)arg0 + 0x20)) = (f32) (temp_ft1 * temp_ft0);
    { { { { (*(f32 *)((s8 *)arg0 + 0x24)) = (f32) (sp10[1] * temp_ft0); } } } }
    { { { { (*(f32 *)((s8 *)arg0 + 0x28)) = (f32) (sp10[2] * temp_ft0); } } } }
    { { (*(f32 *)((s8 *)arg0 + 0x2C)) = (f32) (sp0[0] * temp_ft0); } }
    { { (*(f32 *)((s8 *)arg0 + 0x30)) = (f32) (sp0[1] * temp_ft0); } }
    { { (*(f32 *)((s8 *)arg0 + 0x34)) = (f32) (sp0[2] * temp_ft0); } }
}
