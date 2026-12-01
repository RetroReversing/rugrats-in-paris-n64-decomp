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

M2C_UNK func_800225FC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8002266C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800226DC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8002286C(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_800227DC(M2C_UNK *arg0, void *arg1) {
    u8 sp10[0x40];
    u8 sp50[0x40];
    u8 sp90[0x40];
    u8 spD0[0x40];

    func_800225FC(sp10, M2C_FIELD(arg1, s32 *, 0));
    func_8002266C(sp50, M2C_FIELD(arg1, s32 *, 4));
    func_800226DC(sp90, M2C_FIELD(arg1, s32 *, 8));
    func_8002286C(sp50, sp10, spD0);
    func_8002286C(spD0, sp90, arg0);
}

