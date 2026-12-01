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

void func_8003DE14(s32); /* matched callee */
void func_80049C4C(void); /* matched callee */
s32 processDataBankById(s32); /* matched callee */
M2C_UNK func_8001E1C8(s32);                         /* extern */
M2C_UNK func_8001E500();                            /* extern */
extern s32 D_80085840;
extern s32 D_800C01D0;
extern s32 D_800C0C6C;

void func_8001E230(void) {
    s32 temp_a0;
    s32 var_s1;

    if (D_800C01D0 != -1) {
        func_8003DE14(D_800C01D0);
        D_800C01D0 = -1;
    }
    if (D_800C0C6C != -1) {
        processDataBankById(D_800C0C6C);
        D_800C0C6C = -1;
    }
    var_s1 = 0;
    func_8001E500();
    do {
        temp_a0 = *(&D_80085840 + var_s1);
        if (temp_a0 != -1) {
            func_8001E1C8(temp_a0);
        }
        *(&D_80085840 + var_s1) = -1;
        var_s1 += 1;
    } while (var_s1 < 0xC);
    func_80049C4C();
}

