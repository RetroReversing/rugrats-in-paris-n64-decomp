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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void func_80021D18();
s32 func_80007680();
s32 func_8000D6D4();
extern s32 D_80063C5C;
extern s32 func_8000B194;
extern s32 func_8000B1D4;

void func_800090FC(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 sp10[4];
    s32 *var_a2;
    s32 temp_s1;
    s32 var_a1;
    s32 temp;
    u16 temp2;

    do
    {
      temp = (*(s32 *)((s8 *)D_80063C5C + 0)); sp10[1] = (*(s32 *)((s8 *)D_80063C5C + 4)); sp10[0] = temp; }
    while (0);
    temp2 = arg1 & 0xFFFF;
    sp10[2] = (*(s32 *)((s8 *)D_80063C5C + 8));
    sp10[3] = (*(s32 *)((s8 *)D_80063C5C + 0xC));
     temp_s1 = arg0 & 0xFFFF; 
    func_80021D18(temp_s1);
    func_8000D6D4(sp10[0], temp2, 1);
    sp10[2] = (s32) arg2;
    sp10[3] = (s32) arg3;
    if (temp_s1 == 0x8900) {
        var_a2 = &func_8000B1D4; do { } while (0);
        var_a1 = 0x8900;
      func_80007680(sp10, var_a1, var_a2);
    } else {
        var_a1 = temp_s1;
        var_a2 = &func_8000B194;
      func_80007680(sp10, var_a1, var_a2);
    }
}
