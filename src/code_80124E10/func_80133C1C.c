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

void *func_80000460();                              /* extern */
M2C_UNK func_8000B428(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, void *);     /* extern */
void *func_8001EF34(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80020F38(M2C_UNK *, M2C_UNK, s32);     /* extern */
s32 func_80024844(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK D_800BCC68;
extern M2C_UNK D_8011BF08;
extern M2C_UNK func_801253D4;

void func_80133C1C(void) {
    void *temp_v0;

    func_8000B428(0xBB8, 0x13, 0x13);
    {
        s8 *__run_func_801253D4 = (s8 *) &func_801253D4;
        M2C_FIELD(__run_func_801253D4, s32 **, 0xDC) = (s32 *) (func_80024844(&D_8011BF08, 0xBB8) + 4);
        M2C_FIELD(__run_func_801253D4, M2C_UNK **, 0xE0) = func_80000460();
        temp_v0 = func_8001EF34(*M2C_FIELD(__run_func_801253D4, s32 **, 0xDC), 0, 0, 1);
        M2C_FIELD(M2C_FIELD(__run_func_801253D4, M2C_UNK **, 0xE0), M2C_UNK **, 4) = temp_v0;
    }
    func_80020F38(&D_800BCC68, 0, M2C_FIELD(temp_v0, s32 *, 0xC));
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x68) = -84.48f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x6C) = 384.0f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x70) = -709.12f;
    func_8001EC50(0, M2C_FIELD(&func_801253D4, s8 **, 0xE0) + 0x68, M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), s8 **, 4) + 0x14);
}

