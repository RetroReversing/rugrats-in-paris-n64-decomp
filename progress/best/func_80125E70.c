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

void func_8001F024();
s32 func_800269F4();
void func_80125E70(void *arg0) {
    s32 *temp_s3;
    char *var_s2;
    s32 var_s1;
    void *temp_s0;

    temp_s3 = M2C_FIELD(arg0, s32 **, 0x24);
    var_s1 = 0;
    if (*temp_s3 > 0) {
        var_s2 = temp_s3;
        do {
            temp_s0 = M2C_FIELD(var_s2, s32 **, 0x14);
            if (temp_s0 != NULL) {
                func_8001F024(M2C_FIELD(temp_s0, s32 **, 4));
                func_800269F4((s32) temp_s0);
            }
            var_s1 += 1;
            var_s2 += 4;
        } while (var_s1 < *temp_s3);
    }
}
