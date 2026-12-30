#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023BFF4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039594 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F2D4 in TWINE (matched), with its names changed by decompdecomp */
void initVoiceNodePool(void);
void initVoiceAllocator(void);
void audioClearVoiceClips(void);
extern s32 gAudioMemSize;
extern s8 gVoiceModulationBypass;
extern u8 gSequencePlayerCurrentLevel[];
extern u8 gSequencePlayerTargetLevel[];
extern u8 gSequencePlayerTicks[];
extern u8 gSequencePlayerMode[];
extern u8 gSlotVolume[];
extern s32 gAudioDefaultVolume;
extern s32 gAudioVolumeB;
extern s8 gAudioStateInitFlag;
extern s32 gAudioAuxBufSize;
extern s32 gAudioOutputRate;
extern u8 gVoicePool[];
extern u8 gVoiceFlags[];
extern u8 gVoiceStartStamp[];
extern u8 gVoicePriority[];
extern u8 D_8011BF48[];
extern u8 D_8011BF50[];
extern u8 D_8011BF58[];
extern u8 D_8011BF5C[];
extern u8 D_8011BF60[];
extern u8 D_8011BF61[];
extern u8 gVoiceSlotIndex[];
extern u8 gVoiceHandle[];
extern u8 D_8011BF80[];
extern u8 gVoiceBasePriority[];
extern u8 D_8011BFB0[];
extern u8 gVoiceThreshold[];
extern u8 D_8011BFB2[];
extern u8 gVoiceInUseFlag[];
extern u8 gVoiceKind[];
extern u8 D_8011C084[];
extern u8 D_8011C088[];
extern u8 D_8011C090[];
extern u8 D_8011C094[];
extern s16 D_8011F95A;

/* Resets the audio sequence players and slot tables to their defaults, then runs the three audio init helpers. */ void func_8003C1C4(s32 memBase) {
    s16 *wordPtr;
    s32 i;
    s32 offset;

    s32 revOffset;
    s32 noSeqId;
    u8 noSlot;
    u8 threshold;
    s32 level;
    u8 kind;
    s32 priority;
    s32 memSize;
    u8 mode;
    s32 volume;

    i = 0;
    noSeqId = -1;
    noSlot = 0xFF;
    threshold = 0x80;
    level = 0x3F0000;
    kind = 0x17;
    priority = 0x64;
    offset = 0;
    gAudioAuxBufSize = 0x2800;
    memSize = 0x1800;
    gAudioOutputRate = memBase;
    gAudioMemSize = memSize;
    gVoiceModulationBypass = 0;
    do {
        *(s32 *)(gVoiceHandle + offset) = noSeqId;
        *(s32 *)(gVoicePool + offset) = 0;
        *(s32 *)(gVoiceFlags + offset) = 0;
        *(s32 *)(gVoiceStartStamp + offset) = 0;
        *(gVoicePriority + offset) = 0;
        *(s16 *)(D_8011BF80 + offset) = 0;
        *(gVoiceSlotIndex + offset) = noSlot;
        *(s32 *)(D_8011BF48 + offset) = 0;
        *(gVoiceThreshold + offset) = threshold;
        *(D_8011BFB2 + offset) = 0;
        *(s32 *)(D_8011BF50 + offset) = level;
        *(s32 *)(D_8011BF58 + offset) = 0;
        *(s32 *)(D_8011BF5C + offset) = 0;
        *(D_8011BF60 + offset) = 0;
        *(D_8011BF61 + offset) = 0;
        *(gVoiceInUseFlag + offset) = 0;
        *(gVoiceKind + offset) = kind;
        *(s32 *)(D_8011C084 + offset) = 0;
        *(s16 *)(D_8011C088 + offset) = 0;
        *(s32 *)(D_8011C090 + offset) = 0;
        *(s16 *)(D_8011C094 + offset) = 0;
        *(s32 *)(gVoiceBasePriority + offset) = priority;
        *(D_8011BFB0 + offset) = 0;
        offset += 0x1A0;
        i += 1;
    } while (i < 0x20);
    i = 0;
    mode = 4;
    volume = 0x7F0000;
    offset = 0;
    do {
        *(s32 *)(gSequencePlayerCurrentLevel + offset) = 0;
        *(s32 *)(gSequencePlayerTargetLevel + offset) = 0;
        *(s32 *)(gSequencePlayerTicks + offset) = 0;
        *(gSequencePlayerMode + offset) = mode;
        *(s32 *)(gSlotVolume + offset) = volume;
        offset += 0x28;
        i += 1;
    } while (i < 0x20);
    gAudioStateInitFlag = 1;
    i = 7;
    revOffset = 0x4B0;
    do {
        *(gSequencePlayerMode + revOffset) = 0;
        i -= 1;
        revOffset -= 0x28;
    } while (i >= 0);
    gAudioDefaultVolume = 0x7F0000;
    gAudioVolumeB = 0x7F0000;
    initVoiceNodePool();
    initVoiceAllocator();
    i = 0xF;
    wordPtr = &D_8011F95A;
    do {
        *wordPtr = 0;
        i -= 1;
        wordPtr--;
    } while (i >= 0);
    audioClearVoiceClips();
}


