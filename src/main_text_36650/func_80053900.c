#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Compares count bytes at left and right like memcmp, returning the first difference or 0; compares whole words once both pointers are aligned. */ s32 func_80053900(u8 *left, u8 *right, u32 count) {
    s32 diff;
    u32 remainder;

    if (count == 0) {
        return 0;
    }

    if (((u32)left - (u32)right) & 3) {
        while (count-- != 0) {
            diff = *left++ - *right++;
            if (diff != 0) {
                return diff;
            }
        }
        return 0;
    }

    if ((u32)left & 1) {
        diff = *left++ - *right++;
        if (diff != 0) {
            return diff;
        }
        count -= 1;
    }

    if (count >= 2 && ((u32)left & 2)) {
        diff = *(u16 *)left - *(u16 *)right;
        right += 2;
        left += 2;
        if (diff != 0) {
            return diff;
        }
        count -= 2;
    }

    remainder = count;
    count = remainder >> 2;
    while (count-- != 0) {
        diff = *(u32 *)left - *(u32 *)right;
        right += 4;
        left += 4;
        if (diff != 0) {
            return diff;
        }
    }

    if (remainder & 2) {
        diff = *(u16 *)left - *(u16 *)right;
        right += 2;
        left += 2;
        if (diff != 0) {
            return diff;
        }
    }

    if (remainder & 1) {
        diff = *left - *right;
        if (diff != 0) {
            return diff;
        }
    }

    return 0;
}

