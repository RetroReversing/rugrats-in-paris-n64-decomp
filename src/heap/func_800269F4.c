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

s32 heapFindRegion(s32, s32);                        /* extern */
s32 unlinkHeapBlock(s32, s32);                        /* extern */
M2C_UNK heapInsertFreeBlock(s32, s32);                    /* extern */
M2C_UNK checkHeapBlockGuards(s32);                         /* extern */
M2C_UNK reportFatalDebugMessage(M2C_UNK *);                   /* extern */
extern s32 gHeapRegions;

/* Frees a heap block at ptr by returning it to its region's free list; halts on an address outside every region, returns 1 if freed. */ s32 func_800269F4(s32 ptr) {
    s32 region;
    s32 block;
    s32 freed;

    region = heapFindRegion(gHeapRegions, ptr);
    if (region == 0) {
        reportFatalDebugMessage("Address OOR");
loop_2:
        goto loop_2;
    }
    block = unlinkHeapBlock(region + 0xC, ptr);
    if (block != 0) {
        checkHeapBlockGuards(block);
        heapInsertFreeBlock(region, block);
        freed = 1;
    } else {
        freed = 0;
    }
    return freed;
}

