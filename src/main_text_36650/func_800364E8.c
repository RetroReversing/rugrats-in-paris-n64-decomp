#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern volatile u16 gAudioBufferRate;
extern u32 gAudioBufferBytes;
extern char gAudioMesgQueue[], gAudioMesgBuffer[];
extern s8 gAudioLogTransferPending;
extern s32 (*gAudioAlloc)(s32,s32);
extern u8 gAudioHighRate;
extern s32 gAudioBuffer;
extern u16 gAudioBufferRateTable[];
extern f64 sF64TwoPow32Rates, sF64TwoPow32SampleWrap, sF64TwoPow32NegWrap;
void audioInitSlotPool(s32);
void audioInitBufferPool(u16);
void osCreateMesgQueue(void *, void *, s32);

/* Sizes the audio buffer from a rate and index: derives the sample count, allocates gAudioBuffer and initialises its message queue and pools. */
void func_800364E8(u16 rate, u32 sampleRate, u8 rateIndex) {
    u32 sampleCount;
    u32 rateCopy;
    if (gAudioHighRate == 0) {
        rateCopy = rate;
        sampleCount = (u32)((f32)sampleRate * 0.000125f);
    } else {
        f64 dVal = (s32)sampleRate;
        rateCopy = rate;
        if ((s32)sampleRate < 0) dVal += sF64TwoPow32SampleWrap;
        sampleCount = (u32)((f32)dVal * 0.00025f);
    }
    gAudioBufferRate = rateCopy * ((u16)sampleCount + 1);
    { u32 bufSize = 0x310; u32 totalBytes = gAudioBufferRate * bufSize; f64 dVal = (s32)totalBytes;
    gAudioBufferBytes = bufSize;
    if ((s32)totalBytes < 0) dVal += sF64TwoPow32NegWrap;
    gAudioBufferBytes = (((((u32)((f32)dVal * 0.9f) + 63) >> 6) * 0x28) + 15) & 0xFFF0; }
    gAudioBuffer = gAudioAlloc(gAudioBufferRate * 0x18, 0);
    osCreateMesgQueue(gAudioMesgQueue, gAudioMesgBuffer, 1);
    gAudioLogTransferPending = 0;
    audioInitSlotPool(gAudioBufferRate);
    audioInitBufferPool(gAudioBufferRateTable[rateIndex] * rate);
}

