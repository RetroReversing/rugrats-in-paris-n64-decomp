#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Sets a 16-bit value on the sequence player with this id. A high-bit id selects the secondary slot and raises its 0x20 flag. */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0xFBC];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 volume;        /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x26];
    s16 secondaryVolume; /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd gSequencePlayers[];

static inline s32 findSequencePlayer(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(EntSnd)) {
        if (*((u8 *)&gSequencePlayers[0].busy + off) == 0 && *(s32 *)((u8 *)&gSequencePlayers[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

void func_8003DF54(s32 seqId, s16 value) {
    seqId = findSequencePlayer(seqId);
    if (seqId != -1) {
        if (seqId >= 0) {
            gSequencePlayers[seqId].volume = value;
        } else {
            seqId &= 0x7FFFFFFF;
            gSequencePlayers[seqId].secondaryVolume = value;
            gSequencePlayers[seqId].flags |= 0x20;
        }
    }
}
