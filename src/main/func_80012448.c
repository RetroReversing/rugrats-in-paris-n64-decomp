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

u8 * func_8000D8D8(u8 *, u8 *); /* matched callee */
M2C_UNK func_8000D6D4(s32, u8, M2C_UNK);            /* extern */
extern M2C_UNK D_8005B994;
extern M2C_UNK D_8005CC2C;
extern void *D_80117818;
extern u8 D_8011F814;
extern u8 D_8011F815;
extern u8 D_8011F816;

void func_80012448(void) {
    void *temp_s0;

    temp_s0 = D_80117818;
    func_8000D8D8(M2C_FIELD(temp_s0, s32 *, 0x18) + 0xC, *(&D_8005B994 + D_8011F816));
    func_8000D8D8(M2C_FIELD(temp_s0, s32 *, 0x30) + 0xA, *(&D_8005CC2C + D_8011F814));
    func_8000D6D4(M2C_FIELD(temp_s0, s32 *, 0x48) + 0xC, D_8011F815, 3);
}

