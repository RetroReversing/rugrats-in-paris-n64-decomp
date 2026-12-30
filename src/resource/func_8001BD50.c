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

s32 streamReadChunk();
s32 fillBytes();
s32 osInvalDCache();
s32 osInvalICache();
s32 osWritebackDCacheAll();
extern s32 gStreamTable;

/* Finds the stream table entry for id, flushes its RAM range from the caches, reads its chunk from ROM, and zero-fills its BSS range. */ void func_8001BD50(s32 id) {
    s32 *__base_D_8005E2F0;
    s32 readCount;
    char *entry;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v0;
    s32 temp;

    { __base_D_8005E2F0 = &gStreamTable;
 entry = __base_D_8005E2F0; }
    if ((*__base_D_8005E2F0) != id) {
        while (1) {
            temp = *(s32 *)entry;
            temp_v0 = temp;
            entry += 0x18;
            if (temp_v0 != -2) {
                if (*(s32 *)entry == id) {
                    goto block_3;
                }
            } else {
                break;
            }
        }
    } else {
block_3:
        if (M2C_FIELD(entry, s32 *, 0) != -2) {
            osWritebackDCacheAll();
            do { temp_a0 = M2C_FIELD(entry, s32 *, 8); } while (0);
            do { osInvalICache(temp_a0, M2C_FIELD(entry, s32 *, 0xC) - temp_a0); } while (0);
            do { temp_a0_2 = M2C_FIELD(entry, s32 *, 8); } while (0);
            do { osInvalDCache(temp_a0_2, M2C_FIELD(entry, s32 *, 0xC) - temp_a0_2); } while (0);
            do { streamReadChunk(M2C_FIELD(entry, s32 *, 4), M2C_FIELD(entry, s32 *, 8), &readCount); } while (0);
            temp_a0_3 = M2C_FIELD(entry, s32 *, 0x10);
            fillBytes(temp_a0_3, 0, M2C_FIELD(entry, s32 *, 0x14) - temp_a0_3);
        }
    }
}

