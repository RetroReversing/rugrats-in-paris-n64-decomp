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

M2C_UNK func_8000A758(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000A810(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000A868(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000B528(M2C_UNK);                     /* extern */
M2C_UNK func_8001D8E8(M2C_UNK);                     /* extern */
M2C_UNK func_80024E0C(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */

void func_8001B1FC(void) {
    M2C_UNK sp10;
    M2C_UNK sp14;

    func_8000A810(0, 0, 0);
    func_8000A810(1, 0, 0);
    func_8000A810(2, 0, 0);
    func_8000A810(3, 0, 0);
    func_8000A810(4, 0, 0);
    func_8000A810(5, 0, 0);
    func_8000B528(0xB3);
    func_8000B528(0xB6);
    func_8000A758(0, 0, 0);
    func_8000A758(1, 0, 0);
    func_8000A758(2, 0, 0);
    func_8000A758(3, 0, 0);
    func_8000A758(4, 0, 0);
    func_8000A758(5, 0, 0);
    func_80024E0C(0xB2, &sp10, &sp14);
    func_80024E0C(0xB4, &sp10, &sp14);
    func_8001D8E8(9);
    func_8000A868(0, 0, 0);
    func_8000A868(1, 0, 0);
    func_8000A868(2, 0, 0);
    func_8000A868(4, 0, 0);
    func_8000A868(5, 0, 0);
}

