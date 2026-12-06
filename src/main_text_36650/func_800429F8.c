#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80241B28 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to storeMidiControllerValue in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 gMidiBankControllers[][16][0x86];
extern u8 gMidiGlobalControllers[][0x86];

inline static void storeMidiByte(u8 index, u8 channel, u8 bank, u8 data) {
    if (bank != 0xFF) { gMidiBankControllers[bank][channel][index] = data & 0x7F; } else { gMidiGlobalControllers[channel][index] = data & 0x7F; }
}

/* Stores a 14-bit controller value as MSB/LSB 7-bit halves for a channel in a bank (0xFF = global table). */
void func_800429F8(u8 controller, u8 channel, u8 bank, u16 value) {
    if (controller < 0x40) {
        storeMidiByte(controller & 0x1F, channel, bank, value >> 7);
        storeMidiByte((controller & 0x1F) | 0x20, channel, bank, value & 0x7F);
    } else if ((u8)(controller + 128) < 2) {
        storeMidiByte(controller & 0xFE, channel, bank, value >> 7);
        storeMidiByte(controller | 1, channel, bank, value & 0x7F);
    } else if ((u8)(controller + 124) < 2) {
        storeMidiByte(controller & 0xFE, channel, bank, value >> 7);
        storeMidiByte(controller | 1, channel, bank, value & 0x7F);
    } else {
        storeMidiByte(controller, channel, bank, value >> 7);
    }
}

