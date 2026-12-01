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

void func_8000D194(void *); /* matched callee */
void func_8000D38C(s32); /* matched callee */
s32 func_8001B604(void); /* matched callee */
M2C_UNK func_8000D3D8(M2C_UNK *);                   /* extern */
M2C_UNK func_8000E370(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800119AC(s32, void *, M2C_UNK);        /* extern */
s32 func_8001BC20(void *);                          /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
extern M2C_UNK D_8005B000;
extern M2C_UNK D_8005CB24;
extern M2C_UNK D_8005CBE4;
extern M2C_UNK D_8005CC08;
extern s32 D_800BF248;
extern s32 D_800C0C7C;
extern s32 D_800C1E38;
extern void *D_80117818;
extern M2C_UNK D_801188B0;
extern s32 D_801192C8[];
extern M2C_UNK func_8000B1F4;

void func_8000EC08(void) {
    M2C_UNK *var_a0;
    s32 temp_v0;

    if (!(M2C_FIELD(D_80117818, s32 *, 8) & 4)) {
        func_8000E370(&D_8005CB24, 0x180);
        func_800119AC(D_800C1E38, (D_801192C8[D_800C1E38] << 5) + (u8 *)&D_801188B0, 0x32);
        func_80021F90((D_800C1E38 + 0x104) & 0xFFFF, &func_8000B1F4);
        if (func_8001BC20((D_801192C8[D_800C1E38] << 5) + (u8 *)&D_801188B0) == 0)
        {
          func_8000D3D8(&D_8005CBE4);
        }
        else
        {
          func_8000D3D8(&D_8005CC08);
        }
        func_8000D194(D_80117818);
        D_800C0C7C = 0x168;
        return;
    }
    if (!(func_8001B604() & 0xFF)) {
        func_8000D38C((s32) &D_8005B000);
    }
    if (D_800C0C7C > 0) {
        temp_v0 = D_800C0C7C - D_800BF248;
        D_800C0C7C = temp_v0;
        if (temp_v0 <= 0) {
            func_8000D38C((s32) &D_8005B000);
        }
    }
}

