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

M2C_UNK func_800247D0(M2C_UNK *, s32, void *);      /* extern */
void *func_80026690(M2C_UNK);                       /* extern */
M2C_UNK func_8002973C();                            /* extern */
M2C_UNK func_80029774(void *, void *);              /* extern */
s32 func_8005385C(void *);                          /* extern */
extern M2C_UNK D_8011FD88;

s32 func_80029580(void *arg0, void *arg1, void **arg2) {
    s32 temp_s1;
    void *temp_s0;
    void *temp_v0;

    func_8002973C();
    if (M2C_FIELD(arg1, u8 *, 8) != 0) {
        func_800247D0(&D_8011FD88, func_8005385C(arg1 + 8), arg0);
    }
    if (M2C_FIELD(arg1, u16 *, 0) == 0x21) {
        temp_s0 = M2C_FIELD(arg0, s32 *, 0x3C) + M2C_FIELD(arg0, s32 *, 0x34);
        temp_s1 = M2C_FIELD(temp_s0, s32 *, 0x10);
        temp_v0 = func_80026690(8);
        M2C_FIELD(temp_v0, s16 *, 0) = 0;
        M2C_FIELD(temp_v0, M2C_UNK **, 4) = temp_s0;
        M2C_FIELD(temp_v0, s16 *, 2) = (s16) temp_s1;
        M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
        func_80029774(temp_s0, temp_s0);
        M2C_FIELD(arg0, M2C_UNK **, 0x4C) = temp_v0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(arg1, u16 *, 2) & 0xFFFE);
    *arg2 = arg0;
    return 1;
}

