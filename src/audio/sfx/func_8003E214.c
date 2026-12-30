#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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
extern u8 gAudioReady;
void workerLockAcquire(void);
void workerLockRelease(void);

/* Finds the sound slot for an id: a free slot (busy == 0) whose id matches. Returns the slot index, with bit 31 carried over from the id, or -1. */
static inline s32 findSoundSlot(s32 id) {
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

/* Marks the slot found for soundId as stopped (or clears its flag bit 3 for negative ids). */
static inline void stopSoundSlot(s32 soundId) {
    soundId = findSoundSlot(soundId);
    if (soundId != -1) {
        if (soundId >= 0) {
            gSequencePlayers[soundId].active = 1;
        } else {
            gSequencePlayers[soundId & 0x7FFFFFFF].flags &= 0xF7;
        }
    }
}

/* Stops the entity sound with the given id, under the worker lock, once audio is ready. */
void func_8003E214(s32 soundId) {
    if (gAudioReady != 0) {
        workerLockAcquire();
        stopSoundSlot(soundId);
        workerLockRelease();
    }
}
