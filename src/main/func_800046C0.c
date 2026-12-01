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

M2C_UNK func_8000352C(void *, f32, s32, u16);       /* extern */
s32 func_8000457C(void *, void *, f32, f32, f32); /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_8001FE4C(void *);                      /* extern */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
extern void *D_8009E928;

void func_800046C0(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv1;
    void *temp_s0;
    void *temp_s2;
    void *temp_s3;
    M2C_UNK *temp;

    temp = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    { M2C_UNK *__fence_temp; __repair_rows: { __fence_temp = temp; }
if (0) goto __repair_rows; temp_s2 = __fence_temp; }
    temp_ft0 = M2C_FIELD(temp_s2, f32 *, 4);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA8);
    if (((temp_ft0 + 51.2f) < temp_fv1) || (temp_fv1 < (temp_ft0 - 51.2f))) {
        M2C_FIELD(arg0, f32 *, 0xF8) = (f32) -M2C_FIELD(arg0, f32 *, 0xF8);
    }
    temp_s0 = D_8009E928;
    if (temp_s0 != NULL) {
        temp_s3 = arg0 + 0xA4;
        if (func_8000457C(temp_s0, temp_s3, 204.8f, 76.8f, 76.8f) & 0xFF) {
            M2C_FIELD(temp_s0, s32 *, 0x1E8) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x1E8) + 1);
            func_8001DC84(0x5E);
            func_8000352C(temp_s3, M2C_FIELD(temp_s2, f32 *, 4), func_80020578(0xA, 0xF) & 0xFFFF, M2C_FIELD(temp_s2, u16 *, 8));
            func_8001FE4C(arg0);
        }
    }
}

