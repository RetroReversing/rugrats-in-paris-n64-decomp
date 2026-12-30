#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundVoice();
s32 registerSoundSlot();
u16 *pickRandomSfxEntry();
extern char gSfxTable[];

/* Plays the sound effect sfxId from gSfxTable (12-byte entries). A type-2 entry picks one of its random variants first. Returns the voice id, or -1 when nothing plays. */ s32 func_8001DC84(s32 sfxId) {
    s32 voiceId;
    u16 *entry;

    if ((sfxId == 0) || ((entry = (sfxId * 0xC) + gSfxTable, (*entry == 2)) && (entry = pickRandomSfxEntry(entry), (entry == NULL)))) {
        return -1;
    }
    voiceId = playSoundVoice((s32) M2C_FIELD(entry, u16 *, 6), (s32) M2C_FIELD(entry, u8 *, 3), 0x40);
    if (voiceId != -1) {
        registerSoundSlot(voiceId, M2C_FIELD(entry, s16 *, 2));
    }
    return voiceId;
}

