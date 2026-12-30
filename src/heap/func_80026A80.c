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

void nodePoolPush(void **, void *); /* matched callee */
s32 heapFindRegion(s32, s32);                        /* extern */
void *unlinkHeapBlock(s32, s32);                      /* extern */
M2C_UNK checkHeapBlockGuards(void *);                      /* extern */
M2C_UNK reportFatalDebugMessage(M2C_UNK *);                   /* extern */
extern s32 gHeapRegions;

/* Returns the block at ptr to its region's node pool; halts on an address outside every region, returns 1 if released. */ s32 func_80026A80(s32 ptr) {
    s32 region;
    s32 released;
    void *block;

    region = heapFindRegion(gHeapRegions, ptr);
    if (region == 0) {
        reportFatalDebugMessage("Address OOR");
loop_2:
        goto loop_2;
    }
    block = unlinkHeapBlock(region + 0xC, ptr);
    if (block != NULL) {
        checkHeapBlockGuards(block);
        nodePoolPush(region + 0x10, block);
        released = 1;
    } else {
        released = 0;
    }
    return released;
}

