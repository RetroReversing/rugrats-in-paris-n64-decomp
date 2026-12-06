#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80284838 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C440 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CDA0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800800E0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B0620 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069500 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063430 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052B60 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000730 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012C7D0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B8E0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078230 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C580 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FBF0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A260 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073710 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015D60 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FA80 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A2B0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801741E0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80170A00 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to waitForAudioSync in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025480 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BF60 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027880 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80189B70 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800628B0 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089BE0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9730 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078010 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800820D0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8024EC50 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E3BE0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B72F0_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in pi_raw_start_dma in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 osRomBase;
extern s32 osVirtualToPhysical(void *);

#define PI_DRAM_ADDR_REG (*(vu32 *)0xA4600000)
#define PI_CART_ADDR_REG (*(vu32 *)0xA4600004)
#define PI_RD_LEN_REG    0xA4600008
#define PI_WR_LEN_REG    0xA460000C
#define PI_STATUS_REG    (*(vu32 *)0xA4600010)

/* Starts a raw cartridge DMA on the PI: waits until the PI is idle, sets the
 * RAM address (physical) and the cart address (ROM base | cartAddr, 28 bits),
 * then the length minus one. direction 0 writes to the cart, 1 reads from it;
 * any other value returns -1. */
/* Starts a raw cartridge DMA on the PI (direction 0 = write to cart, 1 = read); returns -1 for any other direction. */ s32 func_80051D70(s32 direction, s32 cartAddr, void *ramAddr, s32 length)
{
    vu32 *lenRegPtr;

    while (PI_STATUS_REG & 3) {}
    PI_DRAM_ADDR_REG = osVirtualToPhysical(ramAddr);
    PI_CART_ADDR_REG = (osRomBase | cartAddr) & 0x1fffffff;
    switch (direction) {
    case 0:
        lenRegPtr = (vu32 *)PI_WR_LEN_REG;
        break;
    case 1:
        lenRegPtr = (vu32 *)PI_RD_LEN_REG;
        break;
    default:
        return -1;
    }
    *lenRegPtr = length - 1;
    return 0;
}

