#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 f00, f04, f08, f0C, f10, f14;
    s32 f18;
    u32 f1C;
    s32 f20;
    s32 f24;
} S416C;
s32 spawnMenuEffect(S416C *);
s32 waitFrames(s32);
s32 endCurrentTask(void);
extern void *gCurrentTask;

/* Spawns a menu effect for each entry in the task's effect sequence, waiting the sequence delay between spawns, then ends the task. */ void func_8000416C(void) {
    S416C effect;
    u16 i;
    S416C *seq = *(S416C **)((u8 *)gCurrentTask + 0x24);

    for (i = 0; i < seq->f1C; i++) {
        effect.f00 = seq->f00;
        effect.f04 = seq->f04;
        effect.f08 = seq->f08;
        effect.f0C = seq->f0C;
        effect.f10 = seq->f10;
        effect.f14 = seq->f14;
        effect.f18 = seq->f18;
        effect.f24 = seq->f24;
        spawnMenuEffect(&effect);
        waitFrames(seq->f20);
    }
    endCurrentTask();
}

