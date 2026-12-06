#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 audioVoiceIsActive(u32);
void setSlotLookupEntry(u8, u8, u8);
void voiceListRemove(void *, s32);
s32 allocVoiceNode(void *);
void registerVoiceClip(void *);
extern u8 gVoicePool[];
extern u8 gVoiceNextHandle[];
extern u8 gVoiceCount;

/* Retargets every active voice whose two ids match (matchIdA, matchIdB): resets its envelope
 * state, links the voices into a chain and starts them; returns the first voice handle or -1. */
s32 func_80039DA0(s32 newValue, u8 matchIdA, u8 matchIdB) {
    u8 idA;
    u8 idB;
    u8 *lastVoice;
    u8 *voiceEntry;
    s32 byteOffset;
    u8 *voiceField;
    s16 newValueS16;
    s32 flags;
    s32 pitchTemp;
    s32 packedValue;
    s32 firstVoiceHandle;
    s32 prevHandle;
    u16 oldField;
    u32 voiceIndex;
    u8 baseId;
    void *voiceBase;

    firstVoiceHandle = -1;
    voiceEntry = gVoicePool;
    voiceIndex = 0;
    idA = matchIdA;
    idB = matchIdB;
    if (voiceIndex < gVoiceCount) {
        newValueS16 = newValue & 0xFF;
        voiceField = gVoicePool + 0x24;
        byteOffset = 0;
        do {
            if ((M2C_FIELD(voiceField, s32 *, 0x3C) != -1) && (M2C_FIELD(voiceField, u8 *, 0x26) == idA) && (M2C_FIELD(voiceField, u8 *, 0x27) == idB)) {
                flags = M2C_FIELD(voiceField, s32 *, 0x0);
                if ((flags & 0x10) && ((flags & 0x40000008) != 8) && (audioVoiceIsActive(voiceIndex) & 0xFF)) {
                    pitchTemp = M2C_FIELD(voiceField, s8 *, 0x9C) << 0x10;
                    M2C_FIELD(voiceField, s8 *, 0x9D) = (s8) M2C_FIELD(voiceField, u16 *, 0x2C);
                    baseId = M2C_FIELD(voiceField, u8 *, 0x2B);
                    voiceBase = byteOffset + gVoicePool;
                    oldField = M2C_FIELD(voiceField, u16 *, 0x2C);
                    lastVoice = voiceEntry;
                    M2C_FIELD(voiceField, s16 *, 0x2A) = newValueS16;
                    M2C_FIELD(voiceField, s8 *, 0x9C) = 0;
                    M2C_FIELD(voiceField, s32 *, 0x68) = 0;
                    M2C_FIELD(voiceField, u16 *, 0x2C) = (u16) (newValueS16 + (M2C_FIELD(voiceField, u8 *, 0x2D) - baseId));
                    packedValue = (oldField << 0x10) + pitchTemp / 100;
                    M2C_FIELD(voiceField, s32 *, 0x0) = (s32) (M2C_FIELD(voiceField, s32 *, 0x0) | 0x80800);
                    M2C_FIELD(voiceField, s32 *, 0x70) = packedValue;
                    voiceListRemove(voiceBase, packedValue);
                    if (firstVoiceHandle == -1) {
                        M2C_FIELD(lastVoice, s32 *, 0x10) = firstVoiceHandle;
                        M2C_FIELD(lastVoice, s32 *, 0x14) = firstVoiceHandle;
                        firstVoiceHandle = allocVoiceNode(voiceBase);
                    } else {
                        { s32 *nextSlot; nextSlot = (s32 *)(gVoiceNextHandle + ((prevHandle & 0xFF) * 0x1A0)); *nextSlot = M2C_FIELD(lastVoice, s32 *, 0x60); }
                        M2C_FIELD(lastVoice, s32 *, 0x14) = prevHandle;
                    }
                    do { do { prevHandle = M2C_FIELD(lastVoice, s32 *, 0x60); } while (0); } while (0);
                }
            }
            byteOffset += 0x1A0;
            voiceIndex += 1;
            voiceField += 0x1A0;
            voiceEntry += 0x1A0;
        } while (voiceIndex < (u8) gVoiceCount);
    }
    if (firstVoiceHandle != -1) {
        registerVoiceClip(lastVoice);
        setSlotLookupEntry(M2C_FIELD(lastVoice, u8 *, 0x4A), M2C_FIELD(lastVoice, u8 *, 0x4B), M2C_FIELD(lastVoice, u8 *, 0x51));
    }
    return firstVoiceHandle;
}
