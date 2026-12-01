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

M2C_UNK func_8002286C(s32, M2C_UNK *, M2C_UNK *);   /* extern */
s32 func_8002B688(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK *D_800BCB78;

s32 func_8001E670(s32 arg0, f32 *arg1, s32 arg2, M2C_UNK *arg3) {
    u8 sp10[0x40];
    M2C_UNK *var_s0;

    if (arg3 != NULL)
    {
        var_s0 = arg3;
    }
    else
    {
        if (arg2 == 0)
        {
            var_s0 = D_800BCB78;
        }
        else
        {
          var_s0 = sp10;
        }
    }
    if (arg2 != 0)
    {
        func_8002286C(arg2, D_800BCB78, var_s0);
    }
    *arg1 = M2C_FIELD(var_s0, f32 *, 0x38);
    return func_8002B688(arg0, var_s0) & 0xFF;
}

