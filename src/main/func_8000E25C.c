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

void func_80021BEC();
void func_80021CB4();
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
void func_8002A448();
extern u32 D_8005C08C[];
extern u8 D_8011BE28;

s32 func_8000E25C(void *arg0) {
    char *var_s2;
    s32 var_s3;
    s32 temp_s0;
    void *temp_v0;
    void *var_s1;
    int temp;

    temp = M2C_FIELD(arg0, u16 *, 8) & 0xF;
    temp_s0 = temp;
    if (D_8011BE28 != temp_s0) {
        D_8011BE28 = temp_s0;
        func_80021CB4(0xFE01);
        var_s2 = D_8005C08C[temp];
        if (var_s2 == NULL) {
            return 0;
        }
        func_8002A448(0, 0, 0);
        var_s3 = 0;
        if (*(s32 *)var_s2 != 0) {
            var_s1 = var_s2 + 0xC;
            do {
                do
                {
                  temp_v0 = func_80021F10(0xFE01, *(s32 *)var_s2, (f32) M2C_FIELD(var_s1, s32 *, var_s3 * 0x14 - 8), (f32) M2C_FIELD(var_s1, s32 *, var_s3 * 0x14 - 4), (s32) M2C_FIELD(var_s1, u16 *, var_s3 * 0x14 + 6)); func_80021BEC(temp_v0, (0x7530 - var_s3) & 0xFFFF); }
                while (0);
                M2C_FIELD(temp_v0, s32 *, 0x150) = (s32) M2C_FIELD(var_s1, s32 *, var_s3 * 0x14);
                M2C_FIELD(temp_v0, s8 *, 0x150) = 0;
                var_s2 += 0x14;
                var_s3 += 1;
            } while (*(s32 *)var_s2 != 0);
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}

