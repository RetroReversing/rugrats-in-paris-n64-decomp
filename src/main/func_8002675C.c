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
M2C_UNK func_80026CA8(s32, s32);                    /* extern */
M2C_UNK func_80027CF0(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80066384;
extern void *D_800C00E0;
extern void *D_8011BE30;

s32 func_8002675C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    void *temp_s0;
    void *temp_v1;

    if (D_800C00E0 == NULL) {
        func_80027CF0(&D_80066384);
for (;;)
{
        continue;
break;
}
    }
    temp_s0 = D_800C00E0;
    temp_v1 = M2C_FIELD(temp_s0, M2C_UNK **, 0);
    M2C_FIELD(temp_s0, M2C_UNK **, 0) = (void *) D_8011BE30;
    D_8011BE30 = temp_s0;
    M2C_FIELD(temp_s0, s32 *, 0x1C) = arg2;
    M2C_FIELD(temp_s0, u16 *, 0x28) = arg5;
    M2C_FIELD(temp_s0, s32 *, 0x24) = arg3;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_s0, s32 *, 4) = arg0;
    D_800C00E0 = temp_v1;
    func_80026CA8(arg0, arg4);
    temp_v0 = arg4 * 0xC;
    arg1 -= temp_v0;
    temp_v0_2 = arg0 + temp_v0;
    temp_v1_2 = (temp_v0_2 + 7) & ~7;
    arg1 -= temp_v1_2 - temp_v0_2;
    M2C_FIELD(temp_s0, s32 *, 0x14) = temp_v1_2;
    arg1 &= ~7;
    M2C_FIELD(temp_s0, s32 *, 0x18) = arg1;
    M2C_FIELD(temp_s0, s32 *, 8) = func_80026CFC(temp_s0 + 4, M2C_FIELD(temp_s0, s32 *, 0x14), arg1);
    return M2C_FIELD(temp_s0, s32 *, 0x20);
}

