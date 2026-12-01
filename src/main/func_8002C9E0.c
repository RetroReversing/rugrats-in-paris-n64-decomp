#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *func_80026690();

void *func_8002C9E0(const void *arg0) {
    s32 temp_t0;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_a2;
    void *var_s0;
    void *var_v0;

    var_s0 = M2C_FIELD(arg0, s32 **, 4);
    temp_v0 = func_80026690(0x48);
    var_a2 = temp_v0;
    temp_t0 = var_s0 + 0x20;
    __repair_rows: {
        M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_s0, const s32 *, 0);
        M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_s0, const s32 *, 4);
        M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_s0, const s32 *, 8);
        M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_s0, const s32 *, 0xC);
        /*__repair_loop_weight*/do { var_s0 += 0x10; } while (0);
        do { var_a2 += 0x10; } while (0);
    }
if (var_s0 != temp_t0) goto __repair_rows;
    M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_s0, const s32 *, 0);
    M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_s0, const s32 *, 4);
    M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_s0, const s32 *, 8);
    M2C_FIELD(temp_v0, s32 **, 0x2C) = arg0;
    do { var_v1 = 0; } while (0);
    var_a0 = temp_v0;
    do {
        M2C_FIELD(var_a0, s32 *, var_v1 * 4 + 0x30) = 0;
        temp_v0_2 = temp_v0 + var_v1;
        { var_v1 += 1; }
        M2C_FIELD(temp_v0_2, s8 *, 0x38) = 0;
    } while (var_v1 < 2);
    do { var_v1_2 = 0; } while (0);
    var_v0 = temp_v0;
    do {
        M2C_FIELD(var_v0, s32 *, var_v1_2 * 4 + 0x40) = 0;
        M2C_FIELD(var_v0, s32 *, var_v1_2 * 4 + 0x44) = 0;
        do { var_v1_2 += 1; } while (0);
    } while (var_v1_2 <= 0);
    M2C_FIELD(temp_v0, u8 *, 0x3A) = 0xFF;
    M2C_FIELD(temp_v0, u8 *, 0x3B) = 0xFF;
    M2C_FIELD(temp_v0, u8 *, 0x3C) = 0xFF;
    M2C_FIELD(temp_v0, u8 *, 0x3D) = 0xFF;
    return temp_v0;
}

