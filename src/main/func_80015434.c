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

M2C_UNK func_80021BEC(void *, s32);                         /* extern */
extern f32 D_8011BEE4;

typedef struct {
    char pad0[0x120];
    f32 m120;
    char pad124[0x8];
    f32 m12C;
    char pad130[0x20];
    u8 m150;
    char pad151[0x7];
    u16 m158;
} Rec_func_80015434_arg0;

void func_80015434(void *arg0) {
    f32 temp_fv1;
    u16 var_a1;

    (((Rec_func_80015434_arg0 *) arg0)->m120) = (f32) ((((Rec_func_80015434_arg0 *) arg0)->m120) - 24.0f);
    (((Rec_func_80015434_arg0 *) arg0)->m150) = (u8) ((((Rec_func_80015434_arg0 *) arg0)->m150) + 4);
    (((Rec_func_80015434_arg0 *) arg0)->m12C) = (f32) ((((Rec_func_80015434_arg0 *) arg0)->m12C) + 0.1919862f);
    if ((((Rec_func_80015434_arg0 *) arg0)->m120) <= D_8011BEE4) {
        (((Rec_func_80015434_arg0 *) arg0)->m120) = (f32) D_8011BEE4;
        (((Rec_func_80015434_arg0 *) arg0)->m150) = 0x80U;
        (((Rec_func_80015434_arg0 *) arg0)->m12C) = 0.0f;
        (((Rec_func_80015434_arg0 *) arg0)->m158) = (u16) ((((Rec_func_80015434_arg0 *) arg0)->m158) & 0xFFF8);
    }
    temp_fv1 = (((Rec_func_80015434_arg0 *) arg0)->m120);
    var_a1 = (u32)temp_fv1;
    func_80021BEC(arg0, var_a1 & 0xFFFF);
}

