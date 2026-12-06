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

s32 isFlagBit0Set(void *); /* matched callee */
void * findTaskByMaskedId(s32, s32, void **); /* matched callee */
s32 getDebrisHandle(s32, s32); /* matched callee */
s32 func_80123014(void *arg0) {
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x10) >= 2U)
    {
        temp_v0 = findTaskByMaskedId(M2C_FIELD(arg0, s32 *, 0x18), -1, NULL);
        if (temp_v0 != NULL)
        {
            temp_v1_2 = temp_v0;
            temp_a0 = M2C_FIELD(arg0, u32 *, 0x10);
            if (temp_a0 == 2)
            {
                temp_v1 = *(s32 *)((M2C_FIELD(arg0, s32 *, 0x1C) * 4) + M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), s32 *, 0x24));
                if (temp_v1 != NULL)
                {
                    var_v0_2 = isFlagBit0Set(getDebrisHandle(M2C_FIELD(M2C_FIELD(temp_v1, M2C_UNK **, 4), s32 *, 0xC), 0)) & 0xFF;
                    goto block_9;
                }
                goto block_10;
            }
            var_v0 = 1;
            if (temp_a0 == 3)
            {
                temp_v0_2 = (M2C_FIELD(arg0, s32 *, 0x1C) * 4) + M2C_FIELD(M2C_FIELD(temp_v1_2, M2C_UNK **, 4), s32 *, 0x24);
                if (M2C_FIELD(temp_v0_2, s32 *, 0x14) != 0)
                {
                    temp_v1_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x3C);
                    if (temp_v1_2 != NULL)
                    {
                        var_v0 = 0;
                        var_v0_2 = M2C_FIELD(temp_v1_2, u16 *, 0x124) & 0x20;
block_9:
                        var_v0 = 1;
                        if (var_v0_2 != 0)
                        {
                            goto block_10;
                        }
                    }
                }
                else
                {
                    goto block_10;
                }
            }
        }
        else
        {
block_10:
            var_v0 = 0;
        }
    }
    else
    {
      var_v0 = 1;
    }
    return var_v0;
}
