#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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

/* Returns the index of the idle entry whose id matches, keeping the high bit of the id in the result; -1 if none. */
static inline s32 findSoundEntry(s32 id) {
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

/* Writes a 16-bit parameter to the entry found for this id: field hFC2 for a normal entry, or hFEC plus flag 0x20 when the id has its high bit set. */
static inline void setSoundEntryParam(s32 entry, s16 value) {
    entry = findSoundEntry(entry);
    if (entry != -1) {
        if (entry >= 0) {
            gSequencePlayers[entry].hFC2 = value;
        } else {
            entry &= 0x7FFFFFFF;
            gSequencePlayers[entry].hFEC = value;
            gSequencePlayers[entry].flags |= 0x20;
        }
    }
}

/* Sets a sound entry's parameter while holding the audio worker lock, but only once audio is ready. */
void func_8003E02C(s32 soundId, s16 value) {
    if (gAudioReady != 0) {
        workerLockAcquire();
        setSoundEntryParam(soundId, value);
        workerLockRelease();
    }
}
