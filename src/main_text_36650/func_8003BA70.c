#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023B8A0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038E40 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EB80 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void shiftSampleLength8(u32 *);
extern u8 gSequencePlayerMode, gSequencePlayerRampFlag;
extern s32 gSequencePlayerFadeEnd;
extern s32 gSequencePlayerCurrentLevel;
extern s32 gSequencePlayerTargetLevel;
extern s32 gSequencePlayerRampStep;
extern s32 gSequencePlayerTicks;

/* Sets a ramp on the slots whose state matches stateSelector (0xFF = every slot, 0xFC = states 2-3, 0xFA-0xFE = one state), or on a single slot index otherwise. Each ramp's rate is (targetLevel - previousLevel) / duration. */
void func_8003BA70(u8 targetLevel, u16 duration, u8 stateSelector, u8 flagByte, s32 holdValue) {
    u32 tickTime;
    s32 *slotLevel;
    s32 *slotLevel_2;
    s32 *slotLevel_3;
    s32 slotOffset;
    s32 durationTicks;
    s32 slotIndex;
    s32 slotOffset_2;
    s32 slotOffset_3;
    u16 durationOrDefault;
    s32 stateIndex;
    u32 selectedState;
    u32 slotCount;
    u32 slotCount_2;
    u32 slotCount_3;

    durationOrDefault = duration;
    if (!(durationOrDefault & 0xFFFF)) {
        durationOrDefault = duration + 1;
    }
    durationTicks = durationOrDefault & 0xFFFF;
    tickTime = durationTicks;
    shiftSampleLength8(&tickTime);

    switch (stateSelector & 0xFF) {
    case 0xFF: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        slotCount = 0;
        value = (targetLevel & 0xFF) << 0x10;
        tick = tickTime;
        divisor = (u16)durationOrDefault;
        sentinel = -1;
        slotLevel = &gSequencePlayerTargetLevel;
        slotOffset = 0;
        do {
            if ((u8) *(&gSequencePlayerMode + slotOffset) < 2U) {
                *slotLevel = value;
                *((s32 *)((u8 *)&gSequencePlayerTicks + slotOffset)) = tick;
                current = *slotLevel;
                previous = *((s32 *)((u8 *)&gSequencePlayerCurrentLevel + slotOffset));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&gSequencePlayerFadeEnd + slotOffset)) = sentinel;
                *((s32 *)((u8 *)&gSequencePlayerRampStep + slotOffset)) = quotient;
            }
            slotLevel += 0xA;
            slotCount += 1;
            slotOffset += 0x28;
        } while (slotCount < 0x20U);
        return;
    }
    case 0xFC: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        slotCount_2 = 0;
        value = (targetLevel & 0xFF) << 0x10;
        tick = tickTime;
        divisor = (u16)durationOrDefault;
        sentinel = -1;
        slotLevel_2 = &gSequencePlayerTargetLevel;
        slotOffset_2 = 0;
        do {
            if ((u32) (*(&gSequencePlayerMode + slotOffset_2) - 2) < 2U) {
                *slotLevel_2 = value;
                *((s32 *)((u8 *)&gSequencePlayerTicks + slotOffset_2)) = tick;
                current = *slotLevel_2;
                previous = *((s32 *)((u8 *)&gSequencePlayerCurrentLevel + slotOffset_2));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&gSequencePlayerFadeEnd + slotOffset_2)) = sentinel;
                *((s32 *)((u8 *)&gSequencePlayerRampStep + slotOffset_2)) = quotient;
            }
            slotLevel_2 += 0xA;
            slotCount_2 += 1;
            slotOffset_2 += 0x28;
        } while (slotCount_2 < 0x20U);
        return;
    }
    case 0xFA:
        stateIndex = 2;
        goto block_18;
    case 0xFB:
        stateIndex = 3;
        goto block_18;
    case 0xFD:
        stateIndex = 0;
        goto block_18;
    case 0xFE:
        stateIndex = 1;
block_18: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        slotCount_3 = 0;
        selectedState = (u8)stateIndex;
        value = (targetLevel & 0xFF) << 0x10;
        tick = tickTime;
        divisor = (u16)durationOrDefault;
        sentinel = -1;
        slotLevel_3 = &gSequencePlayerTargetLevel;
        slotOffset_3 = 0;
        do {
            if (*(&gSequencePlayerMode + slotOffset_3) == selectedState) {
                *slotLevel_3 = value;
                *((s32 *)((u8 *)&gSequencePlayerTicks + slotOffset_3)) = tick;
                current = *slotLevel_3;
                previous = *((s32 *)((u8 *)&gSequencePlayerCurrentLevel + slotOffset_3));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&gSequencePlayerFadeEnd + slotOffset_3)) = sentinel;
                *((s32 *)((u8 *)&gSequencePlayerRampStep + slotOffset_3)) = quotient;
            }
            slotLevel_3 += 0xA;
            slotCount_3 += 1;
            slotOffset_3 += 0x28;
        } while (slotCount_3 < 0x20U);
        return;
    }
    default: {
        s32 previous, current, quotient;
        u32 tick;
        slotIndex = stateSelector * 0x28;
        *((volatile s32 *)((u8 *)&gSequencePlayerTargetLevel + slotIndex)) = (targetLevel & 0xFF) << 0x10;
        current = *((volatile s32 *)((u8 *)&gSequencePlayerTargetLevel + slotIndex));
        previous = *((s32 *)((u8 *)&gSequencePlayerCurrentLevel + slotIndex));
        quotient = (current - previous) / durationTicks;
        tick = tickTime;
        *(&gSequencePlayerRampFlag + slotIndex) = flagByte;
        *((s32 *)((u8 *)&gSequencePlayerFadeEnd + slotIndex)) = holdValue;
        *((s32 *)((u8 *)&gSequencePlayerTicks + slotIndex)) = tick;
        *((s32 *)((u8 *)&gSequencePlayerRampStep + slotIndex)) = quotient;
        return;
    }
    }
}

