#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023D64C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002909C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009092C in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80090FB8 in TWINE (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0xFBC];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u16 hFC6;          /* 0xFC6 */
    u8 padFC8[0x24];
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd gSequencePlayers[];

static inline s32 findSequencePlayer(s32 soundId) {
    u32 i = 0;
    s32 key = soundId & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(EntSnd)) {
        if (*((u8 *)&gSequencePlayers[0].busy + off) == 0 && *(s32 *)((u8 *)&gSequencePlayers[0].id + off) == key) {
            return i | (soundId & 0x80000000);
        }
    }
    return -1;
}

extern u8 gAudioReady;

/* Returns the u16 field at 0xFC6 of the idle sequence player that holds soundId, or 0 if audio is not ready or none matches. */
s32 func_8003D81C(s32 soundId) {
    if (gAudioReady != 0) {
        soundId = findSequencePlayer(soundId);
        if (soundId != -1) {
            if (soundId >= 0) {
                return gSequencePlayers[soundId].hFC6;
            }
        }
    }
    return 0;
}
