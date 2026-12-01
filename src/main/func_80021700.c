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

s32 func_8001E670(void *, void *, s32, void *);     /* extern */
M2C_UNK func_8002D4C0(M2C_UNK *, void *);           /* extern */
extern s32 D_800C0D78;
extern s32 D_800C1E18;

M2C_UNK *func_80021700(M2C_UNK *arg0, M2C_UNK arg1, M2C_UNK (*arg2)(M2C_UNK *, M2C_UNK)) {
    M2C_UNK *temp_s1;
    M2C_UNK *var_s2;
    s32 temp_s0_2;
    void *temp_s0;

    var_s2 = arg0;
    if (*var_s2 != NULL) {
        do {
            temp_s1 = *var_s2;
            temp_s0 = M2C_FIELD(temp_s1, M2C_UNK **, 0x58);
            if (!(M2C_FIELD(temp_s1, s32 *, 4) & 1) && !(M2C_FIELD(temp_s0, s32 *, 0) & 0x80000000) && (temp_s0_2 = func_8001E670(temp_s0 + 0x14, (s8 *) temp_s1 + 0x10, M2C_FIELD(temp_s0, s32 *, 0x2C) + 0x14, (s8 *) temp_s1 + 0x18), func_8002D4C0(temp_s1, temp_s0), ((temp_s0_2 & 0xFF) != 0))) {
                M2C_FIELD(temp_s1, s32 *, 4) |= 0x10000;
                *var_s2 = M2C_FIELD(temp_s1, M2C_UNK **, 0);
                arg2(temp_s1, arg1);
                D_800C1E18 += 1;
            } else {
                s32 cnt = D_800C0D78 + 1;
                s32 fl = M2C_FIELD(temp_s1, s32 *, 4) & 0xFFFEFFFF;
                var_s2 = temp_s1;
                D_800C0D78 = cnt;
                M2C_FIELD(var_s2, s32 *, 4) = fl;
            }
        } while (*var_s2 != NULL);
    }
    return var_s2;
}

