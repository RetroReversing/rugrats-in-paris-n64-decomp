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

s32 func_8002286C();
s32 func_8002FC78();

void func_8002F96C(s32 arg0, const void *arg1, s32 arg2, s32 arg3) {
    char sp18[0x40];
    s32 sp5C;
    char *var_s2;
    s32 temp_a3;
    s32 temp_s7;
    s32 var_s0;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    void *temp_s6;
    void *var_s3;

    do { sp5C = arg3; } while (0);
    temp_s6 = (*(s32 **)((s8 *)arg1 + 0x4C));
    var_s5 = arg0 + 0x14;
    temp_s7 = (*(const s32 *)((s8 *)arg1 + 0x38));
    if ((*(const u16 *)((s8 *)temp_s6 + 2)) != 0) {
        var_s4 = 0;
        var_s3 = (*(const s32 *)((s8 *)temp_s6 + 4)) + 0xC;
        __repair_rows: {
            if ((*(const s32 *)((s8 *)var_s3 + (-4))) != 0) {
                func_8002286C(var_s5 + 0x64, sp5C, sp18);
                var_s2 = sp18;
                var_s1 = arg2;
                var_s0 = 0;
                do {
                    var_s0 += 1;
                    temp_a3 = var_s1;
                    var_s2 += 4;
                    func_8002FC78((*(const s32 *)((s8 *)var_s3 + (-4))), (*(const s32 *)((s8 *)var_s3 + 0)), temp_s7, temp_a3, var_s2);
                    var_s1 += 4;
                } while (var_s0 < 3);
            }
            var_s4 += 1;
            var_s3 += 0x14;
            var_s5 += 0xA4;
        }
if ((u32) (var_s4 & 0xFFFF) < (u16) (*(const u16 *)((s8 *)temp_s6 + 2))) goto __repair_rows;
    }
}
