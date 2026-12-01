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

s32 func_8001723C(s32, void *);                     /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
extern M2C_UNK func_801253D4;

void func_80134080(void *arg0) {
    if (func_8001723C(arg0 + 0x68, (M2C_UNK *)((s8 *)&func_801253D4 + 0xF4)) & 0xFF) {
        func_8001DC84(0xB1);
        if (M2C_FIELD(arg0, f32 *, 0x70) < -634.88f) {
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + 128.0f);
        }
        M2C_FIELD(arg0, f32 *, 0xA8) = (f32) -M2C_FIELD(arg0, f32 *, 0xA8);
    }
}

