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

s32 func_8001BD04(void); /* matched callee */
s32 func_8001BD24(void); /* matched callee */
s32 func_8001B3C8();                                /* extern */
u32 func_80028A78(M2C_UNK *);                       /* extern */
extern M2C_UNK D_800C0600;
extern s8 D_800C1E28;

s32 func_8001B52C(s32 arg0) {
    s32 var_v0;
    u32 temp_v0;

    D_800C1E28 = 0;
    temp_v0 = func_80028A78(&D_800C0600);
    switch (temp_v0) {
    case 0:
        D_800C1E28 = 1;
        var_v0 = 0;
        if (arg0 & 0xFF) {
            return func_8001B3C8();
        }
        return var_v0;
    case 10:
        return 2;
    case 4:
        return 3;
    case 11:
        if (func_8001BD04() & 0xFF) {
            return 0xA;
        }
        return (-((func_8001BD24() & 0xFF) != 0) & 0xB) | 3;
    case 1: default:
        var_v0 = 1;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_v0;
    }
}

