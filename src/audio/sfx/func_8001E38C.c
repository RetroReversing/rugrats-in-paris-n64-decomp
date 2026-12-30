#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
} Entry;

s32 dataBankUpdateSlot(s32, s32, s8, s8, u8);
void stopEntitySound(s32);
s32 setSoundSlotVolume(s32, u8);
u8 isSlotActiveById(s32);
void releaseSoundSlots(void);
void setSoundChannelMode(u8, s32, s32, s32);

extern u8 D_8008560D;
extern s32 gSoundSlotIds[12];
extern s32 gLoopSoundPlayerId;
extern s32 gSfxVoiceId;
extern u8 gLoopSoundChannel;
extern Entry gSoundSlotVolumes[];

/* Stops the loop sound, silences the SFX voice and restores the volume of each active sound slot. */ void func_8001E38C(void) {
    s32 slot;
    Entry *slotVolumes = gSoundSlotVolumes;

    if (gLoopSoundPlayerId != -1) {
        stopEntitySound(gLoopSoundPlayerId);
        setSoundChannelMode(gLoopSoundChannel, 0xFA, gLoopSoundPlayerId, 0);
    }
    if (gSfxVoiceId != -1) {
        if (isSlotActiveById(gSfxVoiceId)) {
            dataBankUpdateSlot(gSfxVoiceId, D_8008560D, 0x40, 0x40, 0U);
        } else {
            gSfxVoiceId = -1;
        }
    }
    releaseSoundSlots();
    for (slot = 0; slot < 12; slot++) {
        if (gSoundSlotIds[slot] != -1) {
            setSoundSlotVolume(gSoundSlotIds[slot], slotVolumes[slot].unk1);
        }
    }
}

