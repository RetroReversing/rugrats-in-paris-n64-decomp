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

void func_800313E0(s32 arg0, s32 arg1, s32 arg2) {
    u8 __repair_frame[16];
    s32 temp_t2;
  s32 key;
    s32 var_a3;
    s32 var_t3;
    s32 var_t4;
    s32 var_t5;
    s8 *var_t1;
    u8 temp_v0;
    u8 temp_v1;
    void *var_t0;

    /*__repair_loop_weight*/do {do { var_t3 = 0; } while (0);} while (0);
    temp_t2 = (s32) (arg1 + 1) >> 1;
    while (0) {
    }
    var_t5 = 0;
    if (arg2 > 0) {
        key = temp_t2;
        var_t4 = 0;
        do {
            var_t0 = arg0 + var_t4;
            var_t1 = arg0 + var_t5;
            do { do { if ((var_a3 = 0) < key) {
                do {
                    temp_v0 = M2C_FIELD(var_t0, u8 *, 0);
                    temp_v1 = M2C_FIELD(var_t0, u8 *, 1);
                    var_t0 += 2;
                    var_a3 += 1;
                    *var_t1 = temp_v1 | (temp_v0 * 0x10);
                    var_t1 += 1;
                } while (var_a3 < key);
            } } while (0); } while (0);
            var_t5 += key;
            var_t3 += 1;
            var_t4 += arg1;
        } while (var_t3 < arg2);
    }
}
