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

M2C_UNK func_80021CB4(s32);                         /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern void *D_80117824;
extern M2C_UNK func_80015360;

void func_80015CE0(void) {
    s32 temp_s3;
    u32 var_s1;
    u32 var_s1_2;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    var_s1 = 0;
    temp_s3 = M2C_FIELD(temp_v0, s32 *, 0);
    temp_s0 = M2C_FIELD(temp_v0, M2C_UNK **, 4);
    for (; var_s1 < 8U; var_s1++) {
        M2C_FIELD(temp_s0, u8 *, 0x150) = (u8) (M2C_FIELD(temp_s0, u8 *, 0x150) + 0xF);
        M2C_FIELD(temp_s0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x158) | 0x300);
        func_800278F8(1);
    }
    func_800278F8(4);
    var_s1_2 = 0;
    for (; var_s1_2 < 8U; var_s1_2++) {
        M2C_FIELD(temp_s0, u8 *, 0x150) = (u8) (M2C_FIELD(temp_s0, u8 *, 0x150) - 0xF);
        M2C_FIELD(temp_s0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x158) | 0x300);
        func_80021F90((temp_s3 + 0x101) & 0xFFFF, &func_80015360);
        func_800278F8(1);
    }
    func_80021CB4((temp_s3 + 0x101) & 0xFFFF);
    M2C_FIELD(temp_s0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x158) | 0x320);
    func_8002798C();
}

