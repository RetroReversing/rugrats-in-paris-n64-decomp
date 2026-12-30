#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023D76C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to ReleaseSoundEntity in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseSoundEntity in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct SndNode { struct SndNode *next; struct SndNode *prev; s32 h; } SndNode;

typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0x10C];
    s32 w110;          /* 0x110 */
    s32 w114;          /* 0x114 */
    u8 pad118[0x410];
    u8 tbl528[0x80];   /* 0x528 */
    u8 pad5A8[0x9D0];
    struct SndNode *listF78;   /* 0xF78 */
    struct SndNode *listF7C;   /* 0xF7C */
    u8 padF80[0x40];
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

extern SndNode *gSndFreeNodeList;
void stopSoundHandle(s32);

/* Releases a sound entity slot: deactivates it, stops its two playing lists, and moves those lists onto the free list. A handle with the high bit set only sets the entry's flag 0x8. */ /* Releases a sound entity slot: deactivates it, stops its two playing lists, and moves those lists onto the free list. */ void func_8003D93C(s32 entId) {
    SndNode *node;
    EntSnd *ent;
    EntSnd *entFree;
    SndNode *listTail;

    entId = find_snd(entId);
    if (entId == -1) {
        return;
    }
    if (entId >= 0) {
        if (gSequencePlayers[entId].active != 0 && gSequencePlayers[entId].busy == 0) {
            ent = &gSequencePlayers[entId];
            gSequencePlayers[entId].active = 0;
            for (node = ent->listF78; node != NULL; node = node->next) {
                stopSoundHandle(node->h);
            }
            for (node = ent->listF7C; node != NULL; node = node->next) {
                stopSoundHandle(node->h);
            }
            entFree = &gSequencePlayers[entId];
            listTail = entFree->listF78;
            if (listTail != NULL) {
                while (listTail->next != NULL) {
                    listTail = listTail->next;
                }
                if (gSndFreeNodeList != NULL) {
                    listTail->next = gSndFreeNodeList;
                    gSndFreeNodeList->prev = listTail;
                }
                gSndFreeNodeList = entFree->listF78;
                entFree->listF78 = NULL;
            }
            listTail = entFree->listF7C;
            if (listTail != NULL) {
                while (listTail->next != NULL) {
                    listTail = listTail->next;
                }
                if (gSndFreeNodeList != NULL) {
                    listTail->next = gSndFreeNodeList;
                    gSndFreeNodeList->prev = listTail;
                }
                gSndFreeNodeList = entFree->listF7C;
                entFree->listF7C = NULL;
            }
        }
    } else {
        entId &= 0x7FFFFFFF;
        if (gSequencePlayers[entId].active != 0 && gSequencePlayers[entId].busy == 0) {
            gSequencePlayers[entId].flags |= 8;
        }
    }
}

