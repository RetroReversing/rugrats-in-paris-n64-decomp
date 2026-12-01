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

f32 vec3f_xy_dist(void *, void *); /* matched callee */
M2C_UNK func_8001E0FC(s32, s16);                    /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern M2C_UNK D_800BFE60;
extern void *D_80117824;

void func_8000CE44(void) {
    f32 unset_f0;
    f32 temp_ft0;
    f32 temp_fv1;
    s32 var_a1;
    void *temp_s0;
    M2C_UNK *temp;

    temp = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    temp_s0 = temp;
for (;;)
{
    unset_f0 = vec3f_xy_dist(M2C_FIELD(temp_s0, M2C_UNK **, 0x10), &D_800BFE60);
    temp_fv1 = M2C_FIELD(temp_s0, f32 *, 0x18);
    var_a1 = 0;
    if (!(temp_fv1 < unset_f0)) {
        temp_ft0 = M2C_FIELD(temp_s0, f32 *, 0x14);
        var_a1 = 0x7F;
        if (!(unset_f0 <= temp_ft0)) {
            var_a1 = (s32) (((temp_fv1 - unset_f0) * 127.0f) / (temp_fv1 - temp_ft0));
        }
    }
    func_8001E0FC(M2C_FIELD(temp_s0, s32 *, 0), (s16) var_a1);
    func_800278F8(0xA);
    continue;
break;
}
}

