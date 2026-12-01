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

M2C_UNK func_80024B5C(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_80028E60;
extern M2C_UNK func_80028EC0;
extern M2C_UNK func_80029460;
extern M2C_UNK func_80029580;
extern M2C_UNK func_8002966C;
extern M2C_UNK func_80029800;
extern M2C_UNK func_800298F0;
extern M2C_UNK func_800299DC;
extern M2C_UNK func_800303C4;
extern M2C_UNK func_800304E4;

s32 func_80002EE0(void) {
    func_80024B5C(0x20, &func_80029580);
    func_80024B5C(0x21, &func_80029580);
    func_80024B5C(0x22, &func_8002966C);
    func_80024B5C(0x26, &func_80028E60);
    func_80024B5C(0x60, &func_80029800);
    func_80024B5C(0x61, &func_800298F0);
    func_80024B5C(0x62, &func_800299DC);
    func_80024B5C(0x80, &func_800303C4);
    func_80024B5C(0x81, &func_800304E4);
    func_80024B5C(0x100, &func_80029460);
    func_80024B5C(0x120, &func_80028EC0);
    return 1;
}

