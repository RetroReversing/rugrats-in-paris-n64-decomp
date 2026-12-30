#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023F4E8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039828 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateVoiceRingBuffers in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 active;
    u8 pad[3];
    u8 (*fn)(u32, u32, u32, u32, u32);
    u32 buf;
    u32 size;
    u32 pos;
    u32 arg;
} AudioRingVoice;
extern AudioRingVoice gAudioVoiceTable[];
extern u8 gVoiceCount;
s32 getAudioVoiceLoopEnd(s32);
void writebackDCacheHalfwords(s32, s32);

/* For each active voice, feed the samples written since its last read position to its callback, handling ring wrap-around. */
/* For each active voice, feeds the samples written since its last read position to its callback, handling ring wrap-around. */ void func_80040158(void) {
    s32 voiceIdx;
    u32 writePos, prevPos, bufBase;

    for (voiceIdx = 0; voiceIdx < gVoiceCount; voiceIdx++) {
        if (gAudioVoiceTable[voiceIdx].active == 1) {
            writePos = getAudioVoiceLoopEnd(voiceIdx);
            prevPos = gAudioVoiceTable[voiceIdx].pos;
            if (prevPos != writePos) {
                if (prevPos < writePos) {
                    if (gAudioVoiceTable[voiceIdx].fn(gAudioVoiceTable[voiceIdx].buf + prevPos * 2, writePos - prevPos, 0, 0, gAudioVoiceTable[voiceIdx].arg)) {
                        writebackDCacheHalfwords(gAudioVoiceTable[voiceIdx].buf + gAudioVoiceTable[voiceIdx].pos * 2, writePos - gAudioVoiceTable[voiceIdx].pos);
                    }
                } else {
                    bufBase = gAudioVoiceTable[voiceIdx].buf;
                    if (gAudioVoiceTable[voiceIdx].fn(bufBase + prevPos * 2, gAudioVoiceTable[voiceIdx].size - prevPos, bufBase, writePos, gAudioVoiceTable[voiceIdx].arg)) {
                        writebackDCacheHalfwords(gAudioVoiceTable[voiceIdx].buf + gAudioVoiceTable[voiceIdx].pos * 2, gAudioVoiceTable[voiceIdx].size - gAudioVoiceTable[voiceIdx].pos);
                        writebackDCacheHalfwords(gAudioVoiceTable[voiceIdx].buf, writePos);
                    }
                }
            }
            gAudioVoiceTable[voiceIdx].pos = writePos;
        }
    }
}

