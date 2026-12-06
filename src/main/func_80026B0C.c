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

M2C_UNK heapInsertFreeBlock(void *, M2C_UNK *);           /* extern */
extern void *gHeapRegions;

/* Moves every block on each heap region's pending list (offset 0x10) into its free list via heapInsertFreeBlock. */
void func_80026B0C(void) {
    M2C_UNK *block;
    void *region;

    region = gHeapRegions;
    if (region != NULL) {
        do {
            while (M2C_FIELD(region, M2C_UNK **, 0x10) != NULL) {
                block = M2C_FIELD(region, M2C_UNK **, 0x10);
                M2C_FIELD(region, M2C_UNK **, 0x10) = (M2C_UNK *) *block;
                heapInsertFreeBlock(region, block);
            }
            region = M2C_FIELD(region, M2C_UNK **, 0);
        } while (region != NULL);
    }
}

