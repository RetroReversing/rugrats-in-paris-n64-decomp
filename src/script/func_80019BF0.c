#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearTrackUnk14(s32); /* matched callee */
typedef struct {
    char pad0[0x178];
    s32 m178;
    s32 m17C;
    char pad180[0x8];
    f32 m188;
    f32 m18C;
    f32 m190;
} Rec_func_80019BF0_arg0;

/* Sets a track's start and end values and three factors, each (steps - 1) / steps (1.0 when steps is 0), then clears its unk14 table via clearTrackUnk14. */ void func_80019BF0(void * track, f32 startValue, f32 endValue, s32 steps1, s32 steps2, s32 steps3) {
    f32 unusedFactor;

    (((Rec_func_80019BF0_arg0 *) track)->m178) = startValue;
    (((Rec_func_80019BF0_arg0 *) track)->m17C) = endValue;
    if (steps1 != 0) {
      f32 factor1;
        factor1 = (f32) (steps1 - 1) / (f32) steps1;
      (((Rec_func_80019BF0_arg0 *) track)->m188) = factor1;
    } else {
      f32 factor2;
        factor2 = 1.0f;
      (((Rec_func_80019BF0_arg0 *) track)->m188) = factor2;
    }
    
    if (steps2 != 0) {
        (((Rec_func_80019BF0_arg0 *) track)->m18C) = ((f32) (steps2 - 1) / (f32) steps2);
    } else {
        (((Rec_func_80019BF0_arg0 *) track)->m18C) = (1.0f);
    }
    if (steps3 != 0) {
        (((Rec_func_80019BF0_arg0 *) track)->m190) = ((f32) (steps3 - 1) / (f32) steps3);
    } else {
        (((Rec_func_80019BF0_arg0 *) track)->m190) = (1.0f);
    }
    clearTrackUnk14((s32) track);
}
#else
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearTrackUnk14(s32); /* matched callee */
typedef struct {
    char pad0[0x178];
    s32 m178;
    s32 m17C;
    char pad180[0x8];
    f32 m188;
    f32 m18C;
    f32 m190;
} Rec_func_80019BF0_arg0;

/* Sets a track's start and end values and three factors, each (steps - 1) / steps (1.0 when steps is 0), then clears its unk14 table via clearTrackUnk14. */ void func_80019BF0(void *track, s32 startValue, s32 endValue, s32 steps1, s32 steps2, s32 steps3) {
    f32 unusedFactor;

    (((Rec_func_80019BF0_arg0 *) track)->m178) = startValue;
    (((Rec_func_80019BF0_arg0 *) track)->m17C) = endValue;
    if (steps1 != 0) {
      f32 factor1;
        factor1 = (f32) (steps1 - 1) / (f32) steps1;
      (((Rec_func_80019BF0_arg0 *) track)->m188) = factor1;
    } else {
      f32 factor2;
        factor2 = 1.0f;
      (((Rec_func_80019BF0_arg0 *) track)->m188) = factor2;
    }
    
    if (steps2 != 0) {
        (((Rec_func_80019BF0_arg0 *) track)->m18C) = ((f32) (steps2 - 1) / (f32) steps2);
    } else {
        (((Rec_func_80019BF0_arg0 *) track)->m18C) = (1.0f);
    }
    if (steps3 != 0) {
        (((Rec_func_80019BF0_arg0 *) track)->m190) = ((f32) (steps3 - 1) / (f32) steps3);
    } else {
        (((Rec_func_80019BF0_arg0 *) track)->m190) = (1.0f);
    }
    clearTrackUnk14((s32) track);
}
#endif
