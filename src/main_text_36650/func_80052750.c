#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800B17D0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B7D0 in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053D50 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087420 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082480 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074A80 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079210 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023FC0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017D9C0 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801939C0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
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

s32 siDeviceBusy(void); /* matched callee */
extern M2C_UNK D_A0000000;

/* Writes a word to a serial-interface register through the uncached segment, failing with -1 while the SI device is busy. */ s32 func_80052750(s32 devAddr, s32 data) {
    if (siDeviceBusy() != 0) {
        return -1;
    }
    *(volatile u32 *)(devAddr | 0xA0000000U) = data;
    return 0;
}

