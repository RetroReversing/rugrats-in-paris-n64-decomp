#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80239958 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036EF8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to computePitchStep in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Converts a voice's current pitch toward a target note into a 16.16 output step, scaled by the audio output rate. */
extern s32 D_80060840;
extern s32 D_80060A40;
extern f64 D_80066680;
extern f64 D_80066688;
extern s32 D_8011B8F0;

s32 func_80039B28(s32 targetNote, u32 pitch) {
    f32 fractionF32;
    f32 fractionF32Scaled;
    f32 pitchScaled;
    f64 fractionF64;
    f64 fractionF64Eq;
    s32 fraction;
    s32 fractionEq;
    s32 stepValue;
    u32 noteIndex;
    u32 pitchNote;
    u32 pitchValue;
    f32 stepF32;

    pitchValue = pitch;
    noteIndex = targetNote & 0xFF;
    if (pitchValue == -1U) {
        pitchValue = 0x40005622;
    }
    pitchNote = pitchValue >> 0x18;
    if (noteIndex != pitchNote) {
        fraction = pitchValue & 0xFFFFFF;
        fractionF64 = (f64) fraction;
        if (fraction < 0) {
            fractionF64 += D_80066680;
        }
        fractionF32 = (f32) fractionF64;
        if (pitchNote < noteIndex) {
            fractionF32Scaled = fractionF32 * *((f32 *)((s8 *)&D_80060840 + ((noteIndex - pitchNote) * 4)));
        } else {
            fractionF32Scaled = fractionF32 * *((f32 *)((s8 *)&D_80060A40 + ((pitchNote - noteIndex) * 4)));
        }
    } else {
        fractionEq = pitchValue & 0xFFFFFF;
        fractionF64Eq = (f64) fractionEq;
        if (fractionEq < 0) {
            fractionF64Eq += D_80066688;
        }
        fractionF32Scaled = (f32) fractionF64Eq;
    }
    stepF32 = (fractionF32Scaled * 4096.0f) / (f32) D_8011B8F0;
    stepValue = (u32) stepF32;
    return stepValue;
}

