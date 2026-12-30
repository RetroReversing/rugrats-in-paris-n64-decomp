#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_802360A4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033644 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioInitVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 a; u8 pad[0x5F]; u8 b60; u8 b61; u8 pad2[6]; } Voice;
extern u32 (*gAudioAlloc)(s32, s32);
extern Voice *gAudioVoices, *gVoiceTable;
extern u32 gMixBufferA, gMixBufferB, gAudioStateBlock;
extern u16 gAudioVoiceCount, gAudioFrameCount;
extern s16 gAudioCmdCounts, gAudioCmdCount1;
extern u8 gAudioCmdBufCursor;
extern u8 gAudioHighRate;
extern int bzero();
extern int osWritebackDCache();

/* Allocates the voice table and mix buffers for voiceCount voices at the sample rate given by rateArg, then clears the audio state block. */
/* Allocates the voice table and mix buffers for voiceCount voices at the given sample rate, then clears the audio state block. */ void func_80036274(u16 voiceCount, u32 sampleRate) {
    u16 i;
    Voice *p;
    f32 frameScale;

    gAudioVoiceCount = voiceCount;
    p = (Voice *)gAudioAlloc(voiceCount * 0x68, 0);
    gVoiceTable = p;
    gAudioVoices = p;
    gAudioCmdBufCursor = 0;
    for (i = 0; i < gAudioVoiceCount; i++) {
        gVoiceTable[i].a = 0;
        gVoiceTable[i].b61 = 0;
        gVoiceTable[i].b60 = 0xff;
    }
    if (gAudioHighRate == 0) {
        frameScale = sampleRate * 0.000125f;
        gAudioFrameCount = (u32) frameScale + 1;
    } else {
        frameScale = sampleRate * 0.00025f;
        gAudioFrameCount = (u32) frameScale + 1;
    }
    {
        u32 (**al)(s32, s32) = &gAudioAlloc;
        gMixBufferA = (*al)(gAudioFrameCount * 0xA10, 0);
        gMixBufferB = (*al)(gAudioFrameCount * 0xA10, 0);
        gAudioCmdCount1 = 0;
        gAudioCmdCounts = 0;
        p = (Voice *)(*al)(0x298, 0);
    }
    gAudioStateBlock = (u32) p;
    bzero(p, 0x298);
    osWritebackDCache(gAudioStateBlock, 0x298);
}

