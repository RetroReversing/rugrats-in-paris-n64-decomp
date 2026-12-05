#include "common_exact_header_3b018c606fcc802d.h"

void initAudioStreamState(stream_t *s, u32 rom, void *ring, u32 ring_size, void *dma)
{
    bzero(s, 0x190);
    s->unk166 = 0x28;
    s->dma = dma;
    s->rom = rom;
    s->ring = ring;
    s->ring_size = ring_size;
    s->remaining = 0;
    osCreateMesgQueue(s->queue, &s->msg, 1);
    if (rom == 0 || dma == 0) {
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
