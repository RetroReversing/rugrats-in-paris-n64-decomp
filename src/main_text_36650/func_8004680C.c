#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8024424C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 audioReleaseVoice();
s32 voiceListRemove();
s32 unlinkVoiceFromGroup();
extern u8 gVoiceFreeHead;
extern u8 gKeptVoiceCount;
extern u8 gTransientVoiceCount;
extern char gVoicePool[];
extern s32 gVoiceFlags;
extern u8 gVoiceKeepFlag[];
extern u8 gVoiceLastIndex;
extern char gVoiceLinks[];
extern struct { char value; char pad[3]; } gVoiceSlotByIndex[];
extern u8 gVoiceCount;

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
/* Stops active voices (all, or only those not flagged in gVoiceKeepFlag when keepFlagged is set) and returns their slots to the free pool. */ /* Stops active voices (all, or only those not flagged in gVoiceKeepFlag) and returns their slots to the pool. */ void func_8004680C(s32 keepFlagged) {
int slotId;

    char *activeMaskCursor;
    char *activeFlagCursor;
    s32 voiceIndex;
    s32 voiceByteOffset;
    u8 unusedByte;
    void *slotEntry;
    void *voice;

    voiceIndex = 0;
slotId = 0;

    if ((s32) gVoiceCount > slotId) {
        int clearLowBitsMask = -4;
        int kNoSlot = 255;
        activeMaskCursor = &gVoiceFlags;
        activeFlagCursor = (char *)&gVoiceFlags - 0x24;
        voiceByteOffset = 0;
        do {
            if (*(s32 *)activeFlagCursor != 0) {
                if (!(keepFlagged & 0xff) || (*(gVoiceKeepFlag + voiceByteOffset) == 0)) {
                    voice = voiceByteOffset + gVoicePool;
                    voiceListRemove(voice);
                    M2C_FIELD(voice, s32 *, 0x28) = 0;
                    M2C_FIELD(voice, s32 *, 0x24) &= clearLowBitsMask;
                    unlinkVoiceFromGroup(voice);
                    slotId = (u8)(M2C_FIELD(voice, u8 *, 0x63));
                    M2C_FIELD(voice, s32 *, 0) = 0;
                    M2C_FIELD(voice, s8 *, 0x2E) = 0;
                    slotEntry = (slotId * 4) + gVoiceLinks;
                    if (((__repair_record_temp_a0*)slotEntry)->field_2 == 0) {
                        ((__repair_record_temp_a0*)slotEntry)->field_2 = 1U;
                        if (gVoiceFreeHead != kNoSlot) {
                            ((__repair_record_temp_a0*)slotEntry)->field_1 = kNoSlot;
                            ((__repair_record_temp_a0*)slotEntry)->field_0 = (u8) gVoiceLastIndex;
                            gVoiceSlotByIndex[gVoiceLastIndex].value = slotId;
                        } else {
                            ((__repair_record_temp_a0*)slotEntry)->field_1 = kNoSlot;
                            ((__repair_record_temp_a0*)slotEntry)->field_0 = kNoSlot;
                            gVoiceFreeHead = slotId;
                        }
                        gVoiceLastIndex = slotId;
                        if (M2C_FIELD(voice, u8 *, 0x4C) != 0) {
                            gKeptVoiceCount -= 1;
                        } else {
                            gTransientVoiceCount -= 1;
                        }
                    }
                    M2C_FIELD(voice, s32 *, 0x60) = -1;
                    *(s32 *)activeFlagCursor = 0;
                    *(s32 *)activeMaskCursor &= clearLowBitsMask;
                    goto block_13;
                }
            } else {
block_13:
                audioReleaseVoice(voiceIndex);
            }
            activeMaskCursor += 0x1A0;
            activeFlagCursor += 0x1A0;
            voiceIndex += 1;
            voiceByteOffset += 0x1A0;
        } while (voiceIndex < (s32) gVoiceCount);
    }
}


