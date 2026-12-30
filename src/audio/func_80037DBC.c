#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u8 active; u8 p0[0x5F]; u8 slot; u8 flag; u8 p1[6]; } AudioVoice;
extern AudioVoice *gAudioVoices;
extern u16 gAudioVoiceCount;
extern u16 gAudioFrameCount;
extern s32 gAudioFrameBase;
extern u16 *gAudioFrameIndex;
extern s32 gAudioStateBlock;
extern void *gAudioStream;
extern s32 gAudioStreamOffset;
extern s32 gAudioCmdBufAligned;
extern s32 gAudioCmdWritePtr;
void updateAudioVoice(u8 *, s32, s32);

/* Updates active voices, then finalizes the current audio frame's entry (voice slot mask, stream chunk) and advances to the next frame buffer. */
void func_80037DBC(s32 cmdListEnd, u16 sampleCount) {
    volatile u64 scratch;
    s32 temp_a1;
    s32 nextOffset;
    s32 streamEnd;
    s32 tb;
    s32 idx;
    s32 voiceIdx;
    s32 activeCount;
    s32 slotMask;
    s32 var_v1;
    u16 entryCount;
    u16 frameIndex;
    u8 *temp_a0;
    u8 *curFrame;
    u8 *temp_v1;
    u8 *lastEntry;

    activeCount = 0;
    voiceIdx = 0;
    slotMask = 0;
    if (gAudioVoiceCount != 0) {
        do {
            if (gAudioVoices[voiceIdx & 0xFFFF].flag != 0) {
                gAudioVoices[voiceIdx & 0xFFFF].flag = 0;
                slotMask |= 1 << gAudioVoices[voiceIdx & 0xFFFF].slot;
            }
            if (gAudioVoices[voiceIdx & 0xFFFF].active != 0) {
                updateAudioVoice((u8 *)&gAudioVoices[voiceIdx & 0xFFFF], sampleCount & 0xFFFF, activeCount & 0xFF);
                activeCount += 1;
            }
            voiceIdx += 1;
        } while ((u32) (voiceIdx & 0xFFFF) < (u16) gAudioVoiceCount);
    }
    curFrame = (u8 *)((*gAudioFrameIndex * 0xA10) + gAudioFrameBase);
    entryCount = *(u16 *)curFrame;
    if (entryCount == 0) {
        *(s16 *)(curFrame + 0x3C) = 0;
        lastEntry = (u8 *)((*gAudioFrameIndex * 0xA10) + gAudioFrameBase);
    } else {
        lastEntry = curFrame + ((entryCount - 1) * 0x50);
    }
    *(s32 *)(lastEntry + 0x54) = cmdListEnd;
    *(s32 *)(((*gAudioFrameIndex * 0xA10) + gAudioFrameBase) + 8) = gAudioStateBlock;
    *(s32 *)(((*gAudioFrameIndex * 0xA10) + gAudioFrameBase) + 4) = slotMask;
    *(void **)(((*gAudioFrameIndex * 0xA10) + gAudioFrameBase) + 0xC) = gAudioStream;
    if (gAudioStream != NULL) {
        *(s16 *)(((*gAudioFrameIndex * 0xA10) + gAudioFrameBase) + 2) = gAudioStreamOffset / 192;
        nextOffset = gAudioStreamOffset + 0xC0;
        streamEnd = *(s32 *)((u8 *)gAudioStream + 4);
        gAudioStreamOffset = nextOffset;
        if (nextOffset == streamEnd) {
            gAudioStreamOffset = 0;
        }
    }
    *gAudioFrameIndex += 1;
    frameIndex = *gAudioFrameIndex;
    if (frameIndex < (u16) gAudioFrameCount) {
        gAudioCmdBufAligned = (gAudioFrameBase + (frameIndex * 0xA10) + 0x10) & ~0xF;
        gAudioCmdWritePtr = gAudioFrameBase + (*gAudioFrameIndex * 0xA10) + 0x10;
        *(u16 *)((*gAudioFrameIndex * 0xA10) + gAudioFrameBase) = 0;
    }
}

