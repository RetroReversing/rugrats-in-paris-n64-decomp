#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023CE2C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateSeqChannelsAlt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateSeqPitchBend in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 start; u8 pad4[8]; u8 *ptr; u8 pad10[4]; u16 pitch; u8 pad16[2]; u32 time; u8 pad1C[4]; u8 chan; u8 pad21[7]; } Ent010C;
typedef struct { u8 pad0[0x120]; u32 now; u8 pad124[0x448]; Ent010C ents[64]; } Seq010C;
s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 gSeqMidiBankIndex;
extern Seq010C *gSequenceState;

/* Advances each sequence channel's event stream and sends 0x80/0x81 pitch-bend messages when due. */ /* Sibling of updateSeqChannels: advances each sequence channel's event stream and sends 0x80/0x81 pitch-bend messages when due. */ void func_8003CFFC(void) {
    s32 channel;
    u8 channelDone;
    u8 *nextEvent;
    s32 statusByte;
    s32 dataByte;
    s32 deltaTicks;
    s32 eventLen;
    u32 nextTime;
    s32 pitchDelta;

    for (channel = 0; channel < 64; channel++) {
        if (gSequenceState->ents[channel].ptr == NULL) {
            continue;
        }
        channelDone = 0;
        do {
            statusByte = gSequenceState->ents[channel].ptr[0];
            dataByte = gSequenceState->ents[channel].ptr[1];
            if (statusByte == 0x80 && dataByte == 0) {
                gSequenceState->ents[channel].ptr = NULL;
                channelDone = 1;
            } else {
                if (statusByte & 0x80) {
                    deltaTicks = dataByte | ((statusByte & 0x7F) << 8);
                    eventLen = 2;
                } else {
                    deltaTicks = statusByte & 0xFF;
                    eventLen = 1;
                }
                nextTime = deltaTicks + gSequenceState->ents[channel].time;
                if (gSequenceState->ents[channel].start + gSequenceState->now >= nextTime) {
                    gSequenceState->ents[channel].ptr += eventLen;
                    gSequenceState->ents[channel].time = nextTime;
                    nextEvent = gSequenceState->ents[channel].ptr;
                    statusByte = nextEvent[0];
                    dataByte = nextEvent[1];
                    if (statusByte & 0x80) {
                        pitchDelta = (s32)((dataByte | ((statusByte & 0x7F) << 8)) << 17) >> 17;
                        gSequenceState->ents[channel].ptr = nextEvent + 2;
                    } else {
                        pitchDelta = (s32)(statusByte << 25) >> 25;
                        gSequenceState->ents[channel].ptr = nextEvent + 1;
                    }
                    gSequenceState->ents[channel].pitch += pitchDelta;
                    voiceStoreParam(0x80, gSequenceState->ents[channel].chan, gSeqMidiBankIndex, (gSequenceState->ents[channel].pitch >> 7) & 0xFF);
                    voiceStoreParam(0x81, gSequenceState->ents[channel].chan, gSeqMidiBankIndex, ((u8 *)&gSequenceState->ents[channel].pitch)[1] & 0x7F);
                } else {
                    channelDone = 1;
                }
            }
        } while (!channelDone);
    }
}

