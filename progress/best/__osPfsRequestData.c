/* Partial candidate from function #863288427180 in project #201; rechecked locally. */
/* adapted from similar verified C in __osPackRequestData in I.S.S.2000 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osPfsRequestData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800C9850[];
extern u8 D_800C0C70;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
void __osPfsRequestData(u8 cmd)
{
    Pkt packet;
    s32 i;
    s32 *slot;
    Pkt *out;

    i = 0xE;
    slot = (s32 *) (D_800C9850 + 0x1288);
    do {
        *slot = 0;
        i -= 1;
        slot -= 1;
    } while (i >= 0);
    *(s32 *) (D_800C9850 + 0x128C) = 1;
    out = (Pkt *) (D_800C9850 + 0x128C - 0x3C);
    packet.b[0] = 0xFF;
    packet.b[1] = 1;
    packet.b[2] = 3;
    packet.b[3] = cmd;
    packet.b[4] = 0xFF;
    packet.b[5] = 0xFF;
    packet.b[6] = 0xFF;
    packet.b[7] = 0xFF;
    for (i = 0; i < D_800C0C70; i++) {
        *out = packet;
        out += 1;
    }
    *(u8 *) out = 0xFE;
}
