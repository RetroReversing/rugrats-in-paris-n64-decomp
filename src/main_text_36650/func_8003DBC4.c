#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023D9F4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to sndStopEntity in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DBC4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
    u8 padFEF[1];
    s32 wFF0;          /* 0xFF0 */
    u8 padFF4[4];
} EntSnd;

extern EntSnd D_8006AEE4[];

static inline s32 find_snd(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(EntSnd)) {
        if (*((u8 *)&D_8006AEE4[0].busy + off) == 0 && *(s32 *)((u8 *)&D_8006AEE4[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

extern SndNode *D_8006AEE0;
void func_800465F8(s32);

/* Stops a sound entity's nodes and returns both node lists to the free list; otherwise clears its wFF0 when not busy. */ /* Stops the sound entry for id: stops its active nodes and moves both node lists onto the free list; otherwise clears the entry's wFF0 when not busy. */ void func_8003DBC4(s32 entIndex) {
    SndNode *node;
    EntSnd *ent;
    EntSnd *entFree;
    SndNode *listTail;

    entIndex = find_snd(entIndex);
    if (entIndex == -1) {
        return;
    }
    if (entIndex >= 0) {
        if (D_8006AEE4[entIndex].active != 0 && D_8006AEE4[entIndex].busy == 0) {
            ent = &D_8006AEE4[entIndex];
            D_8006AEE4[entIndex].active = 0;
            for (node = ent->listF78; node != NULL; node = node->next) {
                func_800465F8(node->h);
            }
            for (node = ent->listF7C; node != NULL; node = node->next) {
                func_800465F8(node->h);
            }
            entFree = &D_8006AEE4[entIndex];
            listTail = entFree->listF78;
            if (listTail != NULL) {
                while (listTail->next != NULL) {
                    listTail = listTail->next;
                }
                if (D_8006AEE0 != NULL) {
                    listTail->next = D_8006AEE0;
                    D_8006AEE0->prev = listTail;
                }
                D_8006AEE0 = entFree->listF78;
                entFree->listF78 = NULL;
            }
            listTail = entFree->listF7C;
            if (listTail != NULL) {
                while (listTail->next != NULL) {
                    listTail = listTail->next;
                }
                if (D_8006AEE0 != NULL) {
                    listTail->next = D_8006AEE0;
                    D_8006AEE0->prev = listTail;
                }
                D_8006AEE0 = entFree->listF7C;
                entFree->listF7C = NULL;
            }
        }
        D_8006AEE4[entIndex].busy = 1;
    } else {
        entIndex &= 0x7FFFFFFF;
        if (D_8006AEE4[entIndex].active != 0 && D_8006AEE4[entIndex].busy == 0) {
            D_8006AEE4[entIndex].wFF0 = 0;
        }
    }
}

