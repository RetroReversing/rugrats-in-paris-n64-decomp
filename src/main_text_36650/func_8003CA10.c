#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 startSoundNote(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 processSoundRequest(void *, s32, s32);
s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 gSeqMidiBankIndex;
extern u8 gSeqPlayerFlagBit;

typedef struct { s32 w[2]; } Pair;
typedef struct { u16 hi; u8 mid; u8 lo; u8 pad[4]; } TabEnt;
typedef struct SndNode {
    struct SndNode *next;
    struct SndNode *prev;
    s32 id;
    u32 time;
    Pair pos;
} SndNode;
typedef struct {
    Pair pos;
    u32 time;
    u8 *ptr;
    u8 pad[0x14];
    u8 chan;
    s8 sA;
    s8 sB;
    u8 key;
} Ent;
typedef struct { u8 pad[0x568]; Ent e; } EV;
typedef struct {
    u8 pad0[4];
    TabEnt *tab;
    u8 map[0x80];
    TabEnt *tab2;
    u8 map2[0x84];
    u32 mask[4];
    u32 now;
    u8 pad124[0x404];
    u8 ctab[0x40];
    Ent ents[64];
    u8 pad_f68[0x10];
    SndNode *head;
    u32 padF7C;
    s32 patch[10];
    u8 padFA8[0x20];
    u8 padFC8[0x28];
    s32 fF0;
    u8 fF4;
} SeqPlayer;
extern SeqPlayer *gSequenceState;
extern SndNode *gSndFreeNodeList;

/* Advances every active sequencer track: runs events whose time has come (patch changes, controller params, note-ons); returns 1 if any track is still playing. */
s32 func_8003CA10(void)
{
    s32 anyActive = 0;
    s32 trackIndex;
    s32 trackOffset;
    s32 trackBase;
    SeqPlayer *player;
    EV *e;
    EV *e2;
    u32 eventTime;
    for (trackIndex = 0; trackIndex < 64; trackIndex++) {
        trackOffset = trackIndex * 0x28;
        player = gSequenceState;
        if (((EV *)((char *)player + trackOffset))->e.ptr != 0) {
            anyActive = 1;
            trackBase = trackOffset;
            for (;;) {
                e = (EV *)((char *)player + trackOffset);
                eventTime = *(u16 *)e->e.ptr + e->e.time;
                if (e->e.pos.w[1] + player->now >= eventTime) {
                    s32 evA, evB, step;
                    u8 chan;
                    e->e.time = eventTime;
                    evA = e->e.ptr[2];
                    chan = e->e.chan;
                    evB = e->e.ptr[3];
                    if ((evA == 0xFF) & (evB == 0xFF)) {
                        e->e.ptr = 0;
                    } else {
                        step = 4;
                        if ((((u32)evA >> 7) & 1) & (evB == 0)) {
                            u16 idx = evA & 0x7F; u8 idu = idx;
                            if (chan != 9) {
                                u8 m; do { do { m = player->map[idu]; } while (0); } while (0);
                                if (m != 0xFF) {
                                    player->patch[chan] = (player->tab[m].hi << 16) | (player->tab[m].mid << 8) | player->tab[m].lo;
                                }
                            } else {
                                u8 m = player->map2[idx];
                                if (m != 0xFF) {
                                    player->patch[9] = (player->tab2[m].hi << 16) | (player->tab2[m].mid << 8) | player->tab2[m].lo;
                                }
                            }
                        } else if ((((u32)evA >> 7) & 1) & (evB == 1)) {
                            voiceStoreParam(0x82, chan, gSeqMidiBankIndex, evA & 0x7F);
                        } else if ((evA & 0x80) && (evB & 0x80)) {
                            s32 cmd = evB & 0x7F;
                            if (cmd == 0x68) {
                                if (player->fF4 != 0) {
                                    processSoundRequest((char *)player + 0xFC8, player->fF0, 1);
                                    gSequenceState->fF4 = 0;
                                }
                            } else {
                                voiceStoreParam(cmd, chan, gSeqMidiBankIndex, evA & 0x7F);
                            }
                        } else if ((evA != 0) | (evB != 0)) {
                            s32 key;
                            s32 patch;
                            SndNode *node;
                            e2 = (EV *)((char *)gSequenceState + trackBase);
                            step = 6;
                            key = e2->e.key;
                            if (gSequenceState->mask[key / 32] & (1 << (key & 31))) {
                                patch = gSequenceState->patch[chan];
                                if (patch != -1) {
                                    s32 id;
                                    SndNode *voice;
                                    evA = evA + e2->e.sB;
                                    evA = (evA < 0x80) ? (evA & ((~evA) >> 31)) : 0x7F;
                                    evB = evB + ((EV *)((char *)gSequenceState + trackBase))->e.sA;
                                    evB = (evB < 0x80) ? (evB & ((~evB) >> 31)) : 0x7F;
                                    node = gSndFreeNodeList;
                                    if (node) {
                                        SndNode *nextNode = node->next;
                                        SndNode *oldHead;
                                        gSndFreeNodeList = nextNode;
                                        if (nextNode) nextNode->prev = 0;
                                        node->prev = 0;
                                        oldHead = gSequenceState->head;
                                        node->next = oldHead;
                                        if (oldHead) gSequenceState->head->prev = node;
                                        gSequenceState->head = node;
                                    }
                                    voice = node;
                                    if (voice) {
                                        patch = startSoundNote(patch, evA & 0xFF, evB & 0xFF, 0x40, chan, gSeqMidiBankIndex, 0, key, gSequenceState->ctab[key], gSeqPlayerFlagBit ? -1 : 0);
                                        if (patch != -1) {
                                            voice->id = patch;
                                            { EV *q = (EV *)((char *)gSequenceState + trackBase);
                                            voice->time = eventTime + *(u16 *)(q->e.ptr + 4);
                                            voice->pos = *(Pair *)&q->e.pos; }
                                        } else {
                                            if (voice->next) voice->next->prev = voice->prev;
                                            if (voice->prev) voice->prev->next = voice->next;
                                            else gSequenceState->head = voice->next;
                                            voice->next = gSndFreeNodeList;
                                            if (gSndFreeNodeList) gSndFreeNodeList->prev = voice;
                                            voice->prev = 0;
                                            gSndFreeNodeList = voice;
                                        }
                                    }
                                }
                            }
                        }
                        ((EV *)((char *)gSequenceState + trackBase))->e.ptr += step;
                    }
                    player = gSequenceState;
                    if (((EV *)((char *)player + trackOffset))->e.ptr != 0) continue;
                }
                break;
            }
        }
    }
    return anyActive;
}
