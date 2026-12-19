#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 startSfxCueFromTable();
s32 startSfxCueFromSecondTable();
s32 playSfxTableCue();
s32 startCharBlink();
s32 startSfxCueDiscard();
s32 loadSfxBank();
s32 startSfxCue();
s32 startSfxCueAlt();
void *bounceActorOnHit();
extern s16 gSecondarySfxSlotIndex;
extern u16 gSelectedSfxSlot[];
extern u8 gSfxVariant;

/* Restarts the character's sound cues: stops and replays the slot sounds, then plays the variant-specific sound for the current state. */ void func_8001A7E0(void) {
    s32 sfxVolume;
    s32 sfxPan;
    void *obj;

    obj = bounceActorOnHit();
    playSfxTableCue(gSelectedSfxSlot[0], 0, 1);
    if (gSecondarySfxSlotIndex >= 0) {
        playSfxTableCue(gSelectedSfxSlot[gSecondarySfxSlotIndex + 9], 0, 1);
    }
    startSfxCueDiscard(0xBA);
    startSfxCueDiscard(*(s32 *)((s8 *)obj + 4));
    if ((u32)(gSfxVariant - 5) >= 2U) {
        startSfxCueDiscard(0xB6);
    } else {
        startSfxCueDiscard(0x8B);
    }
    startSfxCueFromTable(gSelectedSfxSlot[0], 0, 1);
    startSfxCueFromSecondTable(gSelectedSfxSlot[0], 0, 1);
    if (gSecondarySfxSlotIndex >= 0) {
        startSfxCueFromTable(gSelectedSfxSlot[gSecondarySfxSlotIndex + 9], 0, 1);
        startSfxCueFromSecondTable(gSelectedSfxSlot[gSecondarySfxSlotIndex + 9], 0, 1);
    }
    startSfxCue(0xB9, &sfxVolume, &sfxPan);
    startSfxCueAlt(*(s32 *)((s8 *)obj + 8), &sfxVolume, &sfxPan);
    if ((u32)(gSfxVariant - 5) >= 2U) {
        startSfxCueAlt(0xB5, &sfxVolume, &sfxPan);
    } else {
        startSfxCue(0x8A, &sfxVolume, &sfxPan);
    }
    startCharBlink(gSelectedSfxSlot[0], 0, 1);
    loadSfxBank(gSelectedSfxSlot[0]);
    if (gSecondarySfxSlotIndex >= 0) {
        startCharBlink(gSelectedSfxSlot[gSecondarySfxSlotIndex + 9], 0, 1);
        loadSfxBank(gSelectedSfxSlot[gSecondarySfxSlotIndex + 9]);
    }
}

