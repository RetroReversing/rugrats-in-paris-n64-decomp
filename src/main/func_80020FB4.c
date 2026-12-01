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

M2C_UNK func_80021554(s32);                         /* extern */
M2C_UNK func_800215D4(void *, void *);              /* extern */
s32 *func_80021700(void *, void *, M2C_UNK *);      /* extern */
M2C_UNK func_80021840(void *, M2C_UNK *);           /* extern */
extern s32 D_80085810;
extern s32 D_800C0D78;
extern s32 D_800C1E18;
extern s32 D_8011788C;
extern s32 D_8011BE7C;
extern M2C_UNK func_8002191C;
extern M2C_UNK func_8002196C;

typedef struct {
    s32 m0;
    char pad4[0x4];
    s32 m8;
    s32 mC;
} Rec_func_80020FB4_arg0;

s32 func_80020FB4(void *arg0) {
    void *temp_s0;

    D_8011788C = 0;
    D_8011BE7C = 0;
    D_800C1E18 = 0;
    D_80085810 = 0;
    D_800C0D78 = 0;
    if (!((((Rec_func_80020FB4_arg0 *) arg0)->m0) & 1)) {
        temp_s0 = arg0 + 0xC;
        func_800215D4(temp_s0, arg0 + 8);
        func_80021840(temp_s0, &func_8002191C);
        *func_80021700(arg0 + 4, temp_s0, &func_8002196C) = (((Rec_func_80020FB4_arg0 *) arg0)->m8);
        (((Rec_func_80020FB4_arg0 *) arg0)->m8) = 0;
        func_80021554((((Rec_func_80020FB4_arg0 *) arg0)->mC));
    }
    return 1;
}

