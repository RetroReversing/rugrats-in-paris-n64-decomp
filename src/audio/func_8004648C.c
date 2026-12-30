#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80243ECC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceRelease in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 audioVoiceIsActive();
s32 clearVoiceState();
s32 unlinkVoiceFromGroup();
extern u8 gVoiceFreeHead;
extern u8 gKeptVoiceCount;
extern u8 gTransientVoiceCount;
extern char gVoicePool[];
extern char gVoiceHandle[];
extern char gVoiceInUseFlag[];
extern u8 gVoiceLastIndex;
extern char gVoiceLinks[];
extern char gVoiceSlotByIndex[];

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
/* Releases a playing voice: frees its group slot, returns it to the voice pool, and marks it idle. */ void func_8004648C(s32 voiceIndex) {
    s32 voiceOffset;
    s32 doubledIndex;
    u8 groupId;
    void *groupSlot;
    void *voice;

    if (voiceIndex != -1) {
        if (audioVoiceIsActive() & 0xFF) {
            clearVoiceState(voiceIndex);
        }
        doubledIndex = voiceIndex * 2;
        voiceOffset = (((doubledIndex + voiceIndex) * 4) + voiceIndex) << 5;
        voice = voiceOffset + gVoicePool;
        *(s32 *)(gVoiceHandle + voiceOffset) = voiceIndex;
        unlinkVoiceFromGroup(voice);
        groupId = M2C_FIELD(voice, u8 *, 0x63);
        M2C_FIELD(voice, s32 *, 0) = 0;
        M2C_FIELD(voice, s8 *, 0x2E) = 0;
        groupSlot = (groupId * 4) + gVoiceLinks;
        if (((__repair_record_temp_a0*)groupSlot)->field_2 == 0) {
            ((__repair_record_temp_a0*)groupSlot)->field_2 = 1U;
            if (gVoiceFreeHead != 0xFF) {
                ((__repair_record_temp_a0*)groupSlot)->field_1 = 0xFF;
                ((__repair_record_temp_a0*)groupSlot)->field_0 = (u8) gVoiceLastIndex;
                *(gVoiceSlotByIndex + (gVoiceLastIndex * 4)) = groupId;
            } else {
                ((__repair_record_temp_a0*)groupSlot)->field_1 = 0xFF;
                ((__repair_record_temp_a0*)groupSlot)->field_0 = 0xFFU;
                gVoiceFreeHead = groupId;
            }
            gVoiceLastIndex = groupId;
            if (M2C_FIELD(voice, u8 *, 0x4C) != 0) {
                gKeptVoiceCount -= 1;
            } else {
                gTransientVoiceCount -= 1;
            }
        }
        M2C_FIELD(voice, s32 *, 0x60) = -1;
        *(gVoiceInUseFlag + (voiceIndex * 0x1A0)) = 0;
    }
}

