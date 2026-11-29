/* decompdecomp donor translation unit v1 */

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    unsigned char pad0000[0x166];
    short unk166;
    unsigned char pad0168[0x28];
    void *dma;
    u32 rom;
    void *ring;
    u32 ring_size;
    u32 data[0x400];
    u16 frames;
    u16 rate;
    u32 words;
    u32 remaining;
    unsigned char queue[0x18];
    void *msg;
    u32 bit_position;
    u32 consumed;
    u32 fetched;
    u32 read;
    u32 write;
    u8 pending;
    u8 state;
    u8 max_frames;
} stream_t;

extern void bzero(void *address, int length);
extern void osCreateMesgQueue(void *queue, void *msg, int count);

