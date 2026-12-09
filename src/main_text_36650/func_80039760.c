#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern f32 gVolumeCurve[], gVolumeCurveAlt[], gGainCurve[];

/* Converts volume, pan and reverb inputs into 16-bit mixer gains by interpolating
 * the volume and pan curve tables. */
void func_80039760(s16 *leftGain, s16 *rightGain, u32 volume, u32 pan, u32 fade, s16 *centerGain, u32 reverb, s16 *reverbGain)
{
    volatile u32 pad[4];
    f32 fraction;
    f32 volumeGain;
    f32 fadeGain;
    f32 curveGain;
    f32 panGain;
    u32 curveIndex;
    u32 j;

    if (volume > 0x7f0000) {
        volume = 0x7f0000;
    }
    curveIndex = volume >> 16;
    fraction = (f32)(volume & 0xffff) * 0.000015258789f;
    volumeGain = (1.0f - fraction) * gVolumeCurve[curveIndex] + fraction * gVolumeCurveAlt[curveIndex];

    curveIndex = fade >> 22;
    fraction = (f32)(fade & 0x3fffff) * 0.00000023841858f;
    curveGain = (1.0f - fraction) * gGainCurve[curveIndex] + fraction * gGainCurve[curveIndex + 1];
    *centerGain = (s32)(volumeGain * curveGain * 23195.76f);

    fade = 0x800000 - fade;
    if (fade > 0x7fffff) {
        fade = 0x7f0000;
    }
    curveIndex = fade >> 22;
    fraction = (f32)(fade & 0x3fffff) * 0.00000023841858f;
    fadeGain = volumeGain * ((1.0f - fraction) * gGainCurve[curveIndex] + fraction * gGainCurve[curveIndex + 1]);

    if (pan == 0x800000) {
        *leftGain = (s32)(fadeGain * 23195.76f);
        panGain = fadeGain * -23195.76f;
        *rightGain = (s32)panGain;
    } else {
        curveIndex = pan >> 22;
        fraction = (f32)(pan & 0x3fffff) * 0.00000023841858f;
        curveGain = ((1.0f - fraction) * gGainCurve[curveIndex] + fraction * gGainCurve[curveIndex + 1]);
        *leftGain = (s32)(fadeGain * curveGain * 32767.0f);

        pan = 0x800000 - pan;
        if (pan > 0x7fffff) {
            pan = 0x7f0000;
        }
        curveIndex = pan >> 22;
        fraction = (f32)(pan & 0x3fffff) * 0.00000023841858f;
        curveGain = ((1.0f - fraction) * gGainCurve[curveIndex] + fraction * gGainCurve[curveIndex + 1]);
        *rightGain = (s32)(fadeGain * curveGain * 32767.0f);
    }

    if (reverb > 0x7f0000) {
        reverb = 0x7f0000;
    }
    curveIndex = reverb >> 16;
    fraction = (f32)(reverb & 0xffff) * 0.000015258789f;
    volumeGain = (1.0f - fraction) * gVolumeCurve[curveIndex] + fraction * gVolumeCurveAlt[curveIndex];
    *reverbGain = (s32)(volumeGain * 23195.76f);
}
