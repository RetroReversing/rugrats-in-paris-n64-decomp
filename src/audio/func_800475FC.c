#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8024503C in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* identical to updateVoiceLevelEnvelope in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 lookupVoiceCurve();

/* Computes the voice's new 16.16 level from the event (scaled base plus offset, clamped to 0x7F0000), optionally remapped through a 128-entry curve table with interpolation. */ /* Computes the voice's new 16.16 level from the event (scaled base plus offset, clamped to 0x7F0000), optionally remapped through a 128-entry curve table with interpolation. */ s32 func_800475FC(void *voice, void *event) {
    u16 curveId;
    u32 curve;
    unsigned long level;
    void *temp_v0_2;
    u32 newLevel;
    register u8 temp_v0_3;
    u32 index;

    if ((*(u8 *)((char *)(event) + 6)) == 0) {
        (*(u32 *)((char *)(voice) + 0x30)) = (u32) ((u32) ((*(u32 *)((char *)(voice) + 0x30)) * (*(u8 *)((char *)(event) + 2))) >> 7);
    } else {
        (*(u32 *)((char *)(voice) + 0x30)) = (u32) ((u32) ((*(u32 *)((char *)(voice) + 0x34)) * (*(u8 *)((char *)(event) + 2))) >> 7);
    }
    newLevel = (*(u32 *)((char *)(voice) + 0x30)) + ((*(u8 *)((char *)(event) + 1)) << 0x10);
    (*(u32 *)((char *)(voice) + 0x30)) = newLevel;
    if (newLevel > 0x7F0000U) {
        (*(u32 *)((char *)(voice) + 0x30)) = 0x7F0000U;
    }
    level = (*(u32 *)((char *)(voice) + 0x30));
    curveId = (*(u8 *)((char *)event + 7));
    curveId |= (*(u8 *)event) << 8;
    if (curveId != 0) {
        curve = lookupVoiceCurve(curveId);
        index = level >> 16;
        if (curve != 0) {
            u32 fraction = (u16)level;
            if (index < 127U) {
                u8 *curveSamples = (u8 *)(index * 1 + (int)curve);
                u32 nextSample = curveSamples[1];
                u32 curSample = curveSamples[0];
                level = (curSample << 16) + ((nextSample - curSample) * fraction);
            } else {
                level = ((u8 *)curve)[index] << 16;
            }
        }
    }
    (*(u32 *)((char *)(voice) + 0x30)) = level;
    return 0;
}

