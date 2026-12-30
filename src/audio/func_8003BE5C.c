#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void shiftSampleLength8(u32 *);
extern u8 gSequencePlayerMode;
extern s32 gSlotVolume;
extern s32 gSlotRampTarget;
extern s32 gSlotRampStep;
extern s32 gSlotRampTime;

/* Starts a volume ramp on sound slots. targetVolume (high 16 bits) is reached over
   frameCount frames (1 if 0). slotGroup 0xFF ramps slots in mode 0 or 1, 0xFC ramps
   slots in mode 2 or 3, 0xFA-0xFE ramp one mode, and any other value ramps one slot. */
void func_8003BE5C(u8 targetVolume, u16 frameCount, u8 slotGroup) {
    u32 frames;
    s32 frameTicks;
    u16 rampFrames;
    s32 slotGroupValue;
    s32 slotOffset;
    s32 modeIndex;
    u32 selectedMode;

    rampFrames = frameCount;
    if (!(rampFrames & 0xFFFF)) {
        rampFrames = frameCount + 1;
    }
    frameTicks = rampFrames & 0xFFFF;
    frames = frameTicks;
    shiftSampleLength8(&frames);
    slotGroupValue = slotGroup & 0xFF;
    switch (slotGroupValue) {
    case 0xFF: {
        s32 value, divisor, previous, current;
        u32 slot;
        s32 *slotTarget;
        s32 slotByteOffset;
        u32 tick;

        slot = 0;
        value = (targetVolume & 0xFF) << 0x10;
        tick = frames;
        divisor = (u16)rampFrames;
        slotTarget = &gSlotRampTarget;
        slotByteOffset = 0;
        do {
            if ((u8) *(&gSequencePlayerMode + slotByteOffset) < 2U) {
                *slotTarget = value;
                *((s32 *)((u8 *)&gSlotRampTime + slotByteOffset)) = tick;
                current = *slotTarget;
                previous = *((s32 *)((u8 *)&gSlotVolume + slotByteOffset));
                *((s32 *)((u8 *)&gSlotRampStep + slotByteOffset)) = (current - previous) / divisor;
            }
            slotTarget += 0xA;
            slot += 1;
            slotByteOffset += 0x28;
        } while (slot < 0x20U);
        return;
    }
    case 0xFC: {
        s32 value, divisor, previous, current;
        u32 slot;
        s32 *slotTarget;
        s32 slotByteOffset;
        u32 tick;

        slot = 0;
        value = (targetVolume & 0xFF) << 0x10;
        tick = frames;
        divisor = (u16)rampFrames;
        slotTarget = &gSlotRampTarget;
        slotByteOffset = 0;
        do {
            if ((u32) (*(&gSequencePlayerMode + slotByteOffset) - 2) < 2U) {
                *slotTarget = value;
                *((s32 *)((u8 *)&gSlotRampTime + slotByteOffset)) = tick;
                current = *slotTarget;
                previous = *((s32 *)((u8 *)&gSlotVolume + slotByteOffset));
                *((s32 *)((u8 *)&gSlotRampStep + slotByteOffset)) = (current - previous) / divisor;
            }
            slotTarget += 0xA;
            slot += 1;
            slotByteOffset += 0x28;
        } while (slot < 0x20U);
        return;
    }
    case 0xFA:
        modeIndex = 2;
        goto block_18;
    case 0xFB:
        modeIndex = 3;
        goto block_18;
    case 0xFD:
        modeIndex = 0;
        goto block_18;
    case 0xFE:
        modeIndex = 1;
block_18: {
        s32 value, divisor, previous, current;
        u32 slot;
        s32 *slotTarget;
        s32 slotByteOffset;
        u32 tick;

        slot = 0;
        selectedMode = (u8)modeIndex;
        value = (targetVolume & 0xFF) << 0x10;
        tick = frames;
        divisor = (u16)rampFrames;
        slotTarget = &gSlotRampTarget;
        slotByteOffset = 0;
        do {
            if (*(&gSequencePlayerMode + slotByteOffset) == selectedMode) {
                *slotTarget = value;
                *((s32 *)((u8 *)&gSlotRampTime + slotByteOffset)) = tick;
                current = *slotTarget;
                previous = *((s32 *)((u8 *)&gSlotVolume + slotByteOffset));
                *((s32 *)((u8 *)&gSlotRampStep + slotByteOffset)) = (current - previous) / divisor;
            }
            slotTarget += 0xA;
            slot += 1;
            slotByteOffset += 0x28;
        } while (slot < 0x20U);
        return;
    }
    default: {
        s32 previous, current, quotient;

        slotOffset = slotGroupValue * 0x28;
        *((volatile s32 *)((u8 *)&gSlotRampTarget + slotOffset)) = (targetVolume & 0xFF) << 0x10;
        current = *((volatile s32 *)((u8 *)&gSlotRampTarget + slotOffset));
        previous = *((s32 *)((u8 *)&gSlotVolume + slotOffset));
        quotient = (current - previous) / frameTicks;
        *((s32 *)((u8 *)&gSlotRampTime + slotOffset)) = frames;
        *((s32 *)((u8 *)&gSlotRampStep + slotOffset)) = quotient;
        return;
    }
    }
}
