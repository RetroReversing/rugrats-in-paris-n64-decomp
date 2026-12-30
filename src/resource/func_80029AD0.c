#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern void mtxTranspose(void *, void *);
typedef struct { s32 u0; s32 idx; s32 u8; s32 uC; s32 u10; s32 u14; } S;
/* Steps the slot's index through table, clears its u8 flag, and transposes its 4x4 matrix at +0x14 in place. */ void func_80029AD0(S *slot, s32 *table) {
    s32 nextIdx = table[slot->idx];
    slot->u8 = 0;
    slot->idx = nextIdx;
    mtxTranspose(&slot->u14, &slot->u14);
}

