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

M2C_UNK func_800269F4(s32);                         /* extern */
M2C_UNK func_8002CAC4(s32);                         /* extern */
extern M2C_UNK *D_800C010C;
extern M2C_UNK *D_801172B0;
extern s32 D_8011FD40;

void func_8001F024(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_s0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_v1;
    s32 temp;

    var_s0 = D_801172B0;
    var_v1 = 0;
    if (var_v1 < D_8011FD40) {
do {
        temp = M2C_FIELD(var_s0, s32 *, 4);
        if (!(temp != arg0))
      break;

            var_v1 += 1;
            var_s0 += 2;
            } while (var_v1 < D_8011FD40);
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_a0 != 0) {
        func_8002CAC4(temp_a0);
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_a0_2 != 0) {
        func_800269F4(temp_a0_2);
    }
    temp_v0 = D_800C010C;
    D_800C010C = var_s0;
    *var_s0 = temp_v0;
}

