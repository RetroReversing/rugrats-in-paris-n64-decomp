#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80082E04 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE894 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AD34 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050C84 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EA24 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800749A4 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B680 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C490 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075F24 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022C44 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800733B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017C604 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AB2C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027044 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80199ED4 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084EB0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC830 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005ABE0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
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

extern M2C_UNK gPlugPifRam;

/* Copies the 6-byte entry for one channel out of the PIF RAM buffer and stores its type and, for type 0, its address data in channelInfo. */ void func_8004FF24(s32 channel, void *channelInfo) {
    struct { u8 bytes[6]; } __repair_channel;
    u8 *channelBytes;
    s32 i;
    u32 channelType;

    channelBytes = (u8 *)&gPlugPifRam;
    for (i = 0; i < channel; i++) {
        channelBytes++;
    }
    __repair_channel = *(typeof(__repair_channel) *)channelBytes;
    channelType = (u32) (__repair_channel.bytes[1] & 0xC0) >> 4;
    M2C_FIELD(channelInfo, s8 *, 3) = (s8) channelType;
    if (channelType == 0) {
        M2C_FIELD(channelInfo, s16 *, 0) = (s16) (__repair_channel.bytes[3] | ((u8) __repair_channel.bytes[4] << 8));
        M2C_FIELD(channelInfo, u8 *, 2) = __repair_channel.bytes[5];
    }
}

