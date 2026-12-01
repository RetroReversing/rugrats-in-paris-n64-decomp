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
void func_800272A8(void **, void *); /* matched callee */
M2C_UNK func_80027270(void *, void *);              /* extern */
extern void *(*D_80060614)(s32);

s32 func_80026E50(void *arg0, s32 arg1) {
    s32 temp_s4;
    void **temp_s3;
    void *temp_v0;

    temp_v0 = D_80060614(M2C_FIELD(arg0, s32 *, 8));
    temp_s3 = arg0 + 4;
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_s4 = func_80026CFC(temp_s3, M2C_FIELD(temp_v0, s32 *, 4), arg1);
    if (M2C_FIELD(temp_v0, s32 *, 8) == arg1) {
        func_80027270(arg0 + 8, temp_v0);
        func_800272A8(temp_s3, temp_v0);
    } else {
        M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) + arg1);
        M2C_FIELD(temp_v0, s32 *, 8) = (s32) (M2C_FIELD(temp_v0, s32 *, 8) - arg1);
    }
    func_800272A8(arg0 + 0xC, (void *) temp_s4);
    return temp_s4;
}

