#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void startSfxCueAlt(s32, s32 *, s32 *);
extern s32 gSfxCueIdTableSecond[];

/* Looks up a cue id in the second sfx cue table by bank, group and index, and starts that cue. */ void func_8000A7B4(u16 group, u16 bank, u16 index) {
    s32 sp10;
    s32 sp14;
    startSfxCueAlt(gSfxCueIdTableSecond[bank * 18 + group * 3 + index], &sp10, &sp14);
}

