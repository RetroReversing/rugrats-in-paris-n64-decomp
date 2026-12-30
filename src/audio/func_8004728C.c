#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80244CCC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003050C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioApplyVoiceConfig in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef union {
    u32 word;
    u16 halfword;
    u8 firstByte;
} TwinePackedAudioWord;

typedef struct {
    TwinePackedAudioWord control;
    TwinePackedAudioWord resource;
} TwineAudioControl;

typedef struct {
    u8 pad0[0x24];
    u32 flags;
    u8 pad28[0x44];
    u32 midpoint;
    u32 length;
    u8 pad74[4];
    s8 repeat;
    s8 level;
} TwineAudioControlState;

void shiftSampleLength8(u32 *);
void scaleSampleLengthByRate(u32 *, s32);

/* Applies a packed audio control config (repeat, level, loop midpoint) and sample length to the voice state. */
/* Applies a packed audio control config (repeat, level, loop midpoint) and sample length to the voice state. The length is shifted by 8 when config bit 8 is set, otherwise scaled by the voice rate. */ /* Applies a packed audio control config (repeat, level, loop midpoint) and sample length to the voice state; the length is first scaled by the voice rate. */ s32 func_8004728C(TwineAudioControlState *state, TwineAudioControl *config) {
    u32 sampleLength;
    u32 control, repeatByte;
    s8 levelByte, repeatCount;

    if (config->control.firstByte & 3) {
        state->flags |= 0x8000;
    } else {
        state->flags &= ~0x8000;
    }
    sampleLength = config->resource.halfword;
    if ((config->resource.word >> 8) & 1) {
        shiftSampleLength8(&sampleLength);
    } else {
        scaleSampleLengthByRate(&sampleLength, (s32)state);
    }
    if (sampleLength != 0) {
        state->length = sampleLength;
        state->flags |= 0x4000;
        control = config->control.word;
        repeatByte = control >> 8;
        repeatCount = repeatByte;
        levelByte = control >> 16;
        if ((s8)repeatByte < 0) {
            if (levelByte < 0) {
                state->level = -levelByte;
            } else {
                state->level = levelByte;
            }
            state->repeat = -repeatCount;
            state->midpoint = state->length >> 1;
        } else {
            if (levelByte < 0) {
                if ((s8)repeatByte == 0) {
                    state->level = -levelByte;
                    state->midpoint = state->length >> 1;
                } else {
                    repeatCount--;
                    state->level = 100 - levelByte;
                    goto clear_midpoint;
                }
            } else {
                state->level = levelByte;
            clear_midpoint:
                state->midpoint = 0;
            }
            state->repeat = repeatCount;
        }
    } else {
        state->flags &= ~0x4000;
    }
    return 0;
}
