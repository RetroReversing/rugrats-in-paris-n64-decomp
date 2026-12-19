#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

s32 aabbOverlaps();
extern char gOverlapSetPool[];

/* Clears obj's four overlap slots, then fills them with the entries of overlap set setIdx whose bounding box overlaps obj's (up to four). */ void func_80000888(void *obj, s32 setIdx) {
    volatile u64 frameFill;
    s32 found;
    s32 entry;
    u32 i;
    void *set;
    void *slot;
    void *clearPtr;

    set = (setIdx * 0x34) + gOverlapSetPool;
    found = 3;
    clearPtr = obj + 0xC;
    do {
        M2C_FIELD(clearPtr, s32 *, 0x1D8) = 0;
        found -= 1;
        clearPtr -= 4;
    } while (found >= 0);
    i = 0;
    entry = M2C_FIELD(set, s32 *, 0x10);
    found = 0;
    if (M2C_FIELD(set, u32 *, 8) != 0) {
        slot = obj;
        do {
            if (aabbOverlaps(obj + 0x1C0, entry + 0x14) & 0xFF) {
do {
                M2C_FIELD(slot, s32 *, 0x1D8) = entry; } while (0); slot += 4;
                found += 1;
}
            i += 1;
            entry += 0x40;
        } while ((i < (u32) M2C_FIELD(set, u32 *, 8)) & (found < 4));
    }
}

