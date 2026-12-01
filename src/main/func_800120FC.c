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

M2C_UNK func_8001DB94(M2C_UNK);                     /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_80021F90(M2C_UNK, M2C_UNK *);          /* extern */
extern void *D_800BEC1C;
extern s32 D_800C014C;
extern void *D_80117818;
extern s32 D_8011781C;
extern u16 D_8011BE34;
extern M2C_UNK func_8000B350;
extern M2C_UNK func_8000B360;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_800120FC_D_80117818;
typedef struct {
    char pad0[0x158];
    u16 m158;
} Rec_func_800120FC_D_800BEC1C;

void func_800120FC(void) {
    s32 temp_v1;
    u16 temp_v0;

    temp_v1 = (((Rec_func_800120FC_D_80117818 *) D_80117818)->m8);
    if (!(temp_v1 & 4)) {
        func_8001DB94(0xA);
        D_8011BE34 = 0;
        return;
    }
    if (temp_v1 & 1) {
        temp_v0 = D_8011BE34 + 1;
        D_8011BE34 = temp_v0;
        if ((s16) temp_v0 >= 0x1F) {
            func_80021F90(0x101, &func_8000B350);
            (((Rec_func_800120FC_D_800BEC1C *) D_800BEC1C)->m158) = (u16) ((((Rec_func_800120FC_D_800BEC1C *) D_800BEC1C)->m158) | 0x20);
            if ((s16) D_8011BE34 >= 0x29) {
                D_8011BE34 = 0;
            }
        } else {
            func_80021F90(0x101, &func_8000B360);
            (((Rec_func_800120FC_D_800BEC1C *) D_800BEC1C)->m158) = (u16) ((((Rec_func_800120FC_D_800BEC1C *) D_800BEC1C)->m158) & 0xFFDF);
        }
        if (D_800C014C & 0x401) {
            func_8001DC84(2);
            func_80021F90(0x101, &func_8000B360);
            (((Rec_func_800120FC_D_800BEC1C *) D_800BEC1C)->m158) = (u16) ((((Rec_func_800120FC_D_800BEC1C *) D_800BEC1C)->m158) & 0xFFDF);
            M2C_FIELD(((D_8011781C * 0x18) + D_80117818), M2C_UNK (**)(s32), 0x28)(D_8011781C);
        }
    }
}

