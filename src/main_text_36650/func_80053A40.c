#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800B3150 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F6F0 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056150 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800837E0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075FE0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DCC0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800224A0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057D30 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in memset in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Sets n bytes at dst to the low byte of value. Writes the unaligned head and tail a byte or
   halfword at a time and the aligned middle a word at a time. Returns dst. */
#ifdef PORT
void *func_80053A40(void *dst, s32 value, u32 n)
#else
s32 func_80053A40(s32 dst, s32 value, u32 n)
#endif
{
    u32 fillPattern;
#ifdef PORT
    u8 *cursor;
#else
    s32 cursor;
#endif
    u32 remaining;
    s32 wordCount;

    if (n != 0) {
        fillPattern = value & 0xFF;
        fillPattern = fillPattern | (fillPattern << 8);
        fillPattern = fillPattern | (fillPattern << 16);
        cursor = dst;
        remaining = n;
        #ifdef PORT
        if (((uintptr_t)cursor & 1)) {
#else
        if (cursor & 1) {
#endif
            *((s8 *)cursor) = fillPattern;
            cursor += 1;
            remaining -= 1;
        }
        wordCount = remaining >> 2;
        if (remaining >= 2) {
            #ifdef PORT
            if (((uintptr_t)cursor & 2)) {
#else
            if (cursor & 2) {
#endif
                *((s16 *)cursor) = fillPattern;
                cursor += 2;
                remaining -= 2;
                wordCount = remaining >> 2;
            }
        }
        wordCount -= 1;
        if (wordCount != -1) {
            do {
                *((s32 *)cursor) = fillPattern;
                wordCount -= 1;
                cursor += 4;
            } while (wordCount != -1);
        }
        if (remaining & 2) {
            *((s16 *)cursor) = fillPattern;
            cursor += 2;
        }
        if (remaining & 1) {
            *((s8 *)cursor) = fillPattern;
        }
    }
    return dst;
}
