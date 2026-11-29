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

extern void *D_800C0C68;

void func_800200FC(void) {
  u32 __repair_entry_var_v1;
  s32 var_v1_b1;
    s32 temp_v1;
    u32 *temp_a1;
    u32 *temp_a1_2;
    u32 *temp_a1_3;
    u32 *var_a0;
    u32 var_v1;
    void *var_a2;

    var_a2 = D_800C0C68;
    if (var_a2 != NULL) {
        do {
            var_a0 = M2C_FIELD(var_a2, u32 **, 0xA0);
            if (var_a0 != NULL) {
                if (M2C_FIELD(var_a2, u16 *, 0x128) == 0) {
                    __repair_entry_var_v1 = var_v1;
                    var_v1 = *var_a0;
loop_5:
                    switch (__repair_entry_var_v1) {
                    case -1:
                        var_a0 = M2C_FIELD(var_a0, u32 **, 4);
                        break;
                    case -2:
                        var_a0 = NULL;
                        M2C_FIELD(var_a2, u16 *, 0x128) = 1U;
                        break;
                    case -3:
                        temp_a1 = M2C_FIELD(var_a0, u32 **, 4);
                        var_a0 += 2;
                        M2C_FIELD(var_a2, u16 *, 0x124) = (u16) (M2C_FIELD(var_a2, u16 *, 0x124) | (s32) temp_a1);
                        break;
                    case -4:
                        temp_a1_2 = M2C_FIELD(var_a0, u32 **, 4);
                        var_a0 += 2;
                        M2C_FIELD(var_a2, u16 *, 0x124) = (u16) (M2C_FIELD(var_a2, u16 *, 0x124) ^ (s32) temp_a1_2);
                        break;
                    case -5:
                        temp_a1_3 = M2C_FIELD(var_a0, u32 **, 4);
                        var_a0 += 2;
                        M2C_FIELD(var_a2, u16 *, 0x124) = (u16) (M2C_FIELD(var_a2, u16 *, 0x124) & ~(s32)temp_a1_3);
                        break;
                    }
                    if (var_a0 != NULL) {
                        var_v1_b1 = M2C_FIELD(var_a0, u32 *, 0);
                        if (var_v1_b1 < 0xFFFFFFF1U) {
                            M2C_FIELD(var_a2, u32 *, 0x9C) = var_v1_b1;
                            temp_v1 = M2C_FIELD(var_a0, s32 *, 4);
                            var_a0 = (s8 *) var_a0 + 4 + 4;
                            M2C_FIELD(var_a2, u16 *, 0x128) = (u16) temp_v1;
                            M2C_FIELD(var_a2, u16 *, 0x124) = (u16) (M2C_FIELD(var_a2, u16 *, 0x124) | 0x300);
                        } else {
                            goto loop_5;
                        }
                    }
                    M2C_FIELD(var_a2, u32 **, 0xA0) = var_a0;
                }
                M2C_FIELD(var_a2, u16 *, 0x128) = (u16) (M2C_FIELD(var_a2, u16 *, 0x128) - 1);
            }
            var_a2 = M2C_FIELD(var_a2, M2C_UNK **, 0);
        } while (var_a2 != NULL);
    }
}
