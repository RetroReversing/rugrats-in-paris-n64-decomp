#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80010630 in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8000D2D4(s32);                         /* extern */
M2C_UNK func_8000E370(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_80021F90(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK D_8005C41C;
extern u16 D_800BEB1C;
extern void *D_80117818;
extern s16 D_8011BE34;
extern s32 D_8011F7DC[];
extern M2C_UNK func_8000B234;

void func_800106FC(void) {
    s16 temp_v0;
    s32 temp_v1;
    u16 var_v0_1;
    u16 var_v0_2;

    D_8011F7DC[0] |= 0x80;
    temp_v1 = M2C_FIELD(D_80117818, s32 *, 8);
    if (!(temp_v1 & 4)) {
        func_8000E370(&D_8005C41C, 0x180);
        func_80021F90(0x180, &func_8000B234);
        D_8011BE34 = 0xC8;
        var_v0_1 = D_800BEB1C | 2;

        D_800BEB1C = var_v0_1;
    } else {
        if (temp_v1 & 1) {
            if (D_8011BE34 > 0) {
                temp_v0 = D_8011BE34 - 1;
                D_8011BE34 = temp_v0;
                if ((temp_v0 << 0x10) == 0) {
                    func_80021CB4(0x180);
                }
            } else {
                func_8000D2D4(M2C_FIELD(D_80117818, s32 *, 0x14));
                var_v0_2 = D_800BEB1C & 0xFFFD;
                { D_800BEB1C = var_v0_2; return; }
            }
        }
    }
}

