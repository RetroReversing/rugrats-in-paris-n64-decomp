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

s32 func_800269F4(s32); /* matched callee */
M2C_UNK func_80026364(M2C_UNK *, s32 *, M2C_UNK, M2C_UNK *, void *, M2C_UNK *); /* extern */
M2C_UNK func_800313E0(s32, u8, u8);                 /* extern */
M2C_UNK memcpy(s32, s32, s32);                      /* extern */
extern M2C_UNK D_800C0128;
extern void *D_8011F95C;
extern M2C_UNK func_80030614;

void func_8003029C(void) {
    s32 sp18;
    M2C_UNK sp1C;
    s32 temp_v1;
    s32 var_v0;
    void *temp_s0;
    void *temp_s1;
    void *temp;

    if (D_8011F95C != NULL) {
        __repair_rows: {
            temp_s1 = D_8011F95C;
            temp = temp_s1 + 4;
            func_80026364(&D_800C0128, &sp18, 5, &func_80030614, temp, &sp1C);
            if (sp18 != 0) {
                temp_s0 = M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 8) * 4) + sp18), M2C_UNK **, 8);
                temp_v1 = M2C_FIELD(temp_s0, s32 *, 8) & 3;
                switch (temp_v1) {
                    case 1:
                        var_v0 = (s32) M2C_FIELD(temp_s0, u8 *, 0x14);
                        break;
                    case 2:
                        var_v0 = M2C_FIELD(temp_s0, u8 *, 0x14) * 2;
                        break;
                    default:
                        func_800313E0(M2C_FIELD(temp_s1, s32 *, 0xC), M2C_FIELD(temp_s0, u8 *, 0x14), M2C_FIELD(temp_s0, u8 *, 0x15));
                        var_v0 = (s32) (M2C_FIELD(temp_s0, u8 *, 0x14) + 1) >> 1;
                        break;
                }
                memcpy(M2C_FIELD(temp_s0, s32 *, 0xC), M2C_FIELD(temp_s1, s32 *, 0xC), var_v0 * M2C_FIELD(temp_s0, u8 *, 0x15));
            }
            D_8011F95C = M2C_FIELD(temp_s1, M2C_UNK **, 0);
            func_800269F4((s32) temp_s1);
        }
if (D_8011F95C != NULL) goto __repair_rows;
    }
}

