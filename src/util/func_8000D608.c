#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct S0D608 { void *ptr; s32 min; s32 max; s32 flags; } S0D608;
extern void stepFlagBit(void *, s32, s32, s32);
extern void stepByteValue(void *, s8, u8, u8, s32);
extern void stepRangedValue(void *, s16, s16, s16, s32);
extern void stepIntValue(void *, s32, s32, s32, s32);
/* Dispatches on the range's mode (flags >> 1) to one of four update routines, passing the value, min/max and the wrap bit (flags & 1). */ void func_8000D608(S0D608 *range, s32 value) {
    s32 wrap = range->flags & 1;
    switch (range->flags >> 1) {
        case 0:
            stepFlagBit(range->ptr, value, range->max, wrap);
            break;
        case 1:
            stepByteValue(range->ptr, value, range->min, range->max, wrap);
            break;
        case 2:
            stepRangedValue(range->ptr, value, range->min, range->max, wrap);
            break;
        default:
            stepIntValue(range->ptr, value, range->min, range->max, wrap);
            break;
    }
}

