#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023C840 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepSequenceTracks in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_8003A38C(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_8003E914(void *, s32, s32);
s32 func_80042970(s32, u8, u8, s32);
extern u8 D_80072EA7;
extern u8 D_80072EA8;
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
extern SeqPlayer *D_80072EAC;
extern SndNode *D_8006AEE0;

/* Advances every active sequencer track: runs events whose time has come (patch changes, controller params, note-ons); returns 1 if any track is still playing. */
s32 func_8003CA10(void)
{
    s32 anyActive = 0;
    s32 trackIndex;
    s32 trackOffset;
    s32 k;
    SeqPlayer *player;
    EV *e;
    EV *e2;
    u32 eventTime;
    for (trackIndex = 0; trackIndex < 64; trackIndex++) {
        trackOffset = trackIndex * 0x28;
        player = D_80072EAC;
        if (((EV *)((char *)player + trackOffset))->e.ptr != 0) {
            anyActive = 1;
            k = trackOffset;
            for (;;) {
                e = (EV *)((char *)player + trackOffset);
                eventTime = *(u16 *)e->e.ptr + e->e.time;
                if (e->e.pos.w[1] + player->now >= eventTime) {
                    s32 a, b, adv;
                    u8 chan;
                    e->e.time = eventTime;
                    a = e->e.ptr[2];
                    chan = e->e.chan;
                    b = e->e.ptr[3];
                    if ((a == 0xFF) & (b == 0xFF)) {
                        e->e.ptr = 0;
                    } else {
                        adv = 4;
                        if ((((u32)a >> 7) & 1) & (b == 0)) {
                            u16 idx = a & 0x7F; u8 idu = idx;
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
                        } else if ((((u32)a >> 7) & 1) & (b == 1)) {
                            func_80042970(0x82, chan, D_80072EA7, a & 0x7F);
                        } else if ((a & 0x80) && (b & 0x80)) {
                            s32 cmd = b & 0x7F;
                            if (cmd == 0x68) {
                                if (player->fF4 != 0) {
                                    func_8003E914((char *)player + 0xFC8, player->fF0, 1);
                                    D_80072EAC->fF4 = 0;
                                }
                            } else {
                                func_80042970(cmd, chan, D_80072EA7, a & 0x7F);
                            }
                        } else if ((a != 0) | (b != 0)) {
                            s32 key;
                            s32 pv;
                            SndNode *n;
                            e2 = (EV *)((char *)D_80072EAC + k);
                            adv = 6;
                            key = e2->e.key;
                            if (D_80072EAC->mask[key / 32] & (1 << (key & 31))) {
                                pv = D_80072EAC->patch[chan];
                                if (pv != -1) {
                                                                        s32 id;
                                    SndNode *m;
                                    a = a + e2->e.sB;
                                    a = (a < 0x80) ? (a & ((~a) >> 31)) : 0x7F;
                                    b = b + ((EV *)((char *)D_80072EAC + k))->e.sA;
                                    b = (b < 0x80) ? (b & ((~b) >> 31)) : 0x7F;
                                    n = D_8006AEE0;
                                    if (n) {
                                        SndNode *nx = n->next;
                                        SndNode *h;
                                        D_8006AEE0 = nx;
                                        if (nx) nx->prev = 0;
                                        n->prev = 0;
                                        h = D_80072EAC->head;
                                        n->next = h;
                                        if (h) D_80072EAC->head->prev = n;
                                        D_80072EAC->head = n;
                                    }
                                    m = n;
                                    if (m) {
                                        pv = func_8003A38C(pv, a & 0xFF, b & 0xFF, 0x40, chan, D_80072EA7, 0, key, D_80072EAC->ctab[key], D_80072EA8 ? -1 : 0);
                                        if (pv != -1) {
                                            m->id = pv;
                                            { EV *q = (EV *)((char *)D_80072EAC + k);
                                            m->time = eventTime + *(u16 *)(q->e.ptr + 4);
                                            m->pos = *(Pair *)&q->e.pos; }
                                        } else {
                                            if (m->next) m->next->prev = m->prev;
                                            if (m->prev) m->prev->next = m->next;
                                            else D_80072EAC->head = m->next;
                                            m->next = D_8006AEE0;
                                            if (D_8006AEE0) D_8006AEE0->prev = m;
                                            m->prev = 0;
                                            D_8006AEE0 = m;
                                        }
                                    }
                                }
                            }
                        }
                        ((EV *)((char *)D_80072EAC + k))->e.ptr += adv;
                    }
                    player = D_80072EAC;
                    if (((EV *)((char *)player + trackOffset))->e.ptr != 0) continue;
                }
                break;
            }
        }
    }
    return anyActive;
}

