#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to updateAudioStream in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct Stream {
    u8 pad0[0x190];
    s32 (*readAsync)(u8 *, void *, s32, void *);
    u8 *src;
    u8 *ring;
    u32 ringSize;
    u32 buf[0x400];
    u16 frameCount;
    u16 w2;
    u32 remain;
    u32 x11A8;
    u8 queue[0x1C];
    u32 x11C8;
    u32 consumedSrcPos;
    u32 pos;
    u32 ringReadPos;
    u32 ringWritePos;
    s8 pending;
    s8 mode;
    s8 budget;
} Stream;
s32 osRecvMesg(void *, s32, s32);
s32 readAudioFrame(void *, void *);
s32 bzero(void *, s32);
/* Per-tick audio stream pump: completes the pending ROM read, starts the next one,
 * decodes up to `budget` frames into the output ring, and pads with silence at the end. */
/* Per-tick audio stream pump: completes the pending ROM read, starts the next one, decodes up to budget frames into the output ring, and pads with silence at the end. */ void func_80034014(Stream *stream) {
    s32 budget;
    u32 s1, s2, v1;
    s32 readLen;
    budget = stream->budget;
    if (stream->pending != 0 && osRecvMesg(stream->queue, 0, 0) >= 0) {
        if (stream->pos == 0) {
            stream->frameCount = (stream->buf[1] >> 16) & 0xFFFF;
            stream->w2 = stream->buf[1] & 0xFFFF;
            stream->remain = stream->buf[2] & 0xFFFFFF;
            stream->x11C8 = 0x60;
        }
        stream->pos += 0x400;
        if (stream->remain > 0x100) {
            stream->remain -= 0x100;
        } else {
            stream->remain = 0;
        }
        stream->pending = 0;
    }
    if (stream->pending == 0 && (stream->mode == 1 || stream->mode == 2 || stream->mode == 3)) {
        if (stream->pos - stream->consumedSrcPos < 0xC01) {
            if (stream->pos == 0) {
                readLen = 0x400;
            } else {
                if (stream->remain > 0x100) readLen = 0x400;
                else readLen = stream->remain * 4;
            }
            if (readLen > 0) {
                stream->pending = 1;
                stream->readAsync(stream->src + stream->pos, (u8 *)stream + 0x1A0 + ((stream->pos & 0xFFF) >> 3) * 8, readLen, stream->queue);
            }
        }
    }
    while (stream->ringWritePos - stream->ringReadPos < stream->ringSize - 0xA0 && (stream->mode == 1 || stream->frameCount > 0) &&
           ((stream->pos != 0 && stream->remain == 0) || stream->pos - stream->consumedSrcPos >= 0x25) && budget > 0) {
        readAudioFrame(stream, stream->ring + ((stream->ringWritePos % stream->ringSize) >> 2) * 8);
        stream->consumedSrcPos = (stream->x11C8 >> 3) & ~3;
        stream->ringWritePos += 0xA0;
        stream->frameCount--;
        if (stream->frameCount == 0) stream->x11A8 = stream->ringSize;
        budget--;
    }
    if ((stream->mode == 3 || stream->mode == 4) && stream->frameCount <= 0) {
        while (stream->ringWritePos - stream->ringReadPos < stream->ringSize - 0xA0 && budget > 0) {
            bzero(stream->ring + ((stream->ringWritePos % stream->ringSize) >> 2) * 8, 0x140);
            stream->ringWritePos += 0xA0;
            budget--;
        }
    }
    if (stream->mode == 1 && stream->ringWritePos - stream->ringReadPos >= stream->ringSize - 0x140) stream->mode = 2;
}
