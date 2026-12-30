#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern char gMidiBankControllers[];
extern char gMidiGlobalControllers[];

/* Returns a 14-bit MIDI controller value (MSB<<7 | LSB) for a channel, read from the bank's controller table or the global one when bankIdx is 0xFF. */
s32 func_80043350(s32 controller, s32 channel, s32 bankIdx) {
    s32 bankSel;
    s32 msb;
    u32 ctrl;
    u8 *valPtr;
    u8 *bankValPtr;
    u8 *globalValPtr;
    u32 var_t;
    u32 lsb;
    void *ctrlPtr;
    void *globalCtrlPtr;
    void *chanBankPtr;
    void *var_a2;
    void *var_a3;
    void *chanGlobalPtr;
    void *tmp_a2;
    void *tmp_a3;
    void *ctrlGlobalPtr;
    u8 ctrlByte;
    u32 tb;
    u32 temp_a2_2;

    ctrlByte = controller;
    bankSel = bankIdx & 0xFF;
    if (bankSel != 0xFF) {
        ctrl = ctrlByte & 0xFF;
        if (ctrl < 0x40U) {
            { u8 *bp = gMidiBankControllers; u8 *bank; do { bank = bp + bankSel * 0x860; } while (0); ctrlPtr = (u8 *)((channel & 0xFF) * 0x86) + (s32)bank + (controller & 0x1F); }
            lsb = M2C_FIELD(ctrlPtr, u8 *, 0x20);
            msb = M2C_FIELD(ctrlPtr, u8 *, 0) << 7;
            goto block_19;
        }
        if ((u32) ((controller + 0x80) & 0xFF) < 2U) {
            { u8 *bp = gMidiBankControllers; u8 *bank; do { bank = bp + bankSel * 0x860; } while (0); chanBankPtr = (u8 *)((channel & 0xFF) * 0x86) + (s32)bank; }
            do { ctrlPtr = chanBankPtr + (controller & 0xFE); } while (0);
            msb = M2C_FIELD(ctrlPtr, u8 *, 0);
            lsb = M2C_FIELD(ctrlPtr, u8 *, 1);
            msb = msb << 7;
            goto block_19;
        }
        if ((u32) ((controller + 0x7C) & 0xFF) < 2U) {
            { u8 *bp = gMidiBankControllers; u8 *bank; do { bank = bp + bankSel * 0x860; } while (0); chanBankPtr = (u8 *)((channel & 0xFF) * 0x86) + (s32)bank; }
            do { ctrlPtr = chanBankPtr + (controller & 0xFE); } while (0);
            msb = M2C_FIELD(ctrlPtr, u8 *, 0);
            lsb = M2C_FIELD(ctrlPtr, u8 *, 1);
            msb = msb << 7;
            goto block_19;
        }
        if (ctrl < 0x46U) {
            { u8 *bp = gMidiBankControllers; u8 *bank = bp + bankSel * 0x860; bankValPtr = (u8 *)((channel & 0xFF) * 0x86) + (s32)bank + ctrl; }
            goto block_22;
        }
        if ((u32) ((controller - 0x60) & 0xFF) < 6U) {
            return 0;
        }
            { u8 *bp = gMidiBankControllers; u8 *bank = bp + bankSel * 0x860; valPtr = (u8 *)((channel & 0xFF) * 0x86) + (s32)bank + ctrl; }
        return *valPtr << 7;
    }
    bankSel = ctrlByte & 0xFF;
    if (bankSel < 0x40U) {
        { u8 *bp = gMidiGlobalControllers; u32 bb; u8 *sm; bb = (channel & 0xFF); sm = bp + bb * 0x86; do { globalCtrlPtr = sm + (controller & 0x1F); } while (0); }
        msb = M2C_FIELD(globalCtrlPtr, u8 *, 0) << 7;
        lsb = M2C_FIELD(globalCtrlPtr, u8 *, 0x20);
        goto block_19;
    }
    if (((u32) ((controller + 0x80) & 0xFF) < 2U) || (((u32) ((controller + 0x7C) & 0xFF) < 2U) != 0)) {
        { u32 bb; u8 *bp; do { bb = (channel & 0xFF); } while (0); bp = gMidiGlobalControllers; chanGlobalPtr = bp + bb * 0x86; }
block_18:
        do { ctrlGlobalPtr = chanGlobalPtr + (controller & 0xFE); } while (0);
        msb = M2C_FIELD(ctrlGlobalPtr, u8 *, 0);
        lsb = M2C_FIELD(ctrlGlobalPtr, u8 *, 1);
        msb = msb << 7;
block_19:
        return lsb | msb;
    }
    if (bankSel < 0x46U) {
        { u8 *bp = gMidiGlobalControllers; u32 bb; do { bb = (channel & 0xFF); } while (0); bankValPtr = bp + bb * 0x86 + bankSel; }
block_22:
        return -((u8) *bankValPtr >= 0x40U) & 0x3FFF;
    }
    if ((u32) ((controller - 0x60) & 0xFF) < 6U) {
        return 0;
    }
        { u32 bb; u8 *bp; bb = (channel & 0xFF); bp = gMidiGlobalControllers; globalValPtr = bp + bb * 0x86 + bankSel; }
    return *globalValPtr << 7;
}

