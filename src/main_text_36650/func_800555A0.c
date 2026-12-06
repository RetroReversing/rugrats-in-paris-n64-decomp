#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Compares at most n bytes of str1 and str2 and returns the difference of the first bytes that differ, or 0. Byte-wise until both pointers share alignment, then compares whole words and falls back to bytes for the tail. */
s32 func_800555A0(u8 *str1, u8 *str2, u32 n) {
    s32 diff;
    register u32 wordCount;
    register u32 word1, word2;

#ifdef PORT
    if (((uintptr_t)(str1 - str2) & 3) == 0) goto aligned;
#else
    if (((u32)(str1 - str2) & 3) == 0) goto aligned;
#endif
bytes:
    while (--n != (u32)-1) {
        word1 = *str1++;
        diff = word1 - *str2++;
        if ((diff != 0) | (word1 == 0)) return diff;
    }
    return 0;
aligned:
#ifdef PORT
    while ((uintptr_t)str1 & 3) {
#else
    while ((u32)str1 & 3) {
#endif
        if (--n == (u32)-1) return 0;
        word1 = *str1++;
        diff = word1 - *str2++;
        if ((diff != 0) | (word1 == 0)) return diff;
    }
    wordCount = n;
    wordCount >>= 2;
    wordCount -= 1;
    if (wordCount != (u32)-1) do {
        word1 = *(u32 *)str1; str1 += 4;
        word2 = *(u32 *)str2; str2 += 4;
        diff = word1 - word2;
        if (diff) {
            if (!(word1 & 0xff000000)) diff = 0xff000000;
            else if (!(word1 & 0xff0000)) diff = 0xffff0000;
            else if (!(word1 & 0xff00)) diff = 0xffffff00;
            else return diff;
            return (word1 & diff) - (word2 & diff);
        }
        if (!(word1 << 24) || !(word1 & 0xff00) || !(word1 & 0xff0000) || !(word1 & 0xff000000)) return diff;
    } while (--wordCount != -1);
    n &= 3;
    goto bytes;
}

