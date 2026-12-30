#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    s16 vol;
    u32 id;
    u32 f8;
} Sfx1DF58;

typedef struct {
    s32 f0;
    s32 f4;
    s32 bank;
    Sfx1DF58 *list;
} Bank1DF58;

u8 isSlotActiveById(s32);
s32 loadDataBank(s32, s32);
s32 startAudioStream(u32, u32, s32, u8, u8, u8, u8);
Sfx1DF58 *pickRandomSfxEntry(Sfx1DF58 *);
extern s32 gSfxBankRomOffsets[];
extern Bank1DF58 sfxBanks[];
extern s16 lastSfxVolume;
extern s32 gSfxVoiceId;
extern s16 sfxMasterVolume;

/* Plays sound effect sfxIdx from a bank, clamping volume to 0-127 and skipping while the previous voice is still active. */ s32 func_8001DF58(s32 bankIdx, s32 sfxIdx, s16 volume) {
    Bank1DF58 *bankEntry;
    Sfx1DF58 *sfxEntry;
    s16 vol;

    if (gSfxVoiceId != -1 && isSlotActiveById(gSfxVoiceId)) {
        return -1;
    }
    bankEntry = &sfxBanks[bankIdx];
    if (bankEntry->bank != 0 && bankEntry->list != NULL) {
        if (volume < 0) {
            volume = 0;
        }
        if (volume > 127) {
            volume = 127;
        }
        sfxEntry = &bankEntry->list[sfxIdx];
        if (sfxEntry->type == 2) {
            sfxEntry = pickRandomSfxEntry(sfxEntry);
            if (sfxEntry == NULL) {
                return -1;
            }
        }
        if (sfxEntry->id != -1U) {
            loadDataBank(bankEntry->bank, gSfxBankRomOffsets[bankEntry->f0]);
            vol = (volume * sfxMasterVolume) / 127;
            lastSfxVolume = vol;
            gSfxVoiceId = startAudioStream(sfxEntry->id, 0, 0xFF, vol, 0x40, 0x40, 0);
            return gSfxVoiceId;
        }
    }
    return -1;
}

