#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; u32 start; u8 pad8[0xC]; u8 *ptr; u8 pad18[2]; u16 pitch; u8 pad1C[4]; u32 time; u8 chan; u8 pad25[3]; } Ent010C;
typedef struct { u8 pad0[0x120]; u32 now; u8 pad124[0x444]; Ent010C ents[64]; } Seq010C;
s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 gSeqMidiBankIndex;
extern Seq010C *gSequenceState;

/* Advances each active sequence channel's delta-time event stream and sends pitch-bend updates when events are due. */
void func_8003D1A4(void) {
    s32 channel;
    u8 finished;
    u8 *next;
    s32 status;
    s32 len;
    u32 newTime;
    s32 value;

    for (channel = 0; channel < 64; channel++) {
        if (gSequenceState->ents[channel].ptr == NULL) {
            continue;
        }
        finished = 0;
        do {
            status = gSequenceState->ents[channel].ptr[0];
            value = gSequenceState->ents[channel].ptr[1];
            if (status == 0x80 && value == 0) {
                gSequenceState->ents[channel].ptr = NULL;
                finished = 1;
            } else {
                if (status & 0x80) {
                    value |= ((status & 0x7F) << 8);
                    len = 2;
                } else {
                    value = status & 0xFF;
                    len = 1;
                }
                newTime = gSequenceState->ents[channel].time + (s16)value;
                if (gSequenceState->ents[channel].start + gSequenceState->now >= newTime) {
                    gSequenceState->ents[channel].ptr += len;
                    gSequenceState->ents[channel].time = newTime;
                    next = gSequenceState->ents[channel].ptr;
                    status = next[0];
                    value = next[1];
                    if (status & 0x80) {
                        value = (s32)((value | ((status & 0x7F) << 8)) << 17) >> 17;
                        gSequenceState->ents[channel].ptr = next + 2;
                    } else {
                        value = (s8)status;
                        gSequenceState->ents[channel].ptr = next + 1;
                    }
                    gSequenceState->ents[channel].pitch += value;
                    voiceStoreParam(1, gSequenceState->ents[channel].chan, gSeqMidiBankIndex, (gSequenceState->ents[channel].pitch >> 7) & 0xFF);
                    voiceStoreParam(0x21, gSequenceState->ents[channel].chan, gSeqMidiBankIndex, ((u8 *)&gSequenceState->ents[channel].pitch)[1] & 0x7F);
                } else {
                    finished = 1;
                }
            }
        } while (!finished);
    }
}
