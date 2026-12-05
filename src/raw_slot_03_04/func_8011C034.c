#include "common_local_source_1129576400472.h"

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

void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
void *func_80026690(s32); /* matched callee */
extern M2C_UNK D_8005A464;
extern M2C_UNK func_801216F0;
extern M2C_UNK func_80121D48;

void func_8011C034(void) {
    void *unset_v0;
    f32 temp_fv0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_8001FDBC(0xFEEF, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
    if (temp_v0 != NULL) {
        temp_fv0 = (f32) ((f64) func_80020540(0x28) * M2C_FIELD(&func_80121D48, f64 *, 0x1F0)) / 100.0f;
        M2C_FIELD(temp_v0, f32 *, 0xA4) = temp_fv0 + -6.912f;
        M2C_FIELD(temp_v0, f32 *, 0xA8) = 1331.2f;
        M2C_FIELD(temp_v0, f32 *, 0xAC) = -1280.0f;
        M2C_FIELD(temp_v0, f32 *, 0xE4) = 2.0f;
        M2C_FIELD(temp_v0, f32 *, 0xE0) = 2.0f;
        temp_v0_2 = func_8001FDBC(0xFEEF, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s8 *, 0x10D) = 0xF;
            M2C_FIELD(temp_v0_2, s8 *, 0x10E) = 0xF;
            M2C_FIELD(temp_v0_2, s8 *, 0x10F) = 0x1E;
            M2C_FIELD(temp_v0_2, s8 *, 0x10C) = 0x40;
            M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA4);
            M2C_FIELD(temp_v0_2, f32 *, 0xA8) = 186.88f;
            M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) M2C_FIELD(temp_v0, f32 *, 0xAC);
        }
        M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = (void *) (&func_801216F0 + 0x20);
        M2C_FIELD(temp_v0, s32 *, 0x120) = 0x1F000036;
        M2C_FIELD(temp_v0, M2C_UNK **, 0xA0) = &D_8005A464;
        M2C_FIELD(temp_v0, f32 *, 0x104) = -3.072f;
        unset_v0 = func_80026690(8);
        M2C_FIELD(temp_v0, void **, 0x94) = unset_v0;
        *(void **)unset_v0 = temp_v0_2;
        M2C_FIELD(unset_v0, s16 *, 4) = 0;
    }
}
