#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
/* identical to func_80238F04 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800364A4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceSetup in TWINE (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern f64 sF64TwoPow32CursorWrap;
extern s32 gAudioVoices;

/* Resets audio voice record voiceId and copies the sample descriptor (start, cursor, end, loop) into it; resetGain requests a gain reset. */
void func_800390D4(u8 voiceId, u32 * desc, s32 resetGain) {
    f64 posFrac;
    s32 descCursor;
    s32 loopLen;
    s32 descEnd;
    u32 remainder;
    VoiceRec *gainVoice;
    VoiceRec *descVoice;
    VoiceRec *loopVoice;
    VoiceRec *voice;
    VoiceRec *voiceFlags;
    s32 voiceOffset;

    voice = (VoiceRec *)(gAudioVoices + ((voiceId & 0xFFFF) * 0x68));
    voice->pitch = 0x1000;
    voice->state = 0;
    voice->flags = 0;
    voice->active = 1;
    voice->pad18[0] = 0;
    voice->pad18[1] = 0;
    voice->pad18[2] = 0;
    voice->pad18[3] = 0;
    voice->pad40[0] = 0;
    voice->pad40[1] = 0;
    voice->pad40[2] = 0;
    voice->pad40[3] = 0;
    if (resetGain & 0xFF) {
        s32 base = gAudioVoices;
        gainVoice = (VoiceRec *)((voiceId * 0x68) + base);
        gainVoice->gainA = 0;
        gainVoice->gainB = 0;
        gainVoice->gain = 1.0f;
        gainVoice->rate = 0x14;
    }
    {
        s32 base = gAudioVoices;
        voiceOffset = voiceId * 0x68;
        descVoice = (VoiceRec *)(voiceOffset + base);
    }
    descVoice->descStart = (s32) *(s32 *)((s8 *)desc + 4);
    descCursor = *(s32 *)((s8 *)desc + 8);
    posFrac = (f64) descCursor;
    if (descCursor < 0) {
        posFrac += sF64TwoPow32CursorWrap;
    }
    descVoice->pos = posFrac;
    descEnd = *(s32 *)((s8 *)desc + 8);
    descVoice->loopEnd = descEnd;
    descVoice->posEnd = descEnd;
    descVoice->descCursor = (s32) *(s32 *)((s8 *)desc + 0xC);
    descVoice->descLoopStart = (s32) *(s32 *)((s8 *)desc + 0x10);
    descVoice->descLoopEnd = (s32) *(s32 *)((s8 *)desc + 0x14);
    descVoice->descFlags = (u8) *(u8 *)((s8 *)desc + 0x18);
    loopVoice = (VoiceRec *)(voiceOffset + gAudioVoices);
    loopLen = loopVoice->descLoopEnd;
    if ((loopLen == 0) || (remainder = loopVoice->descCursor - (loopVoice->descLoopStart + loopLen), loopVoice->loopRemainder = remainder, ((remainder < 0xAU) != 0))) {
        loopVoice->loopRemainder = 0U;
    }
    if ((*(s32 *)((s8 *)desc + 4) & 0xF0000000) != 0x80000000) {
        s32 base = gAudioVoices;
        s32 offset = voiceId * 0x68;
        voiceFlags = (VoiceRec *)(offset + base);
        voiceFlags->flags = (u16) (voiceFlags->flags | 1);
    }
}
#else
/* identical to func_80238F04 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800364A4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceSetup in TWINE (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern f64 sF64TwoPow32CursorWrap;
extern s32 gAudioVoices;

/* Resets audio voice record voiceId and copies the sample descriptor (start, cursor, end, loop) into it; resetGain requests a gain reset. */
void func_800390D4(s32 voiceId, void *desc, s32 resetGain) {
    f64 posFrac;
    s32 descCursor;
    s32 loopLen;
    s32 descEnd;
    u32 remainder;
    VoiceRec *gainVoice;
    VoiceRec *descVoice;
    VoiceRec *loopVoice;
    VoiceRec *voice;
    VoiceRec *voiceFlags;
    s32 voiceOffset;

    voice = (VoiceRec *)(gAudioVoices + ((voiceId & 0xFFFF) * 0x68));
    voice->pitch = 0x1000;
    voice->state = 0;
    voice->flags = 0;
    voice->active = 1;
    voice->pad18[0] = 0;
    voice->pad18[1] = 0;
    voice->pad18[2] = 0;
    voice->pad18[3] = 0;
    voice->pad40[0] = 0;
    voice->pad40[1] = 0;
    voice->pad40[2] = 0;
    voice->pad40[3] = 0;
    if (resetGain & 0xFF) {
        s32 base = gAudioVoices;
        gainVoice = (VoiceRec *)((voiceId * 0x68) + base);
        gainVoice->gainA = 0;
        gainVoice->gainB = 0;
        gainVoice->gain = 1.0f;
        gainVoice->rate = 0x14;
    }
    {
        s32 base = gAudioVoices;
        voiceOffset = voiceId * 0x68;
        descVoice = (VoiceRec *)(voiceOffset + base);
    }
    descVoice->descStart = (s32) *(s32 *)((s8 *)desc + 4);
    descCursor = *(s32 *)((s8 *)desc + 8);
    posFrac = (f64) descCursor;
    if (descCursor < 0) {
        posFrac += sF64TwoPow32CursorWrap;
    }
    descVoice->pos = posFrac;
    descEnd = *(s32 *)((s8 *)desc + 8);
    descVoice->loopEnd = descEnd;
    descVoice->posEnd = descEnd;
    descVoice->descCursor = (s32) *(s32 *)((s8 *)desc + 0xC);
    descVoice->descLoopStart = (s32) *(s32 *)((s8 *)desc + 0x10);
    descVoice->descLoopEnd = (s32) *(s32 *)((s8 *)desc + 0x14);
    descVoice->descFlags = (u8) *(u8 *)((s8 *)desc + 0x18);
    loopVoice = (VoiceRec *)(voiceOffset + gAudioVoices);
    loopLen = loopVoice->descLoopEnd;
    if ((loopLen == 0) || (remainder = loopVoice->descCursor - (loopVoice->descLoopStart + loopLen), loopVoice->loopRemainder = remainder, ((remainder < 0xAU) != 0))) {
        loopVoice->loopRemainder = 0U;
    }
    if ((*(s32 *)((s8 *)desc + 4) & 0xF0000000) != 0x80000000) {
        s32 base = gAudioVoices;
        s32 offset = voiceId * 0x68;
        voiceFlags = (VoiceRec *)(offset + base);
        voiceFlags->flags = (u16) (voiceFlags->flags | 1);
    }
}
#endif
