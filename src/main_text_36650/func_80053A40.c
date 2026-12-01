#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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
/* Sets n bytes at dst to the low byte of c. Writes the unaligned head and tail a byte or
   halfword at a time and the aligned middle a word at a time. Returns dst. */
#ifdef PORT
void *func_80053A40(void *dst, s32 c, u32 n)
#else
s32 func_80053A40(s32 dst, s32 c, u32 n)
#endif
{
    u32 pat;
#ifdef PORT
    u8 *p;
#else
    s32 p;
#endif
    u32 n_left;
    s32 words;

    if (n != 0) {
        pat = c & 0xFF;
        pat = pat | (pat << 8);
        pat = pat | (pat << 16);
        p = dst;
        n_left = n;
        #ifdef PORT
        if (((uintptr_t)p & 1)) {
#else
        if (p & 1) {
#endif
            *((s8 *)p) = pat;
            p += 1;
            n_left -= 1;
        }
        words = n_left >> 2;
        if (n_left >= 2) {
            #ifdef PORT
            if (((uintptr_t)p & 2)) {
#else
            if (p & 2) {
#endif
                *((s16 *)p) = pat;
                p += 2;
                n_left -= 2;
                words = n_left >> 2;
            }
        }
        words -= 1;
        if (words != -1) {
            do {
                *((s32 *)p) = pat;
                words -= 1;
                p += 4;
            } while (words != -1);
        }
        if (n_left & 2) {
            *((s16 *)p) = pat;
            p += 2;
        }
        if (n_left & 1) {
            *((s8 *)p) = pat;
        }
    }
    return dst;
}

