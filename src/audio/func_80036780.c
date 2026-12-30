#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_802365B0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033B50 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateAudioEnvelope in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioEnvelope {
    u8 pad0;
    u8 disabled;
    u8 pad2[0x20];
    u16 rate22;
    f32 peakLevel24;
    u16 steps28;
    u8 pad2A[0x1E];
    u16 stepCount48;
    f32 level4C;
    u32 timer50;
    f32 startLevel54;
    f32 targetLevel58;
    u8 state5C;
} AudioEnvelope;

extern f64 sF64TwoPow32EnvTimer;
extern u32 gAudioOutputRateHz;

/* Advances an audio envelope's fade one tick: it starts a new ramp from its peak when
 * the step counter elapses, and writes the current level back to arg0. */
/* Advances an audio envelope's fade one tick: starts a new ramp from its peak when the step counter elapses, and writes the current level back to the envelope */ /* Advances an audio envelope's fade one tick: it starts a new ramp from its peak when the step counter elapses, and writes the current level back to arg0 */ void func_80036780(void *arg0, s32 ticks, s8 *outSilent) {
    AudioEnvelope *env = (AudioEnvelope *)arg0;
    s32 __repair_store_0;
    f32 __repair_store_1;
    f32 timerFraction;
    f64 timerFraction64;
    s32 timer;
    u8 state;

    ticks = (((u32)((u16)ticks * 0x7D00) / gAudioOutputRateHz) << 11);
    if ((env->disabled == 0) && (env->state5C != 3)) {
        env->state5C = 3U;
        env->startLevel54 = 0.0f;
        env->timer50 = 0;
        env->targetLevel58 = (f32) env->level4C;
        env->stepCount48 = (u16) env->steps28;
        goto block_17;
    }
    if ((env->timer50 >> 16) >= (u16) env->stepCount48) {
        state = env->state5C;
        switch (state) {                          /* irregular */
        case 0:
            env->state5C = 1U;
            env->timer50 = 0;
            env->targetLevel58 = 1.0f;
            env->startLevel54 = (f32) env->peakLevel24;
            env->stepCount48 = (u16) env->rate22;
block_17:
            goto block_18;
        case 1:
            env->state5C = 2U;
            env->targetLevel58 = (f32) env->peakLevel24;
            env->startLevel54 = (f32) env->peakLevel24;
            env->level4C = (f32) env->peakLevel24;
            return;
        case 3:
            *outSilent = 0;
            env->level4C = 0.0f;
            return;
        default:
            break;
        }
    }
    {
block_18:
        if (env->stepCount48 != 0) {
            timer = env->timer50;
            timerFraction64 = (f64) timer;
            if (timer < 0) {
                timerFraction64 += sF64TwoPow32EnvTimer;
            }
            timerFraction = (f32) timerFraction64 / ((f32) env->stepCount48 * 65536.0f);
        } else {
            timerFraction = 1.0f;
        }
        __repair_store_0 = (s32) (env->timer50 + ticks);
        __repair_store_1 = (f32) (((env->startLevel54 - env->targetLevel58) * timerFraction) + env->targetLevel58);
        env->timer50 = __repair_store_0;
        env->level4C = __repair_store_1;
    }
}
