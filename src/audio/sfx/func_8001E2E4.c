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

s32 dataBankUpdateSlot(s32, s8, s8, s8, u8); /* matched callee */
s32 setSoundSlotVolume(s32, u8); /* matched callee */
M2C_UNK releaseSoundSlots();                            /* extern */
M2C_UNK setSoundChannelMode(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
extern s32 gSoundSlotIds;
extern s32 gLoopSoundPlayerId;
extern s32 gSfxVoiceId;

/* Stops the looping and SFX voices, releases the sound slots, and sets the volume of each active slot to zero. */ void func_8001E2E4(void) {
    s32 slotId;
    s32 slot;

    if (gLoopSoundPlayerId != -1) {
        setSoundChannelMode(0, 0xFA, gLoopSoundPlayerId, 2);
    }
    if (gSfxVoiceId != -1) {
        dataBankUpdateSlot(gSfxVoiceId, 0, 0x40, 0x40, 0U);
    }
    slot = 0;
    releaseSoundSlots();
    do {
        slotId = *(&gSoundSlotIds + slot);
        if (slotId != -1) {
            setSoundSlotVolume(slotId, 0U);
        }
        slot += 1;
    } while (slot < 0xC);
}

