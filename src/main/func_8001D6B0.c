#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 loadStreamToNewChunk(s32);
extern s32 gScenePushCount;
extern s32 gSoundSlotIds[12];
extern s32 gStreamBufferCF;
extern s32 gLoopSoundPlayerId;
extern s32 gSfxVoiceId;
extern s32 gStreamBufferD1;
extern s32 gStreamBufferD0;

/* Loads the three startup streams (0xCF, 0xD0, 0xD1) and resets the sound slots and scene push count. */
void func_8001D6B0(void) {
    s32 i;
    gStreamBufferCF = loadStreamToNewChunk(0xCF);
    gStreamBufferD0 = loadStreamToNewChunk(0xD0);
    gStreamBufferD1 = loadStreamToNewChunk(0xD1);
    gLoopSoundPlayerId = -1;
    gSfxVoiceId = -1;
    for (i = 0; i < 12; i++) {
        gSoundSlotIds[i] = -1;
    }
    gScenePushCount = 0;
}

