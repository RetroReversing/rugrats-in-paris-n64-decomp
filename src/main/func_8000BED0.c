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

M2C_UNK func_8001F024(void *);                      /* extern */
M2C_UNK func_800211F0(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800269F4(void *);                      /* extern */
s32 func_8002D4AC(s32, s32);                        /* extern */
extern M2C_UNK D_800BCC68;

void func_8000BED0(void *arg0) {
    M2C_UNK *var_s1;
    s32 temp_v0;
    s32 var_s0;

    if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0xC) != 0) {
        var_s0 = 0;
        var_s1 = &D_800BCC68;
        do {
            temp_v0 = func_8002D4AC(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0xC), var_s0);
            if (temp_v0 != 0) {
                func_800211F0(var_s1, temp_v0);
            }
            var_s0 += 1;
            var_s1 += 6;
        } while (var_s0 < 2);
    }
    func_8001F024(M2C_FIELD(arg0, M2C_UNK **, 4));
    func_800269F4(arg0);
}

