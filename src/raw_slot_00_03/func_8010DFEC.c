#include "common_local_source_1129576400412.h"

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

s8 * func_8000D6D4(s8 *, s32, s32); /* matched callee */
void func_8000E370(s32 *, s32); /* matched callee */
void func_80021CB4(s32); /* matched callee */
extern M2C_UNK func_801239A0;

void func_8010DFEC(s32 arg0) {
    func_80021CB4(0x1FFD);
    func_8000D6D4(M2C_FIELD(&func_801239A0, s32 *, 0x1A4) + 6, arg0 & 0xFF, 3);
    func_8000E370((M2C_UNK *)((s8 *)&func_801239A0 + 0x1A4), 0x1FFD);
}
