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

void func_80001968(void *arg0) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    s32 var_condition_bit;
    s32 var_condition_bit_2;
    s32 var_condition_bit_3;
    s32 var_condition_bit_4;
    s32 var_condition_bit_5;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;

    var_v1 = M2C_FIELD(arg0, const s32 *, 0);
    if (var_v1 & 0x10000)
    {
      var_v0 = -2;
    }
    else
    {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
        temp_ft2 = M2C_FIELD(arg0, const f32 *, 8) - M2C_FIELD(temp_v0, const f32 *, 0);
        temp_ft3 = M2C_FIELD(arg0, const f32 *, 0xC) - M2C_FIELD(temp_v0, const f32 *, 4);
        temp_fa0 = M2C_FIELD(arg0, const f32 *, 0x10) - M2C_FIELD(temp_v0, const f32 *, 8);
        temp_fa1 = M2C_FIELD(arg0, const f32 *, 0x14) - M2C_FIELD(temp_v0, const f32 *, 0xC);
        temp_ft0 = M2C_FIELD(arg0, const f32 *, 0x18) - M2C_FIELD(temp_v0, const f32 *, 0x10);
        temp_ft1 = M2C_FIELD(arg0, const f32 *, 0x58);
        temp_fv1 = M2C_FIELD(arg0, const f32 *, 0x1C) - M2C_FIELD(temp_v0, const f32 *, 0x14);
        if (temp_ft2 < 0.0f)
        {
            var_condition_bit = temp_ft1 < -temp_ft2;
        }
        else
        {
            var_condition_bit = temp_ft1 < temp_ft2;
        }
        if (!var_condition_bit)
        {
            if (temp_ft3 < 0.0f)
            {
                var_condition_bit_2 = temp_ft1 < -temp_ft3;
            }
            else
            {
                var_condition_bit_2 = temp_ft1 < temp_ft3;
            }
            if (!var_condition_bit_2)
            {
                if (temp_fa0 < 0.0f)
                {
                    var_condition_bit_3 = temp_ft1 < -temp_fa0;
                }
                else
                {
                    var_condition_bit_3 = temp_ft1 < temp_fa0;
                }
                if (!var_condition_bit_3)
                {
                    if (temp_fa1 < 0.0f)
                    {
                        var_condition_bit_4 = temp_ft1 < -temp_fa1;
                    }
                    else
                    {
                        var_condition_bit_4 = temp_ft1 < temp_fa1;
                    }
                    if (!var_condition_bit_4)
                    {
                        if (temp_ft0 < 0.0f)
                        {
                            var_condition_bit_5 = temp_ft1 < -temp_ft0;
                        }
                        else
                        {
                            var_condition_bit_5 = temp_ft1 < temp_ft0;
                        }
                        if (!var_condition_bit_5)
                        {
                            if (temp_fv1 < 0.0f)
                            {
                                if (temp_ft1 >= -temp_fv1)
                                {
                                goto block_26;
                            }
                                else
                                {
                                    goto block_25;
                                }}
                            if (temp_ft1 < temp_fv1)
                            {
                                goto block_25;
                            }
block_26:
                            var_v0 = M2C_FIELD(arg0, const s32 *, 0);
                            var_v1 = -2;
                            goto block_27;
                        }
                        goto block_25;
                    }
                    goto block_25;
                }
                goto block_25;
            }
            goto block_25;
        }
block_25:
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 4);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, const s32 *, 0) | 1);
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, const f32 *, 0xC) + M2C_FIELD(arg0, const f32 *, 0x2C));
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
        M2C_FIELD(temp_v0_2, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v0_2, const f32 *, 0x10) + M2C_FIELD(arg0, const f32 *, 0x30));
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
        M2C_FIELD(temp_v0_3, f32 *, 0x14) = (f32) (M2C_FIELD(temp_v0_3, const f32 *, 0x14) + M2C_FIELD(arg0, const f32 *, 0x34));
        temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 4);
        M2C_FIELD(temp_v0_4, f32 *, 0) = (f32) (M2C_FIELD(temp_v0_4, const f32 *, 0) + M2C_FIELD(arg0, const f32 *, 0x20));
        temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 4);
        M2C_FIELD(temp_v0_5, f32 *, 4) = (f32) (M2C_FIELD(temp_v0_5, const f32 *, 4) + M2C_FIELD(arg0, const f32 *, 0x24));
        temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 4);
        M2C_FIELD(temp_v0_6, f32 *, 8) = (f32) (M2C_FIELD(temp_v0_6, const f32 *, 8) + M2C_FIELD(arg0, const f32 *, 0x28));
        return;
    }
block_27:
    M2C_FIELD(arg0, s32 *, 0) = (s32) (var_v0 & var_v1);
}
