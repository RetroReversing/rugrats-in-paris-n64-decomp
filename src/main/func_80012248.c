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
extern M2C_UNK D_8005B994;
extern M2C_UNK D_8005BAE4;
extern void *D_80117818;
extern u32 D_8011F7D8;
extern s8 gSfxVariant;

void func_80012248(void) {
    void *temp_s0;
    s32 pad[6];

    temp_s0 = D_80117818;
    func_8000D8D8(M2C_FIELD(temp_s0, const s32 *, 0x18) + 7, *((M2C_UNK *)((s8 *)&D_8005B994 + (gSfxVariant * 4))));
    func_8000D8D8(M2C_FIELD(temp_s0, const s32 *, 0x30) + 0xB, *((M2C_UNK *)((s8 *)&D_8005BAE4 + (D_8011F7D8 & 4))));
    func_8000D8D8(M2C_FIELD(temp_s0, const s32 *, 0x48) + 7, *((M2C_UNK *)((s8 *)&D_8005BAE4 + ((D_8011F7D8 * 2) & 4))));
    func_8000D8D8(M2C_FIELD(temp_s0, const s32 *, 0x60) + 7, *((M2C_UNK *)((s8 *)&D_8005BAE4 + ((D_8011F7D8 & 1) * 4))));
    func_8000D8D8(M2C_FIELD(temp_s0, const s32 *, 0x78) + 0x11, *((M2C_UNK *)((s8 *)&D_8005BAE4 + (((u32) D_8011F7D8 >> 1) & 4))));
}

