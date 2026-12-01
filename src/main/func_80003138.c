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

M2C_UNK func_80022520(s32);                         /* extern */
M2C_UNK func_800227DC(s32, f32 *);                  /* extern */
f32 func_800242EC(f32 *);                           /* extern */
f64 func_800536D0(f64, f64);                        /* extern */
extern f32 D_800BFE60;
extern f32 D_800BFE64;
extern f32 D_800BFE68;
extern f32 D_800BFE6C;
extern f32 D_800BFE70;
extern f32 D_800BFE74;

void func_80003138(s32 arg0) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fv1;
    f64 temp_fa1;

    sp20[1] = 0.0f;
    sp20[0] = D_800BFE6C - D_800BFE60;
    sp20[2] = D_800BFE74 - D_800BFE68;
    {    temp_fa1 = (f64) func_800242EC(sp20);
    sp20[1] = (D_800BFE70 - D_800BFE64);
    sp10[0] = -(f32) func_800536D0((f64) (D_800BFE70 - D_800BFE64), temp_fa1);
    sp10[1] = (f32) func_800536D0((f64) sp20[0], (f64) sp20[2]);
    sp10[2] = 0;
    func_80022520(arg0);
    func_800227DC(arg0, sp10); }
}

