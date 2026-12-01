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

M2C_UNK func_80007680(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_8000D6D4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_80021D18(M2C_UNK);                     /* extern */
extern s32 D_8005880C;
extern s32 D_80058814;
extern s32 D_80058818;
extern s32 D_80117828;

void func_80008BE4(void) {
    s32 *__base_D_8005880C;
    func_80021D18(0xA200);
    __base_D_8005880C = &D_8005880C;
    func_8000D6D4((*__base_D_8005880C), D_80117828, 1);
    D_80058814 = 0x46;
    D_80058818 = 0xBC;
    func_80007680(__base_D_8005880C, 0xA200, 0);
}

