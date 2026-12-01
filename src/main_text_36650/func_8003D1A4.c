#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023CFD4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateSeqChannels in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D1A4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in updateSeqChannelsAlt in TWINE (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[4]; u32 start; u8 pad8[0xC]; u8 *ptr; u8 pad18[2]; u16 pitch; u8 pad1C[4]; u32 time; u8 chan; u8 pad25[3]; } Ent010C;
typedef struct { u8 pad0[0x120]; u32 now; u8 pad124[0x444]; Ent010C ents[64]; } Seq010C;
s32 func_80042970(s32, u8, u8, s32);
extern u8 D_80072EA7;
extern Seq010C *D_80072EAC;

/* Advances each active sequence channel's delta-time event stream and sends pitch-bend updates when events are due. */ void func_8003D1A4(void) {
    s32 ch;
    u8 finished;
    u8 *next;
    s32 status;
    s32 len;
    u32 newTime;
    s32 value;

    for (ch = 0; ch < 64; ch++) {
        if (D_80072EAC->ents[ch].ptr == NULL) {
            continue;
        }
        finished = 0;
        do {
            status = D_80072EAC->ents[ch].ptr[0];
            value = D_80072EAC->ents[ch].ptr[1];
            if (status == 0x80 && value == 0) {
                D_80072EAC->ents[ch].ptr = NULL;
                finished = 1;
            } else {
                if (status & 0x80) {
                    value |= ((status & 0x7F) << 8);
                    len = 2;
                } else {
                    value = status & 0xFF;
                    len = 1;
                }
                newTime = D_80072EAC->ents[ch].time + (s16)value;
                if (D_80072EAC->ents[ch].start + D_80072EAC->now >= newTime) {
                    D_80072EAC->ents[ch].ptr += len;
                    D_80072EAC->ents[ch].time = newTime;
                    next = D_80072EAC->ents[ch].ptr;
                    status = next[0];
                    value = next[1];
                    if (status & 0x80) {
                        value = (s32)((value | ((status & 0x7F) << 8)) << 17) >> 17;
                        D_80072EAC->ents[ch].ptr = next + 2;
                    } else {
                        value = (s8)status;
                        D_80072EAC->ents[ch].ptr = next + 1;
                    }
                    D_80072EAC->ents[ch].pitch += value;
                    func_80042970(1, D_80072EAC->ents[ch].chan, D_80072EA7, (D_80072EAC->ents[ch].pitch >> 7) & 0xFF);
                    func_80042970(0x21, D_80072EAC->ents[ch].chan, D_80072EA7, ((u8 *)&D_80072EAC->ents[ch].pitch)[1] & 0x7F);
                } else {
                    finished = 1;
                }
            }
        } while (!finished);
    }
}

