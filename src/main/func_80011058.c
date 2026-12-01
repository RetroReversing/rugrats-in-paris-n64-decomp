#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80010998 (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8000D3D8(M2C_UNK *);                   /* extern */
M2C_UNK func_8000D408(M2C_UNK *);                   /* extern */
s32 func_8001BB48();                                /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern M2C_UNK D_8005CA2C;
extern M2C_UNK D_8005CA40;
extern M2C_UNK D_8005CA74;
extern M2C_UNK *D_800BEB18;
extern void *D_80117818;
extern M2C_UNK func_80010FE4;

void func_80011058(void) {
    s32 temp_s0;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(D_80117818, s32 *, 8);
    if (!(temp_v1 & 4)) {
        D_800BEB18 = &func_80010FE4;
        func_8000D3D8(&D_8005CA2C);
        return;
    }
    if ((temp_v1 & 1) && !(temp_v1 & 8)) {
        func_800278F8(0x14);
        temp_s0 = func_8001BB48();
        func_80021CB4(0x180);
        if (temp_s0 == 0) {
            func_8000D3D8(&D_8005CA40);
        } else {
            func_8000D408(&D_8005CA74);
        }
        M2C_FIELD(D_80117818, s32 *, 8) = (s32) (M2C_FIELD(D_80117818, s32 *, 8) | 8);
    }
}

