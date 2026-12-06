#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023A1BC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSoundNote in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct
{
    u16 id;
    s8 note;
    u8 velocity;
    s16 adjustment;
    u16 pad;
} SoundMapping;

extern s32 retargetMatchingVoices(s32, s32, s32);
extern s32 startSoundRegionVoices(u32, u32, s32, u8, s32, s32, s32, u16, u16, u8);
extern s32 getSlotBindEntry(s32, s32);
extern const SoundMapping *lookupEntryValue(u32);
extern s32 startSoundVoice(u32, u32, s32, u8, s32, s32, s32, u16, u16, s32, u8);

/* Tries the voice retargeting for a bank/channel pair; returns -1 if the bank is the global table or no voice matches. */
inline static s32 tryMappedBank(u8 key, u8 bank, u8 channel)
{
    s32 bankIndex = bank & 0xff;
    s32 channelIndex;
    s32 result;

    if (bankIndex != 255)
    {
        channelIndex = channel & 0xff;
        if (getSlotBindEntry(bankIndex, channelIndex) & 0xff)
        {
            result = retargetMatchingVoices(key & 0x7f, bankIndex, channelIndex);
            if (result != (-1))
                return result;
        }
    }
    return -1;
}

/* Starts a sound note: clamps volume, resolves layered key mappings by sound type, then plays it through a bank voice or a sequence player. */
s32 func_8003A38C(u32 soundRef, u8 noteKey, u8 playMode, s32 velocity, u8 bank, u8 channel, u16 arg6, u16 arg7, u8 arg8, s16 volumeAdjust)
{
    u16 soundId = soundRef >> 16;
    s32 volumeLevel = ((soundRef >> 8) & 0xff) + volumeAdjust;
    s32 result;
    s32 clampedVolume;
    s32 clampedMappedVolume;
    s32 clampedKey;
    s32 mappedVelocity;
    s32 withinRange;
    s32 mappedBankId;
    s32 mappedKey;
    s32 mapIndex;
    u16 mappedId;
    const SoundMapping *mappingTable;

    if (volumeLevel >= 0)
    {
        clampedVolume = 255;
        if (volumeLevel < 256)
        {
            clampedVolume = volumeLevel;
        }
    }
    else
    {
        clampedVolume = 0;
    }
    volumeLevel = clampedVolume;
    soundRef = (soundRef & 0xffff00ff) | (volumeLevel << 8);

    switch ((s32) (soundId & 0xc000))
    {
    case 0:
        result = tryMappedBank(noteKey, bank, channel);
        if (result != (-1))
        {
            goto done;
        }
        return startSoundVoice(soundRef, soundRef >> 16, noteKey, playMode, velocity & 0xff, bank, channel, arg6, arg7, 1, arg8);

    case 0x4000:
        mappingTable = lookupEntryValue(soundId);
        mapIndex = noteKey & 0x7f;
        if (!mappingTable)
        {
            return -1;
        }
        mappedBankId = mappingTable[mapIndex].id;
        if (mappedBankId == 0xffff)
        {
            return -1;
        }
        if (!(mappingTable[mapIndex].velocity & 0x80))
        {
            mappedVelocity = mappingTable[noteKey].velocity - 0x40;
            mappedVelocity += velocity & 0xff;
            withinRange = mappedVelocity < 0x80;
            if (mappedVelocity < 0)
                velocity = 0;
            else if (!withinRange)
                velocity = 0x7f;
            else
                velocity = mappedVelocity;
        }
        else
        {
            velocity = 0x80;
        }
        mappedKey = (noteKey & 0x7f) + mappingTable[mapIndex].note;
        if (mappedKey < 0x80)
        {
            clampedKey = mappedKey & ((~mappedKey) >> 31);
        }
        else
        {
            clampedKey = 0x7f;
        }
        mappedKey = clampedKey;
        volumeLevel += mappingTable[mapIndex].adjustment;
        if (volumeLevel < 0x100)
        {
            clampedMappedVolume = volumeLevel & ((~volumeLevel) >> 31);
        }
        else
        {
            clampedMappedVolume = 0xff;
        }
        soundRef &= 0xff;
        mappedId = *((const volatile u16 *) (&mappingTable[mapIndex].id));
        soundRef |= clampedMappedVolume << 8;
        soundRef |= ((u32) mappedId) << 16;
        if (!(mappedId & 0xc000))
        {
            result = tryMappedBank(mappedKey, bank, channel);
            if (result != (-1))
            {
                goto done;
            }
            return startSoundVoice(soundRef, soundId, (mappedKey | (noteKey & 0x80)) & 0xff, playMode, velocity & 0xff, bank, channel, arg6, arg7, 1, arg8);
        }
        return startSoundRegionVoices(soundRef, soundId, (mappedKey | (noteKey & 0x80)) & 0xff, playMode, velocity & 0xff, bank, channel, arg6, arg7, arg8);

    case 0x8000:
        return startSoundRegionVoices(soundRef, soundRef >> 16, noteKey, playMode, velocity & 0xff, bank, channel, arg6, arg7, arg8);

    default:
        return -1;
    }

done:
    return result;
}

