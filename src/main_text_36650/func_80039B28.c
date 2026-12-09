#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80239958 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036EF8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to computePitchStep in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Converts a voice's current pitch toward a target note into a 16.16 output step, scaled by the audio output rate. */
extern s32 gPitchUpRatios;
extern s32 gPitchDownRatios;
extern f64 sF64TwoPow32PitchWrap;
extern f64 sF64TwoPow32PitchWrapEq;
extern s32 gAudioOutputRate;

/* Converts a voice's current pitch toward a target note into a 16.16 output step, scaled by the audio output rate. */ s32 func_80039B28(s32 targetNote, u32 pitch) {
    f32 fractionF32;
    f32 fractionF32Scaled;
    f32 pitchScaled;
    f64 fractionF64;
    f64 fractionF64Eq;
    s32 fraction;
    s32 fractionEq;
    s32 stepValue;
    u32 targetNoteIdx;
    u32 currentNote;
    u32 pitchValue;
    f32 stepF32;

    pitchValue = pitch;
    targetNoteIdx = targetNote & 0xFF;
    if (pitchValue == -1U) {
        pitchValue = 0x40005622;
    }
    currentNote = pitchValue >> 0x18;
    if (targetNoteIdx != currentNote) {
        fraction = pitchValue & 0xFFFFFF;
        fractionF64 = (f64) fraction;
        if (fraction < 0) {
            fractionF64 += sF64TwoPow32PitchWrap;
        }
        fractionF32 = (f32) fractionF64;
        if (currentNote < targetNoteIdx) {
            fractionF32Scaled = fractionF32 * *((f32 *)((s8 *)&gPitchUpRatios + ((targetNoteIdx - currentNote) * 4)));
        } else {
            fractionF32Scaled = fractionF32 * *((f32 *)((s8 *)&gPitchDownRatios + ((currentNote - targetNoteIdx) * 4)));
        }
    } else {
        fractionEq = pitchValue & 0xFFFFFF;
        fractionF64Eq = (f64) fractionEq;
        if (fractionEq < 0) {
            fractionF64Eq += sF64TwoPow32PitchWrapEq;
        }
        fractionF32Scaled = (f32) fractionF64Eq;
    }
    stepF32 = (fractionF32Scaled * 4096.0f) / (f32) gAudioOutputRate;
    stepValue = (u32) stepF32;
    return stepValue;
}

