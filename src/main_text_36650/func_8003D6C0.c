#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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
void setSlotDuration(s32, u8, Seq *);
extern u8 gSeqMidiBankIndex;
extern Seq *gSequenceState;
extern s32 gSeqTempo;
extern s32 gAudioOutputRate;

/* Rewinds the sequence player to the start of its event list, fires every event already due at the given base time, then recomputes the output position and half-step values from the current tempo. */
void func_8003D6C0(s32 base) {
    Ev *firstEvent;
    u32 posScaled;
    s32 tempoRatio;
    u32 posHi;
    u32 noTime;

    firstEvent = gSequenceState->list;
    if (firstEvent != NULL) {
        gSequenceState->next = firstEvent;
        gSequenceState->base = base;
        gSequenceState->f70 = 0;
        if (gSequenceState->list != NULL && gSequenceState->next->time != (u32)-1) {
            noTime = -1;
        loop:
            if ((u32)(gSequenceState->base + gSequenceState->half) >= gSequenceState->next->time) {
                { s32 val = gSequenceState->next->value;
                gSequenceState->cur = val;
                setSlotDuration(val, gSeqMidiBankIndex, gSequenceState); }
                gSequenceState->next = gSequenceState->next + 1;
                if (gSequenceState->next->time != noTime) {
                    goto loop;
                }
            }
        }
        tempoRatio = (gSeqTempo << 16) / gAudioOutputRate;
        {
        u32 lowBits = (((gSequenceState->cur * 0xC00) / 60 * tempoRatio) >> 3);
        u16 scale = gSequenceState->scale;
        posScaled = lowBits * scale;
        lowBits = (posScaled >> 8) & 0xFFFF;
        posScaled >>= 24;
        gSequenceState->hi = posScaled;
        gSequenceState->lo = lowBits;
        gSequenceState->half = (s32)posScaled >> 1;
        }
    }
}

