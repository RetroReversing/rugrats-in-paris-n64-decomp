#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void spawnTitleMeter(s32, u16, f32, f32);
int abs(int);
extern u16 gMenuChoice;
extern u16 gSecondaryCounter;

/* Moves two title-screen meter values one step (a quarter of the gap, at least 1) toward their targets, redrawing each that changes; returns 1 if either moved. */ s32 func_80009304(u16 *valueA, u16 *valueB, f32 posYB, f32 posYA) {
    s16 step;
    s32 changed;

    step = abs(gMenuChoice - *valueA);
    changed = 0;
    if (step != 0) {
        step >>= 2;
        if (step == 0) step = 1;
    }
    if (*valueA < gMenuChoice) {
        *valueA += step;
        spawnTitleMeter(0x8A00, *valueA, 244.0f, posYA + -8.0f);
        changed = 1;
    } else if (*valueA > gMenuChoice) {
        *valueA -= step;
        spawnTitleMeter(0x8A00, *valueA, 244.0f, posYA + -8.0f);
        changed = 1;
    }

    step = abs(gSecondaryCounter - *valueB);
    if (step != 0) {
        step >>= 2;
        if (step == 0) step = 1;
    }
    if (*valueB < gSecondaryCounter) {
        *valueB += step;
        spawnTitleMeter(0x8900, *valueB, 64.0f, posYB + -8.0f);
        changed = 1;
    } else if (*valueB > gSecondaryCounter) {
        *valueB -= step;
        spawnTitleMeter(0x8900, *valueB, 64.0f, posYB + -8.0f);
        changed = 1;
    }
    return changed;
}

