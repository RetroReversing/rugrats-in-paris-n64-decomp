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

M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C(void);                         /* extern */
extern void *D_80117824;
extern u8 D_8011B8C8[];
extern M2C_UNK func_8000B0D8;
extern M2C_UNK func_8000B2B4;

void func_800136E4(void) {
    u16 i;
    u16 a = *M2C_FIELD(D_80117824, s32 **, 0x24);
    u16 b = *(u16 *)(D_8011B8C8 + a * 2);
    for (i = 0; i < 5; i++) {
        func_80021F90((u16)(b - 0x1FE), &func_8000B2B4);
        func_80021F90((u16)(b - 0x1F5), &func_8000B2B4);
        func_80021F90((u16)(a - 0x1EB), &func_8000B2B4);
        func_800278F8(3);
        func_80021F90((u16)(b - 0x1FE), &func_8000B0D8);
        func_80021F90((u16)(b - 0x1F5), &func_8000B0D8);
        func_80021F90((u16)(a - 0x1EB), &func_8000B0D8);
        func_800278F8(3);
    }
    func_8002798C();
}

