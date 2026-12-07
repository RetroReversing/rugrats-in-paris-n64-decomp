#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct TexCodec {
    s32 dataOffset;
    u16 bitsPerPixel;
    u16 litBits[13];
    u16 runBits[4];
    s32 litBase[13];
    s32 runBase[3];
} TexCodec;

typedef struct {
    u16 rows;
    u16 numCodecs;
    TexCodec codecs[1];
} TexHeader;

#define WGET(dst, N)                                \
    {                                               \
        s32 n = (N);                                \
        dst = 0;                                    \
        if (bits < n) {                             \
            dst = cur >> (32 - (N));                \
            cur = next;                             \
            next = *src++;                          \
            n -= bits;                              \
            bits = 32;                              \
        }                                           \
        dst |= cur >> (32 - n);                     \
        bits -= n;                                  \
        cur <<= n;                                  \
    }

#define BGET(dst)                                   \
    {                                               \
        s32 bn = bpp;                               \
        dst = 0;                                    \
        if (bbits < bn) {                           \
            dst = bcur >> (8 - bn);                 \
            bcur = bnext;                           \
            bnext = *bp++;                          \
            bn -= bbits;                            \
            bbits = 8;                              \
        }                                           \
        dst |= bcur >> (8 - bn);                    \
        bbits -= bn;                                \
        bcur <<= bn; bcur &= 0xFF; \
    }

void func_80028F04(TexHeader *hdr, u32 *src, s32 dims, u32 *dst) {
    u16 *runBits;
    s32 *litBase;
    u8 *data;
    s32 blockBytes;
    u32 cur;
    u32 next;
    s32 bits;
    s32 idx;
    s32 code;
    TexCodec *codec;
    u16 *litBits;
    s32 *runBase;
    s32 stride;
    s32 rows;
    s32 blocksX;
    s32 count;
    s32 col;
    s32 skip;
    s32 bpp;
    u8 *bp;
    u32 bcur;
    u32 bnext;
    s32 bbits;
    u32 word;
    s32 p;

    cur = *src++;
    next = *src++;
    bits = 26;
    code = cur >> 26;
    cur <<= 6;
    codec = &hdr->codecs[code];
    rows = hdr->rows;
    bpp = codec->bitsPerPixel;
    data = (u8 *)&hdr->codecs[hdr->numCodecs] + codec->dataOffset;
    litBits = codec->litBits;
    litBase = codec->litBase;
    runBits = codec->runBits;
    runBase = codec->runBase;
    count = ((dims & 0xFFFF) / 4) * ((dims >> 16) / rows);
    blocksX = (dims & 0xFFFF) / 4;
    stride = (dims & 0xFFFF);
    blockBytes = (rows * (bpp << 2)) / 8;
    col = 0;
    skip = (rows - 1) * stride;

    do {
        WGET(code, 4);
        if (code >= 13) {
            idx = code - 13;
            WGET(code, runBits[idx]);
            code += runBase[idx];
            count += -1 - code;
            while (code >= 0) {
                *dst = 0;
                *(u32 *)((u8 *)dst + stride) = 0;
                dst++;
                col++;
                if (col == blocksX) {
                    dst = (u32 *)((u8 *)dst + skip);
                    col = 0;
                }
                code--;
            }
        } else {
            idx = code;
            WGET(code, litBits[idx]);
            code += litBase[idx];
            bp = data + code * blockBytes;
            bcur = *bp++;
            bnext = *bp++;
            bbits = 8;
            BGET(code); word = code << 24;
            BGET(code); word |= code << 16;
            BGET(code); word |= code << 8;
            BGET(code); word |= code;
            dst[0] = word;
            BGET(code); word = code << 24;
            BGET(code); word |= code << 16;
            BGET(code); word |= code << 8;
            BGET(code); word |= code;
            *(u32 *)((u8 *)dst + stride) = word;
            col++;
            dst++;
            if (col == blocksX) {
                dst = (u32 *)((u8 *)dst + skip);
                col = 0;
            }
            count--;
        }
    } while (count > 0);
}

