#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSoundSlotVolume();
extern s32 gSoundSlotIds;
extern s16 gSoundSlotVolumes;

/* Sets the volume of the sound slot holding soundId, clamped to 0..127; does nothing if no slot matches. */ void func_8001E0FC(s32 soundId, s16 volume) {
    char *volumeSlot;
    s16 nonNegative;
    s16 clampedVolume;
    char *idSlot;
    s32 slot;

    if (soundId != -1) {
        nonNegative = volume & ((s32) ~volume >> 0x1F);
        clampedVolume = nonNegative;
        if (nonNegative >= 0x80) {
            clampedVolume = 0x7F;
        }
        slot = 0;
        volumeSlot = &gSoundSlotVolumes;
        idSlot = &gSoundSlotIds;
loop_4:
        if (*(s32 *)idSlot == soundId) {
            setSoundSlotVolume(soundId, clampedVolume & 0xFF);
            *(s16 *)volumeSlot = clampedVolume;
        } else {
            volumeSlot += 2;
            slot += 1;
            idSlot += 4;
            if (slot >= 0xC) {

            } else {
                goto loop_4;
            }
        }
    }
}

