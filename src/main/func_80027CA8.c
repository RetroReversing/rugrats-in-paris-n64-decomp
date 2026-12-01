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

s32 func_80027CA8(void *arg0, void *arg1, void *arg2) {
    s32 temp_a2;
    s32 var_a0;
    s32 var_v1;

    temp_a2 = M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 4), s32 *, 0xC);
    if (arg0 == NULL) {
        var_a0 = 0x7FFFFFFF;
    } else {
        var_a0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0xC);
    }
    var_v1 = -1;
    if (arg1 != NULL) {
        var_v1 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 4), s32 *, 0xC);
    }
    return (var_a0 >= temp_a2) & (var_v1 < temp_a2);
}

