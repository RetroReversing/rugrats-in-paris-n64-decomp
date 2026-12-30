#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023DCD8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029728 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090FB8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0xFBC];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x26];
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd gSequencePlayers[];

static inline s32 find_snd(s32 id) {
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

extern u8 gAudioReady;

/* Enables or disables the sound for an entity sound id; returns 1 if the sound was found and audio is ready, else 0. */ s32 func_8003DEA8(s32 soundId, s32 enable) {
    if (gAudioReady != 0) {
        soundId = find_snd(soundId);
        if (soundId != -1) {
            if (soundId >= 0) {
                gSequencePlayers[soundId].bFC5 = (u8)enable == 0;
                return 1;
            }
        }
    }
    return 0;
}

