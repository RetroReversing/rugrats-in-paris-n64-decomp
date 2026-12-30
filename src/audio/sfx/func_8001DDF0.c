#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    s16 vol;
    u32 id;
    u32 f8;
} Sfx1DDF0;

typedef struct {
    s32 f0;
    s32 f4;
    s32 bank;
    Sfx1DDF0 *list;
} Bank1DDF0;

u8 isSlotActiveById(s32);
s32 loadDataBank(s32, s32);
s32 startAudioStream(u32, u32, s32, u8, u8, u8, u8);
Sfx1DDF0 *pickRandomSfxEntry(Sfx1DDF0 *);
extern s32 gSfxBankRomOffsets[];
extern Bank1DDF0 sfxBanks[];
extern s16 lastSfxVolume;
extern s32 gSfxVoiceId;
extern s16 sfxMasterVolume;

/* Plays one sound effect from a sound bank, unless the previous effect is still playing; returns the new voice id or -1. */ s32 func_8001DDF0(s32 bankIndex, s32 sfxIndex) {
    Bank1DDF0 *b;
    Sfx1DDF0 *s;
    s16 vol;

    if (gSfxVoiceId != -1 && isSlotActiveById(gSfxVoiceId)) {
        return -1;
    }
    b = &sfxBanks[bankIndex];
    if (b->bank != 0 && b->list != NULL) {
        s = &b->list[sfxIndex];
        if (s->type == 2) {
            s = pickRandomSfxEntry(s);
            if (s == NULL) {
                return -1;
            }
        }
        if (s->id != -1U) {
            loadDataBank(b->bank, gSfxBankRomOffsets[b->f0]);
            vol = (s->vol * sfxMasterVolume) / 127;
            lastSfxVolume = vol;
            gSfxVoiceId = startAudioStream(s->id, 0, 0xFF, vol, 0x40, 0x40, 0);
            return gSfxVoiceId;
        }
    }
    return -1;
}

