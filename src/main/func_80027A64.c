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

M2C_UNK func_80027DB0(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK D_80066E50;
extern void *D_80066EB8;
extern void *D_800BF254;
extern void *D_80117824;

typedef struct {
    void *m0;
    void *m4;
} Rec_func_80027A64_D_800BF254;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x8];
    s32 m10;
    char pad14[0x8];
    s32 m1C;
} Rec_func_80027A64_temp_v1;

void func_80027A64(s32 arg0) {
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v1;

    D_800BF254 = D_80066EB8;
    if (D_80066EB8 != NULL) {
        do {
            temp_v1 = (((Rec_func_80027A64_D_800BF254 *) D_800BF254)->m4);
            D_80117824 = temp_v1;
            if (((((Rec_func_80027A64_temp_v1 *) temp_v1)->m1C) & 1) || !(arg0 & 1)) {
                temp_v0_2 = (((Rec_func_80027A64_temp_v1 *) temp_v1)->m10) - 1;
                (((Rec_func_80027A64_temp_v1 *) temp_v1)->m10) = temp_v0_2;
                if (temp_v0_2 <= 0) {
                    (((Rec_func_80027A64_temp_v1 *) temp_v1)->m10) = 0;
                    func_80027DB0((((Rec_func_80027A64_temp_v1 *) temp_v1)->m4), &D_80066E50, 2);
                }
            }
            temp_v0 = (((Rec_func_80027A64_D_800BF254 *) D_800BF254)->m0);
            D_800BF254 = temp_v0;
        } while (temp_v0 != NULL);
    }
    D_800BF254 = NULL;
    D_80117824 = NULL;
}

