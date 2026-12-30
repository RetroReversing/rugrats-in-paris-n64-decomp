#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern char gTextCharTable[];

/* Converts up to maxLen game-encoded text bytes in src to ASCII in dst, NUL-terminated. Codes outside the table range become '*'. An all-zero maxLen-16 field is filled with '*'. */ void func_800118EC(u8 *src, s32 maxLen, u8 *dst) {
    u8 pad[1];
    s32 i;
    s32 outIdx;
    const char *charTable = gTextCharTable;

    if (maxLen == 0x10 && src[0] == 0) {
        for (i = 0, outIdx = 0; i < maxLen; i++) {
            dst[outIdx++] = '*';
        }
    } else {
        outIdx = 0;
        for (i = 0; i < maxLen; i++) {
            u8 c = src[i];
            if (c == 0) {
                break;
            }
            if (c < 0x0F || c > 0x41) {
                dst[outIdx++] = '*';
            } else {
                dst[outIdx++] = charTable[c - 0x0F];
            }
        }
    }
    dst[outIdx] = 0;
}

