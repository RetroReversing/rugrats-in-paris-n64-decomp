#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8002C740(void *, void *, s32);         /* extern */
extern s32 D_80085810;

typedef struct {
    void *m0;
    char pad4[0x54];
    void *m58;
} Rec_func_80021554_var_s0;
typedef struct {
    char pad0[0x2C];
    void *m2C;
} Rec_func_80021554_temp_a1;

void func_80021554(void *arg0) {
    void *temp_a1;
    void *var_s0;

    var_s0 = arg0;
    if (var_s0 != NULL) {
        do {
            temp_a1 = (((Rec_func_80021554_var_s0 *) var_s0)->m58);
            D_80085810 += 1;
            func_8002C740(var_s0, temp_a1, M2C_FIELD((((Rec_func_80021554_temp_a1 *) temp_a1)->m2C), s32 *, 4));
            var_s0 = (((Rec_func_80021554_var_s0 *) var_s0)->m0);
        } while (var_s0 != NULL);
    }
}

