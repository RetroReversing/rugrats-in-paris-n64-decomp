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

void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 func_800205BC(s32); /* matched callee */
M2C_UNK func_8001FE4C(void *);                      /* extern */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_80022B40(void *, s32, f32 *);          /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern f64 D_80063C08;
extern f64 D_80063C10;
extern f32 D_800BFE60;
extern f32 D_800BFE64;
extern f32 D_800BFE68;
extern void *D_80117824;

void func_8000798C(void) {
    f32 sp18[3];
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_fs0;
    f32 var_fs1;
    f64 temp_fs0;
    f64 temp_fv0;
    s32 temp_s2;
    s32 var_s1;
    s32 var_s1_2;
    void *temp_s0;
    void *temp_s1;
    M2C_UNK *temp;

    temp = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    temp_s1 = temp;
    temp_s2 = temp_s1 + 0x44;
    temp_fs0 = 256.0;
    temp_s0 = func_8001FDBC(0xFEEB, 0x1E000126, 0.0f, 0.0f, 0.0f, 5);
    var_fs1 = (f32) ((f64) func_80020578(5, 6) * temp_fs0) / 100.0f;
    if (func_800205BC(0x32) & 0xFF) {
        var_fs1 = -var_fs1;
    }
    var_fs0 = (f32) ((f64) func_80020578(8, 0xA) * temp_fs0) / 100.0f;
    if (func_800205BC(0x32) & 0xFF) {
        var_fs0 = -var_fs0;
    }
    M2C_FIELD(temp_s1, f32 *, 0x44) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x44) + var_fs1);
    M2C_FIELD(temp_s1, f32 *, 0x48) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x48) + var_fs0);
    M2C_FIELD(temp_s1, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x4C) + 1.024f);
    func_80022B40(temp_s1, temp_s2, sp18);
    M2C_FIELD(temp_s0, f32 *, 0xA4) = (f32) (D_800BFE60 + sp18[0]);
    M2C_FIELD(temp_s0, f32 *, 0xA8) = (f32) (D_800BFE64 + sp18[1]);
    M2C_FIELD(temp_s0, f32 *, 0xAC) = (f32) (D_800BFE68 + sp18[2]);
    temp_fv0 = (f64) func_80020578(6, 0xA) * D_80063C10;
    var_s1 = 0;
    M2C_FIELD(temp_s0, s32 *, 0x10C) = 0x808080;
    M2C_FIELD(temp_s0, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(temp_s0, f32 *, 0xE0) = 0.0f;
    M2C_FIELD(temp_s0, f32 *, 0xEC) = (f32) temp_fv0;
    do {
        { { temp_fv0_2 = M2C_FIELD(temp_s0, f32 *, 0xE4) + 0.025f; } }
        M2C_FIELD(temp_s0, u8 *, 0x10C) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 0x10C) + 8);
        M2C_FIELD(temp_s0, f32 *, 0xE4) = temp_fv0_2;
        M2C_FIELD(temp_s0, f32 *, 0xE0) = temp_fv0_2;
        func_800278F8(1);
        var_s1 += 1;
    } while ((u32) (var_s1 & 0xFFFF) < 8U);
    var_s1_2 = 0;
    M2C_FIELD(temp_s0, f32 *, 0xEC) = (f32) -M2C_FIELD(temp_s0, f32 *, 0xEC);
    do {
        temp_fv0_3 = M2C_FIELD(temp_s0, f32 *, 0xE4) - 0.016666668f;
        M2C_FIELD(temp_s0, f32 *, 0xE4) = temp_fv0_3;
        {
            M2C_FIELD(temp_s0, u8 *, 0x10C) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 0x10C) - 5);
        }
        M2C_FIELD(temp_s0, f32 *, 0xE0) = temp_fv0_3;
        func_800278F8(1);
        var_s1_2 += 1;
    } while ((u32) (var_s1_2 & 0xFFFF) < 0xCU);
    func_8001FE4C(temp_s0);
    func_8002798C();
}

