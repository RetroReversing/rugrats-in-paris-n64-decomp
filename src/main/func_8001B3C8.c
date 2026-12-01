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

s32 func_8001BD04(void); /* matched callee */
s32 func_8001BD24(void); /* matched callee */
u32 func_800289B8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
s32 osPfsFileState(M2C_UNK *, s32, M2C_UNK *);      /* extern */
s32 osPfsFreeBlocks(M2C_UNK *, u32 *);              /* extern */
extern s32 D_80000300;
extern M2C_UNK D_8005E2D0;
extern M2C_UNK D_8005E2E0;
extern M2C_UNK D_800C0600;

s32 func_8001B3C8(void) {
    u8 sp18[0x20];
    s32 sp38;
    u32 sp3C;
    M2C_UNK var_a2;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    u32 temp_v0;

    var_a2 = 0x4E524B45;
    if (D_80000300 == 0)
    {
        var_a2 = 0x4E524B50;
    }
    temp_v0 = func_800289B8(&D_800C0600, 0x3738, var_a2, &D_8005E2D0, &D_8005E2E0, &sp38);
    switch (temp_v0)
    {
    case 1:
        return 1;
    case 2:
        return 7;
    case 3:
    case 4:
        return 3;
    case 10:
        return 2;
    case 11:
        if (func_8001BD04() & 0xFF)
        {
            return 0xA;
        }
        return (-((func_8001BD24() & 0xFF) != 0) & 0xB) | 3;
    default:
        if (osPfsFreeBlocks(&D_800C0600, &sp3C) != 0)
        {
        case 0:
            return 0;
        }
        var_s0 = 0;
        sp38 = 0;
        do
        {
            temp_v0_2 = osPfsFileState(&D_800C0600, sp38, sp18) == 0;
            temp_v1 = sp38 + 1;
            sp38 = temp_v1;
            var_s0 += temp_v0_2;
        } while (temp_v1 < 0x10);
        if (var_s0 == 0x10)
        {
          var_v0 = 4;
        }
        else
        {
            if (sp3C == 0)
            {
                return 4;
            }
            var_v0 = -(sp3C < 0x200U) & 5;
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
}

