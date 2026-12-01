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

M2C_UNK func_80026140(M2C_UNK *, void *, M2C_UNK, M2C_UNK *); /* extern */
void *func_80026690(s32);                           /* extern */
M2C_UNK func_800280A0(void *, s32 *, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_80031334(s32 *, s32 *, s32);           /* extern */
extern M2C_UNK D_385A50;
extern M2C_UNK D_800C1E24;
extern M2C_UNK D_800C1E40;
extern M2C_UNK D_8011FD28;

s32 func_800307E0(s32 arg0) {
    s32 sp18[2];
    M2C_UNK sp20;
    void *temp_v0;

    func_800280A0((arg0 * 8) + (u8 *)&D_385A50, sp18, 8, &D_800C1E40, &D_8011FD28);
    temp_v0 = func_80026690(sp18[1] + 0x60);
    M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) (temp_v0 + 0x18);
    M2C_FIELD(temp_v0, s32 *, 4) = arg0;
    M2C_FIELD(temp_v0, s32 **, 8) = (s32 *) (temp_v0 + 0x60);
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
    func_800280A0(sp18[0] + (u8 *)&D_385A50, M2C_FIELD(temp_v0, s32 **, 8), sp18[1], &D_800C1E40, &D_8011FD28);
    func_80031334(sp18, M2C_FIELD(temp_v0, s32 **, 8), M2C_FIELD(temp_v0, s32 *, 0xC));
    func_80026140(&D_800C1E24, temp_v0, 1, &sp20);
    return (s32) temp_v0;
}

