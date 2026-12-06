#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023E238 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029C88 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to setSoundEntityParams in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0x10C];
    s32 w110;          /* 0x110 */
    s32 w114;          /* 0x114 */
    u8 pad118[0xEA8];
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

/* Finds the idle sound entity with this id; returns its index, with bit 31 kept from the id, or -1. */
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

static inline void set_snd_91518(s32 arg0, s32 arg1, s32 arg2) {
    arg0 = find_snd(arg0);
    if (arg0 != -1) {
        if (arg0 >= 0) {
            gSequencePlayers[arg0].w110 = arg1;
            gSequencePlayers[arg0].w114 = arg2;
        } else {
            arg0 &= 0x7FFFFFFF;
            gSequencePlayers[arg0].wFE4 = arg1;
            gSequencePlayers[arg0].wFE8 = arg2;
            gSequencePlayers[arg0].flags |= 0x10;
        }
    }
}

/* Stores two parameter words in the sound entity matched by id, under the worker lock. */
/* Stores two parameter words (value1, value2) in the sound entity matched by id, under the worker lock, if audio is ready. */ void func_8003E408(s32 id, s32 value1, s32 value2) {
    if (gAudioReady != 0) {
        workerLockAcquire();
        set_snd_91518(id, value1, value2);
        workerLockRelease();
    }
}
