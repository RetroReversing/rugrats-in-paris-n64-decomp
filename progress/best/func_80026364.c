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

M2C_UNK func_80026140(M2C_UNK **, M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */

s32 func_80026364(M2C_UNK **arg0, M2C_UNK **arg1, s32 arg2, s32 (*arg3)(M2C_UNK *, s32), s32 arg4) {
    M2C_UNK *sp10;
    M2C_UNK sp14;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    M2C_UNK *temp;

    do { sp10 = NULL; } while (0);
    temp = *arg0;
    { M2C_UNK *__fence_temp; do { __fence_temp = temp; } while (0); var_s0 = __fence_temp; }
    if (var_s0 != NULL)
    {
var_s1 = NULL;
for (;;)
{
        if ((arg3(var_s0, arg4) & 0xFF) == 1)
        {
            if ((arg2 & 7) != 5)
            {
                if (var_s1 == NULL)
                {
                    *arg0 = *var_s0;
                }
                else
                {
                    *var_s1 = *var_s0;
                }
            }
            if (arg2 & 1)
            {
                *arg1 = var_s0;
                if (!(arg2 & 4))
                {
                    *var_s0 = NULL;
                }
                goto block_19;
            }
            func_80026140(&sp10, var_s0, 1, &sp14);
            if (var_s1 != NULL)
            {
              var_s0 = var_s1;
            }
            else
            {
                var_s0 = *arg0;
            }
        }
        else
        {
            var_s1 = var_s0;
        }
        var_s0 = *var_s0;
        if (var_s0 == NULL)
        {
            goto block_15;
        }
        continue;
break;
}
    }
block_15:
    if (sp10 == NULL)
    {
        return 0;
    }
    *arg1 = sp10;
block_19:
    return 1;
}
