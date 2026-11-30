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

f32 func_8002405C();
float func_8004C250(float); /* matched callee */
f64 func_80053358(f64); /* matched callee */
s32 func_800230D0();
extern f64 D_80066370;

void func_80023BE8(void *arg0, void *arg1, f32 arg2, void *arg3) {
    f32 unset_f3;
    f32 sp10[4];
    f32 temp_f20;
    f32 temp_f22_2;
    f32 var_f0;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f24;
    f64 temp_f12;
    f64 temp_f22;
    s32 temp_s0;

    temp_s0 = func_800230D0(arg0, arg1);
    if ((!(temp_s0 & 0xFF) | !(func_800230D0(arg1) & 0xFF)) == 0) {
        f64 temp;
        do { var_f12 = func_8002405C(arg0, arg1); } while (0);
        do { do { temp = (f64) var_f12; } while (0); } while (0);
        if (temp < unset_f3) {
          f32 var_f0_1;
            sp10[0] = -M2C_FIELD(arg1, f32 *, 0);
            sp10[1] = -M2C_FIELD(arg1, f32 *, 4);
            sp10[2] = -M2C_FIELD(arg1, f32 *, 8);
            var_f0_1 = -M2C_FIELD(arg1, f32 *, 0xC);
            do { do { var_f12 = -var_f12; } while (0); } while (0);
          sp10[3] = var_f0_1;
        } else {
          f32 var_f0_2;
            sp10[0] = M2C_FIELD(arg1, f32 *, 0);
            sp10[1] = M2C_FIELD(arg1, f32 *, 4);
            sp10[2] = M2C_FIELD(arg1, f32 *, 8);
            var_f0_2 = M2C_FIELD(arg1, f32 *, 0xC);
          sp10[3] = var_f0_2;
        }
        
        temp_f22 = D_80066370;
        temp_f12 = (f64) var_f12;
        if ((f32) (temp_f22 - temp_f12) > 0.001f) {
            temp_f20 = (f32) func_80053358(temp_f12);
            temp_f22_2 = func_8004C250(temp_f20);
            var_f24 = func_8004C250((f32) ((temp_f22 - (f64) arg2) * (f64) temp_f20)) / temp_f22_2;
            var_f12_2 = func_8004C250(arg2 * temp_f20) / temp_f22_2;
        } else {
            var_f24 = (f32) (temp_f22 - (f64) arg2);
            var_f12_2 = arg2;
        }
        M2C_FIELD(arg3, f32 *, 0) = (f32) ((var_f24 * M2C_FIELD(arg0, f32 *, 0)) + (var_f12_2 * sp10[0]));
        M2C_FIELD(arg3, f32 *, 4) = (f32) ((var_f24 * M2C_FIELD(arg0, f32 *, 4)) + (var_f12_2 * sp10[1]));
        M2C_FIELD(arg3, f32 *, 8) = (f32) ((var_f24 * M2C_FIELD(arg0, f32 *, 8)) + (var_f12_2 * sp10[2]));
        M2C_FIELD(arg3, f32 *, 0xC) = (f32) ((var_f24 * M2C_FIELD(arg0, f32 *, 0xC)) + (var_f12_2 * sp10[3]));
    }
}
