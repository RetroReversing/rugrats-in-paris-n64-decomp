#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0x10C];
    s32 w110;          /* 0x110 */
    s32 w114;          /* 0x114 */
    u8 pad118[0x410];
    u8 tbl528[0x80];   /* 0x528 */
    u8 pad5A8[0xA18];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x1E];
    s32 wFE4;          /* 0xFE4 */
    s32 wFE8;          /* 0xFE8 */
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd gSequencePlayers[];

/* Finds the sequence player slot for id (ignoring the top bit) that is not busy. Returns its index, with the top bit of id kept, or -1. */
static inline s32 findSequenceSlot(s32 id) {
    u32 slot = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 slotOffset = 0;

    for (; slot < 8; slot++, slotOffset += sizeof(EntSnd)) {
        if (*((u8 *)&gSequencePlayers[0].busy + slotOffset) == 0 && *(s32 *)((u8 *)&gSequencePlayers[0].id + slotOffset) == key) {
            return slot | (id & 0x80000000);
        }
    }
    return -1;
}

extern u8 gAudioReady;

/* Returns 1 if audio is ready and a sequence player for sequenceId is found, otherwise 0. */
s32 func_8003D8BC(s32 sequenceId) {
    if (gAudioReady != 0) {
        return findSequenceSlot(sequenceId) != -1;
    }
    return 0;
}

