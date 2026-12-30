#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80081FCC in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B188C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AB2C in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053E0C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E28C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800737EC in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007584C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020BFC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A92C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026E2C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800768BC in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002867C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800774FC in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047C1C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078BBC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053C1C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* CRC-8 over the 32 data bytes of a controller pak block (polynomial 0x85), followed
 * by the 8 trailing bits; returns the checksum byte. */
/* CRC-8 over the 32 data bytes of a controller pak block (polynomial 0x85), followed by the 8 trailing bits; returns the checksum byte. */ u8 func_8005280C(u8 *block)
{
    u32 crc = 0;
    u32 i;
    u32 bit;

    for (i = 0x20; i; --i) {
        for (bit = 0x80; bit; bit >>= 1) {
            crc <<= 1;

            if ((*block & bit) != 0) {
                if ((crc & 0x100) != 0) {
                    crc ^= 0x84;
                } else {
                    ++crc;
                }
            } else if (crc & 0x100) {
                crc ^= 0x85;
            }
        }

        block++;
    }
    do {
        crc <<= 1;

        if (crc & 0x100) {
            crc ^= 0x85;
        }
    } while (++i < 8U);

    return crc;
}

