#include "common_local_source_1129576400409.h"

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

s32 func_8001DC84(s32); /* matched callee */
s32 func_8001FE4C(void *); /* matched callee */
s32 func_80020578(s32, s32); /* matched callee */
void * func_800277D0(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
M2C_UNK func_80122F84(f32);                     /* extern */
extern M2C_UNK func_8000416C;

void func_8010DBB0(void *arg0) {
    
    void *temp_s0;

    if (M2C_FIELD(arg0, f32 *, 0xA8) < 76.8f) {
        func_8001DC84(0x4C);
        temp_s0 = M2C_FIELD(func_800277D0(&func_8000416C, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
        M2C_FIELD(temp_s0, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
        M2C_FIELD(temp_s0, f32 *, 4) = 140.8f;
        M2C_FIELD(temp_s0, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0xAC);
        M2C_FIELD(temp_s0, f32 *, 0xC) = (f32) func_80020578(0x26, 0x40);
        M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) func_80020578(0xF, 0x14);
        M2C_FIELD(temp_s0, f32 *, 0x14) = 0.512f;
        M2C_FIELD(temp_s0, s32 *, 0x18) = func_80020578(0x10, 0x14);
        M2C_FIELD(temp_s0, s32 *, 0x1C) = func_80020578(3, 4);
        M2C_FIELD(temp_s0, s32 *, 0x20) = func_80020578(3, 5);
        M2C_FIELD(temp_s0, s32 *, 0x24) = 0x303080;
        if ((M2C_FIELD(temp_s0, f32 *, 0) > 25.6f) && (M2C_FIELD(temp_s0, f32 *, 8) > 25.6f)) {
            func_80122F84(102.4f);
        } else {
            func_80122F84(25.6f);
        }
        func_8001FE4C(arg0);
    }
}
