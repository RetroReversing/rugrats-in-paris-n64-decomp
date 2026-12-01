#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80241B28 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to storeMidiControllerValue in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_80073840[][16][0x86];
extern u8 D_80077B40[][0x86];
inline static void St(u8 i, u8 r, u8 b, u8 v) {
    if (b != 0xFF) { D_80073840[b][r][i] = v & 0x7F; } else { D_80077B40[r][i] = v & 0x7F; }
}

/* Stores a 14-bit controller value as MSB/LSB 7-bit halves for a channel in a bank (0xFF = global table). */ void func_800429F8(u8 controller, u8 channel, u8 bank, u16 value) {
    if (controller < 0x40) {
        St(controller & 0x1F, channel, bank, value >> 7);
        St((controller & 0x1F) | 0x20, channel, bank, value & 0x7F);
    } else if ((u8)(controller + 128) < 2) {
        St(controller & 0xFE, channel, bank, value >> 7);
        St(controller | 1, channel, bank, value & 0x7F);
    } else if ((u8)(controller + 124) < 2) {
        St(controller & 0xFE, channel, bank, value >> 7);
        St(controller | 1, channel, bank, value & 0x7F);
    } else {
        St(controller, channel, bank, value >> 7);
    }
}

