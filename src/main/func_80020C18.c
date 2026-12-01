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

f32 vec3f_xy_dist(s32, void *);                     /* extern */
extern void *D_801176D0;

s32 func_80020C18(s32 arg0, s32 arg1_in, s32 arg2) {
  s32 arg1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    s32 temp_s4;
    s32 var_s2;
    void *temp_s0;
    void *var_s1;
  arg1 = arg1_in;

    var_s1 = D_801176D0;
    var_s2 = arg2;
    if (var_s1 != NULL) {
        temp_s4 = (var_s2 & 0xFF) - (arg1 & 0xFF);
        do {
            temp_s0 = M2C_FIELD(var_s1, M2C_UNK **, 4);
            if (M2C_FIELD(temp_s0, s32 *, 0) & 2) {
                temp_fv0 = vec3f_xy_dist(arg0, temp_s0 + 4);
                temp_ft1 = M2C_FIELD(temp_s0, f32 *, 0x10);
                if (!(temp_ft1 < temp_fv0)) {
                    temp_ft0 = M2C_FIELD(temp_s0, f32 *, 0x14);
                    var_s2 = arg1;
                    if (!(temp_fv0 <= temp_ft0)) {
                        { s32 decomp_conversion;
 decomp_conversion = (s32) (((temp_fv0 - temp_ft0) / (temp_ft1 - temp_ft0)) * (f32) temp_s4);
 var_s2 = decomp_conversion;
 }
                    }
                }
            }
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0);
        } while (var_s1 != NULL);
    }
    return var_s2 & 0xFF;
}

