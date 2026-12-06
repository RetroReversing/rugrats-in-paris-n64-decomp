#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80241960 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BCA0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to binarySearchRecords in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Binary-searches count records of stride bytes starting at base (1-based indexing); compare(key, record) orders them. Returns the matching record, or 0 if none matches. */
s32 func_800425D0(s32 key, s32 base, s32 count, s32 stride, s32 (*compare)(s32, s32)) {
    s32 record, index, midIndex, cmp, hi, lo;

    if (count != 0) {
        lo = 1;
        hi = count;
        do {
            midIndex = (lo + hi) >> 1;
            index = midIndex - 1;
            record = base + stride * index;
            cmp = compare(key, record);
            if (cmp == 0) {
                return record;
            }
            if (cmp < 0) {
                hi = index;
            } else {
                lo = midIndex + 1;
            }
        } while (hi >= lo);
    }
    return 0;
}

