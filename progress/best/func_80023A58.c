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

s32 func_800230D0();

void func_80023A58(void *arg0, void *arg1, f32 arg2, void *arg3) {
    f32 sp10[4];
    f32 temp_ft0;
    f32 temp_ft3;
    f32 var_fv0;
    s32 temp_s0;

    temp_s0 = func_800230D0(arg0, arg1);
    if ((!(temp_s0 & 0xFF) | !(func_800230D0(arg1) & 0xFF)) == 0) {
        f32 temp2;
        temp2 = M2C_FIELD(arg0, f32 *, 0);
        temp_ft3 = (M2C_FIELD(arg1, f32 *, 0));
        if (((temp2 * temp_ft3) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) + ((M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8)) + (M2C_FIELD(arg0, f32 *, 0xC) * M2C_FIELD(arg1, f32 *, 0xC)))) < 0.0f) {
            sp10[0] = -temp_ft3;
            sp10[1] = -M2C_FIELD(arg1, f32 *, 4);
            sp10[2] = -M2C_FIELD(arg1, f32 *, 8);
            var_fv0 = -M2C_FIELD(arg1, f32 *, 0xC);
        
sp10[3] = var_fv0;
} else {
            sp10[0] = temp_ft3;
            sp10[1] = M2C_FIELD(arg1, f32 *, 4);
            sp10[2] = M2C_FIELD(arg1, f32 *, 8);
            var_fv0 = M2C_FIELD(arg1, f32 *, 0xC);
        
sp10[3] = var_fv0;
}
        do { temp_ft0 = 1.0f - arg2; M2C_FIELD(arg3, f32 *, 0) = (f32) ((temp_ft0 * M2C_FIELD(arg0, f32 *, 0)) + (arg2 * sp10[0])); } while (0);
        M2C_FIELD(arg3, f32 *, 4) = (f32) ((temp_ft0 * M2C_FIELD(arg0, f32 *, 4)) + (arg2 * sp10[1]));
        M2C_FIELD(arg3, f32 *, 8) = (f32) ((temp_ft0 * M2C_FIELD(arg0, f32 *, 8)) + (arg2 * sp10[2]));
        M2C_FIELD(arg3, f32 *, 0xC) = (f32) ((temp_ft0 * M2C_FIELD(arg0, f32 *, 0xC)) + (arg2 * var_fv0));
    }
}
