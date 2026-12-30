#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80083D9C_code_8006A944 in Rogue Squadron (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80241AA0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BBF0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceStoreParam in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 gMidiBankControllers[][16][0x86];
extern u8 gMidiGlobalControllers[][0x86];

/* Stores a 7-bit MIDI controller value for a channel, in the given bank or in the global table when bank is 0xFF. */ void func_80042970(u8 controller, u8 channel, u8 bank, u8 value) {
    if (bank != 0xFF) {
        gMidiBankControllers[bank][channel][controller] = value & 0x7F;
    } else {
        gMidiGlobalControllers[channel][controller] = value & 0x7F;
    }
}

