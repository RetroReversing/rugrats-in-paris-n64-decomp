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

extern char D_80064FBC[];

void func_800118EC(u8 *arg0, s32 arg1, u8 *arg2) {
    char *__base_D_80064FBC;
    u8 k_2A;
    u8 __repair_frame[8];
    s32 temp_a3;
    s32 var_a0_2;
    s32 var_t0;
    
    s8 *var_v0;
    char *var_a0;
    char *var_v1;
    char *var_v1_2;
    s32 temp_v0;
    void *temp_a1;

    var_a0 = arg0;
    if ((arg1 == 0x10) && (*(u8 *)var_a0 == 0)) {
      s8 *var_v0_1;
        var_t0 = 0;
        var_a0_2 = 0;
        var_v1 = arg2;
        loop_0: {
            k_2A = 42;
            *(u8 *)var_v1 = k_2A;
            var_v1 += 1;
            var_a0_2 += 1;
            var_t0 += 1;
        } if (var_a0_2 < arg1) { goto loop_0; }
        var_v0_1 = arg2 + var_t0;
      *var_v0_1 = 0;
    } else {
      s8 *var_v0_2;
        var_t0 = 0;
        if (arg1 > 0) {
            temp_a1 = (void *) ((arg1) + (s32) var_a0);
            var_v1_2 = arg2;
for (;;)
{
            temp_v0 = *(u8 *)var_a0;
            temp_a3 = temp_v0 & 0xFF;
            if (temp_a3 != 0) {
                if ((u32) (temp_v0 - 0xF) >= 0x33U) {
do {
                    *(u8 *)var_v1_2 = k_2A;
                    var_v1_2 += 1;
                    var_t0 += 1;
} while (0);
} else {
                    var_t0 += 1;
                    __base_D_80064FBC = D_80064FBC;
                    *(u8 *)var_v1_2 = M2C_FIELD((temp_a3 + __base_D_80064FBC), u8 *, -0xF);
                    var_v1_2 += 1;
                }
                var_a0 += 1;
                if ((s32) var_a0 < (s32) temp_a1) {
                    continue;
                }
            }
break;
}
        }
        var_v0_2 = arg2 + var_t0;
      *var_v0_2 = 0;
    }
}
