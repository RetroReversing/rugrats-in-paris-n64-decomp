#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800474D0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackRequestData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800BD680[];
extern u8 gContCount;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
/* Clears the 15 slot words in the request buffer, then writes one 8-byte request packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */ void func_8004B5E0(u8 cmd)
{
    Pkt packet;
    s32 index;
    s32 *slot;
    Pkt *dst;

    index = 0xE;
    slot = (s32 *) (D_800BD680 + 0x1288);
    do {
        *slot = 0;
        index -= 1;
        slot -= 1;
    } while (index >= 0);
    *(s32 *) (D_800BD680 + 0x128C) = 1;
    dst = (Pkt *) (D_800BD680 + 0x128C - 0x3C);
    packet.b[0] = 0xFF;
    packet.b[1] = 1;
    packet.b[2] = 3;
    packet.b[3] = cmd;
    packet.b[4] = 0xFF;
    packet.b[5] = 0xFF;
    packet.b[6] = 0xFF;
    packet.b[7] = 0xFF;
    for (index = 0; index < gContCount; index++) {
        *dst = packet;
        dst += 1;
    }
    *(u8 *) dst = 0xFE;
}

