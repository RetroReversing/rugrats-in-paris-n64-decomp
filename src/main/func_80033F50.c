#include "decompdecomp_sync_3b018c606fcc802d60e6.h"
#line 1 "func.c"
/* Clears an audio stream and binds its ROM source, ring buffer and DMA handle; the stream is ready only when both ROM and DMA are given. */ void func_80033F50(stream_t *s, u32 romAddr, void *ring, u32 ringSize, void *dma)
{
    bzero(s, 0x190);
    s->unk166 = 0x28;
    s->dma = dma;
    s->rom = romAddr;
    s->ring = ring;
    s->ring_size = ringSize;
    s->remaining = 0;
    osCreateMesgQueue(s->queue, &s->msg, 1);
    if (romAddr == 0 || dma == 0) {
        s->state = 0;
    } else {
        s->state = 1;
    }
    s->pending = 0;
    s->frames = s->words = s->rate = 0;
    s->bit_position = 0;
    s->fetched = 0;
    s->consumed = 0;
    s->write = 0;
    s->read = 0;
    s->max_frames = 2;
}

