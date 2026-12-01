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

M2C_UNK func_800031FC(M2C_UNK, M2C_UNK);            /* extern */
s32 func_8000457C(void *, void *, f32, f32, f32); /* extern */
M2C_UNK func_80007F44(M2C_UNK, f32 *);              /* extern */
M2C_UNK func_8001FE4C(void *);                      /* extern */
extern void *D_8009E928;

void func_800047D0(void *arg0) {
    f32 sp18[3];
    f32 temp_ft0;
    f32 temp_fv1;
    void *temp_s0;

    temp_ft0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x94), f32 *, 4);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA8);
    if (((temp_ft0 + 51.2f) < temp_fv1) || (temp_fv1 < (temp_ft0 - 51.2f))) {
        M2C_FIELD(arg0, f32 *, 0xF8) = (f32) -M2C_FIELD(arg0, f32 *, 0xF8);
    }
    temp_s0 = D_8009E928;
    if ((temp_s0 != NULL) && (func_8000457C(temp_s0, arg0 + 0xA4, 204.8f, 76.8f, 76.8f) & 0xFF)) {
        func_800031FC(1, 0);
        sp18[0] = M2C_FIELD(temp_s0, f32 *, 0x68);
        sp18[1] = M2C_FIELD(temp_s0, f32 *, 0x6C) + 179.2f;
        sp18[2] = M2C_FIELD(temp_s0, f32 *, 0x70);
        func_80007F44(0xA, sp18);
        func_8001FE4C(arg0);
    }
}

