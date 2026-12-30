#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    char pad_head[0x18A];
    s16 a;
    s16 b;
    char pad_a[0x12];
    u32 buf[0x400];
    char pad1[0x28];
    s32 pos;
} Reader;
void bzero(void *, s32);
void decodeAudioSubframes(void *, s16 *, s16 *, s16 *, s16 *, s16 *, s16 *, s32);
#define GETBITS(dst, n) \
    if (bitsAvail > (n)) { \
        (dst) = curWord & ((1 << (n)) - 1); \
        curWord >>= (n); \
        bitsAvail -= (n); \
    } else { \
        bitPos += 32; \
        (dst) = curWord & ((1 << bitsAvail) - 1); \
        curWord = reader->buf[(bitPos >> 5) & 0x3ff]; \
        if (bitsAvail != (n)) { \
            (dst) |= (curWord & ((1 << ((n) - bitsAvail)) - 1)) << bitsAvail; \
        } \
        curWord >>= (n) - bitsAvail; \
        bitsAvail += 32 - (n); \
    }

/* Reads one audio frame from the bit stream: either a silent frame (zeroes outBuf) or
 * a block of 4 subframes decoded into outBuf. Advances the read position past the bits used. */
s32 func_800349A0(Reader *reader, s32 outBuf) {
    s16 stageBits[8];
    s16 scales[4];
    s16 modes[4];
    s16 shifts[4];
    s16 offsets[4];
    s16 codes[4][13];
    s32 unused0;
    s32 bitsAvail;
    u32 curWord;
    s32 bitPos;
    s32 unused1;
    s32 i;

    bitPos = reader->pos;
    curWord = reader->buf[(bitPos >> 5) & 0x3ff] >> (bitPos & 0x1f);
    bitsAvail = 32 - (bitPos & 0x1f);
    if (reader->a == 0 && reader->b == 0) {
        GETBITS(i, 1);
        if (i != 0) {
            GETBITS(reader->b, 4);
            reader->b++;
        } else {
            GETBITS(reader->a, 7);
            reader->a++;
        }
    }
    if (reader->b != 0) {
        bzero((void *)outBuf, 0x140);
        reader->b--;
    } else {
        GETBITS(stageBits[0], 6);
        GETBITS(stageBits[1], 6);
        GETBITS(stageBits[2], 5);
        GETBITS(stageBits[3], 5);
        GETBITS(stageBits[4], 4);
        GETBITS(stageBits[5], 4);
        GETBITS(stageBits[6], 3);
        GETBITS(stageBits[7], 3);
        for (i = 0; i < 4; i++) {
            GETBITS(scales[i], 7);
            GETBITS(shifts[i], 2);
            GETBITS(modes[i], 2);
            GETBITS(offsets[i], 6);
            GETBITS(codes[i][0], 3);
            GETBITS(codes[i][1], 3);
            GETBITS(codes[i][2], 3);
            GETBITS(codes[i][3], 3);
            GETBITS(codes[i][4], 3);
            GETBITS(codes[i][5], 3);
            GETBITS(codes[i][6], 3);
            GETBITS(codes[i][7], 3);
            GETBITS(codes[i][8], 3);
            GETBITS(codes[i][9], 3);
            GETBITS(codes[i][10], 3);
            GETBITS(codes[i][11], 3);
            GETBITS(codes[i][12], 3);
        }
        reader->a--;
        decodeAudioSubframes(reader, stageBits, scales, shifts, modes, offsets, codes[0], outBuf);
    }
    reader->pos = (bitPos & ~0x1f) - bitsAvail + 32;
    return 0;
}
