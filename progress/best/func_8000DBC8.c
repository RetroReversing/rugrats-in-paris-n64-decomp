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

f32 resolveRuleWeight(u8 *, s32);                       /* extern */
s32 getPendingEntryByte14(s32);                             /* extern */
extern M2C_UNK D_8005B8E0;
extern M2C_UNK D_8005B8E4;

f32 func_8000DBC8(u8 *arg0, s32 arg1) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    f32 var_fs0;
    f32 var_fv0;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v1;
    s32 temp_v1_2;
    u8 var_a0;
    s32 var_v0;
    u8 *var_s0;
    u8 temp_v1_3;
    s32 temp;
    s32 temp2;

    temp_v1_2 = (arg1 & 0xF) + ((arg1 & 0xF) * 0x17);
    temp_v1 = temp_v1_2;
    temp_s4 = *(s32 *)((u8 *)&D_8005B8E4 + temp_v1);
    temp_s5 = *(&D_8005B8E0 + temp_v1);
    var_fs0 = 0.0f;
    if (*arg0 != 0) {
        var_s0 = arg0;
        do {
            var_a0 = *var_s0;
            temp_v1_2 = var_a0 & 0xFF;
            if (temp_v1_2 == 0x20) {
                temp2 = temp_v1 + 8;
                var_fv0 = *(f32 *)(s32 *)(temp2 + &D_8005B8E0);
            } else {
                var_a0 = var_a0 - 0x21;
                if (temp_v1_2 == 0x5F) {
                    var_s0 += 1;
                    var_a0 = *var_s0 + 0x3E;
                } else {
                    dead_count_0++;
                }
                var_v0 = var_a0 & 0xFF;
                if ((arg1 & 0x1000) && ((temp_v1_3 = *var_s0, (((u32) (temp_v1_3 - 0x30) < 0xAU) != 0)) || ((u32) (temp_v1_3 - 0x41) < 0x1AU) || (var_v0 = var_a0 & 0xFF, (((u32) (temp_v1_3 - 0x61) < 0x1AU) != 0)))) {
                    var_fv0 = *(f32 *)(s32 *)(temp_v1 + (&D_8005B8E0 + 0x14));
                } else {
                    var_fv0 = (f32) (getPendingEntryByte14(*(s32 *)((var_v0 * 4) + temp_s5)) & 0xFFFF);
                }
            }
            var_fs0 += var_fv0;
            if (M2C_FIELD(var_s0, u8 *, 1) != 0) {
                var_fs0 += resolveRuleWeight(var_s0, temp_s4);
            }
            var_s0 += 1;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (*var_s0 != 0);
    }
    return var_fs0;
}
