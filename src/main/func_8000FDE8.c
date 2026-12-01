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

void func_8000D18C(void *, s32); /* matched callee */
s32 func_8001B604(void); /* matched callee */
void func_80021BEC(void *, s16); /* matched callee */
void func_80021CB4(s32); /* matched callee */
void * func_80021E40(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
M2C_UNK func_8000D1DC(M2C_UNK *);                   /* extern */
s32 func_8001B638(M2C_UNK *);                       /* extern */
extern M2C_UNK D_8005B070;
extern M2C_UNK D_8005B0BC;
extern M2C_UNK D_8005B108;
extern M2C_UNK D_8005B13C;
extern M2C_UNK D_8005B170;
extern M2C_UNK D_8005B1A4;
extern M2C_UNK D_8005B1F0;
extern M2C_UNK D_8005B23C;
extern void *D_80117818;

void func_8000FDE8(void) {
    u8 sp28[0x200];
    M2C_UNK *var_a0;
    s32 temp_v0;

    if (!(M2C_FIELD(D_80117818, s32 *, 8) & 4)) {
        func_80021CB4(0xFE01);
        func_80021BEC(func_80021E40(0xFE01, 0.0f, 0.0f, 4, 0x140U, 0xF0U, 0U, 0U, 0x10U), 0x102);
        return;
    }
    if (!(func_8001B604() & 0xFF)) {
        var_a0 = &D_8005B170;
    } else {
        temp_v0 = func_8001B638(sp28);
        switch (temp_v0) {
        case 3:
            var_a0 = &D_8005B070;
            break;
        case 2:
            var_a0 = &D_8005B0BC;
            break;
        case 10:
            var_a0 = &D_8005B108;
            break;
        case 11:
            var_a0 = &D_8005B13C;
            break;
        case 7:
            var_a0 = &D_8005B1A4;
            break;
        case 8:
            var_a0 = &D_8005B1F0;
            break;
        default:
            var_a0 = &D_8005B23C;
            break;
        }
    }
    func_8000D1DC(var_a0);
    func_8000D18C(D_80117818, 0);
}

