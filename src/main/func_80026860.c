#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

s32 func_80026CFC(void **, s32, s32); /* matched callee */
s32 func_80026FE0(s32); /* matched callee */
s32 func_80026DA4(void *, void *, s32);             /* extern */
void *func_800271A4(s32, s32);                      /* extern */
void *func_800271E4(s32, s32);                      /* extern */
void *func_80027204(s32, s32, u32);                 /* extern */
M2C_UNK func_800272B8(void *, s32);                 /* extern */
s32 func_80027430(void *);                          /* extern */
extern s32 D_8011BE30;

s32 func_80026860(s32 arg0, s32 arg1) {
    s32 var_v0;
    u32 temp_a2;
    u32 temp_v0_3;
    u32 temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;

    temp_v0 = func_800271A4(D_8011BE30, arg0);
    if (temp_v0 == NULL)
    {
      var_v0 = 0;
    }
    else
    {
        { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); temp_v0_2 = func_800271E4(M2C_FIELD(__fence_temp_v0, s32 *, 0xC), arg0); }
        if (temp_v0_2 == NULL)
        {
          var_v0 = 0;
        }
        else
        {
            temp_v0_3 = func_80026FE0(arg1);
            temp_a2 = M2C_FIELD(temp_v0_2, u32 *, 8);
            if (temp_v0_3 < temp_a2)
            {
      s32 temp_a1;
                if (M2C_FIELD(temp_v0, s32 *, 4) == 0)
                {
                    return 0;
                }
                temp_a1 = func_80026CFC(temp_v0 + 4, M2C_FIELD(temp_v0_2, s32 *, 4) + temp_v0_3, temp_a2 - temp_v0_3);
                M2C_FIELD(temp_v0_2, u32 *, 8) = temp_v0_3;
                func_800272B8(temp_v0, temp_a1);
                goto block_11;
            }
            if (temp_a2 < temp_v0_3)
            {
                temp_v0_4 = func_80027204(M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0_2, s32 *, 4) + temp_a2, temp_a2);
                if ((temp_v0_4 == NULL) || (temp_v1 = temp_v0_3 - M2C_FIELD(temp_v0_2, u32 *, 8), (((u32) M2C_FIELD(temp_v0_4, u32 *, 8) < temp_v1) != 0)))
                {
                    return func_80026DA4(temp_v0, temp_v0_2, arg1);
                }
                M2C_FIELD(temp_v0_4, s32 *, 4) = (s32) (M2C_FIELD(temp_v0_4, s32 *, 4) + temp_v1);
                M2C_FIELD(temp_v0_4, u32 *, 8) = (u32) (M2C_FIELD(temp_v0_4, u32 *, 8) - (temp_v0_3 - M2C_FIELD(temp_v0_2, u32 *, 8)));
                M2C_FIELD(temp_v0_2, u32 *, 8) = temp_v0_3;
                goto block_11;
            }
block_11:
            var_v0 = func_80027430(temp_v0_2);
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}

