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

s32 func_8001DF58(s32, M2C_UNK, s16);               /* extern */
f32 vec3f_xy_dist(M2C_UNK, M2C_UNK *);              /* extern */
extern M2C_UNK D_800BFE60;

s32 func_8000CA20(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, f32 arg3, f32 arg4) {
    f32 temp_fv0;
    s32 var_a2;
    s32 var_v0;

    temp_fv0 = vec3f_xy_dist(arg2, &D_800BFE60);
    var_v0 = -1;
    if (!(arg4 < temp_fv0)) {
        if (temp_fv0 <= arg3) { var_a2 = 0x7F; } else { var_a2 = (s32) (((arg4 - temp_fv0) * 127.0f) / (arg4 - arg3)); }
        var_v0 = func_8001DF58(arg0, arg1, (s16) var_a2);
    }
    return var_v0;
}

