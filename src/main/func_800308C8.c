#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern u8 gLzssWindow[4096];

/* LZSS decompressor: a 4 KB ring window, pre-filled with spaces, supplies back-references
 * for the literal and copy codes in srcBuf, writing the output to dstBuf. */
void func_800308C8(u8 *srcBuf, u8 *dstBuf, s32 srcLen) {
    s32 i, j, k, windowPos;
    u8 byte;
    u32 flagBits;
    u8 *srcPtr = srcBuf;

    for (i = 0; i < 0xFEE; i++) {
        gLzssWindow[i] = 0x20;
    }
    windowPos = 0xFEE;
    flagBits = 0;
    for (;;) {
        if (((flagBits >>= 1) & 0x100) == 0) {
            if (srcPtr - srcBuf >= srcLen) break;
            byte = *srcPtr++;
            flagBits = byte | 0xFF00;
        }
        if (flagBits & 1) {
            if (srcPtr - srcBuf >= srcLen) break;
            byte = *srcPtr++;
            *dstBuf++ = byte;
            gLzssWindow[windowPos++] = byte;
            windowPos &= 0xFFF;
        } else {
            if (srcPtr - srcBuf >= srcLen) break;
            i = *srcPtr++;
            if (srcPtr - srcBuf >= srcLen) break;
            j = *srcPtr++;
            i |= (j & 0xF0) << 4;
            j = (j & 0xF) + 2;
            for (k = 0; k <= j; k++) {
                byte = gLzssWindow[(i + k) & 0xFFF];
                *dstBuf++ = byte;
                gLzssWindow[windowPos++] = byte;
                windowPos &= 0xFFF;
            }
        }
    }
}
