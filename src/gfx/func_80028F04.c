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

/* Decodes one texture's compressed 4x4-block stream into dst, using the codec table in hdr; runs of empty blocks are emitted as zeros and literal blocks are read bit-by-bit. */ void func_80028F04(TexHeader *hdr, u32 *src, s32 dims, u32 *dst) {
    u16 *runBits;
    s32 *litBase;
    u8 *data;
    s32 blockBytes;
    u32 cur;
    u32 next;
    s32 bits;
    s32 tableIdx;
    s32 code;
    TexCodec *codec;
    u16 *litBits;
    s32 *runBase;
    s32 strideBytes;
    s32 rows;
    s32 blocksPerRow;
    s32 blocksLeft;
    s32 blockCol;
    s32 rowSkip;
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
    blocksLeft = ((dims & 0xFFFF) / 4) * ((dims >> 16) / rows);
    blocksPerRow = (dims & 0xFFFF) / 4;
    strideBytes = (dims & 0xFFFF);
    blockBytes = (rows * (bpp << 2)) / 8;
    blockCol = 0;
    rowSkip = (rows - 1) * strideBytes;

    do {
        WGET(code, 4);
        if (code >= 13) {
            tableIdx = code - 13;
            WGET(code, runBits[tableIdx]);
            code += runBase[tableIdx];
            blocksLeft += -1 - code;
            while (code >= 0) {
                *dst = 0;
                *(u32 *)((u8 *)dst + strideBytes) = 0;
                dst++;
                blockCol++;
                if (blockCol == blocksPerRow) {
                    dst = (u32 *)((u8 *)dst + rowSkip);
                    blockCol = 0;
                }
                code--;
            }
        } else {
            tableIdx = code;
            WGET(code, litBits[tableIdx]);
            code += litBase[tableIdx];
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
            *(u32 *)((u8 *)dst + strideBytes) = word;
            blockCol++;
            dst++;
            if (blockCol == blocksPerRow) {
                dst = (u32 *)((u8 *)dst + rowSkip);
                blockCol = 0;
            }
            blocksLeft--;
        }
    } while (blocksLeft > 0);
}

