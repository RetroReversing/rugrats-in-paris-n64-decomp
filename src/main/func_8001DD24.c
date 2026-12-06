#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Sfx1DD24 { u16 type; u16 u2; u16 u4; u16 id; u32 u8; } Sfx1DD24;
extern Sfx1DD24 gSfxTable[];
extern Sfx1DD24 *pickRandomSfxEntry(Sfx1DD24 *);
extern s32 playSoundVoice(u16, u8, s32);
extern void registerSoundSlot(s32, s16);

/* Plays a sound-effect table entry at a clamped volume; a random-group entry picks one member first. Returns the voice id or -1. */ s32 func_8001DD24(s32 sfxId, s16 volume) {
    Sfx1DD24 *sfx;
    s32 voice;
    if (sfxId == 0) {
        return -1;
    }
    if (volume < 0) {
        volume = 0;
    }
    if (volume >= 0x80) {
        volume = 0x7F;
    }
    sfx = &gSfxTable[sfxId];
    if (sfx->type == 2) {
        sfx = pickRandomSfxEntry(sfx);
        if (sfx == NULL) {
            return -1;
        }
    }
    voice = playSoundVoice(sfx->id, volume, 0x40);
    if (voice != -1) {
        registerSoundSlot(voice, volume);
    }
    return voice;
}

