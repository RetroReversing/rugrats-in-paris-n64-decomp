#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023D4F0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to reset_timed_sequence in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D6C0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 time; s32 value; } Ev;
typedef struct {
    u8 pad[0x118];
    s32 lo;      /* 0x118 */
    u32 hi;      /* 0x11C */
    s32 half;    /* 0x120 */
    u32 cur;     /* 0x124 */
    u8 pad2[0xF68 - 0x128];
    Ev *list;    /* 0xF68 */
    Ev *next;    /* 0xF6C */
    s32 f70;     /* 0xF70 */
    s32 base;    /* 0xF74 */
    u8 pad3[0xFC2 - 0xF78];
    u16 scale;   /* 0xFC2 */
} Seq;
void func_80039CB0(s32, u8, Seq *);
extern u8 D_80072EA7;
extern Seq *D_80072EAC;
extern s32 D_80085650;
extern s32 D_8011B8F0;

/* Rewinds the sequence player to the event list, fires events already due at this base time, then recomputes the output position and half-step values from the current tempo. */ void func_8003D6C0(s32 base) {
    Ev *event;
    u32 v;
    s32 tempoScale;
    u32 hi;
    u32 end;

    event = D_80072EAC->list;
    if (event != NULL) {
        D_80072EAC->next = event;
        D_80072EAC->base = base;
        D_80072EAC->f70 = 0;
        if (D_80072EAC->list != NULL && D_80072EAC->next->time != (u32)-1) {
            end = -1;
        loop:
            if ((u32)(D_80072EAC->base + D_80072EAC->half) >= D_80072EAC->next->time) {
                { s32 val = D_80072EAC->next->value;
                D_80072EAC->cur = val;
                func_80039CB0(val, D_80072EA7, D_80072EAC); }
                D_80072EAC->next = D_80072EAC->next + 1;
                if (D_80072EAC->next->time != end) {
                    goto loop;
                }
            }
        }
        tempoScale = (D_80085650 << 16) / D_8011B8F0;
        {
        u32 lowBits = (((D_80072EAC->cur * 0xC00) / 60 * tempoScale) >> 3);
        u16 scale = D_80072EAC->scale;
        v = lowBits * scale;
        lowBits = (v >> 8) & 0xFFFF;
        v >>= 24;
        D_80072EAC->hi = v;
        D_80072EAC->lo = lowBits;
        D_80072EAC->half = (s32)v >> 1;
        }
    }
}

