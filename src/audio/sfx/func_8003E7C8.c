#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023E5F8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A048 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800918D8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 gAudioReady;

/* Returns the bFC4 flag of the sequence player playing soundId, or 0 when audio is not ready or no such sound is active. */ s32 func_8003E7C8(s32 soundId) {
    s32 slot;

    if (gAudioReady != 0) {
        slot = find_snd(soundId);
        if (slot != -1) {
            return gSequencePlayers[slot].bFC4;
        }
    }
    return 0;
}

