#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80081F60 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1820 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AAC0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053DA0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E220 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073780 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800757E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020B90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A8C0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026DC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076850 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028610 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077490 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047BB0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078B50 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053BB0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* 5-bit CRC of the 16-bit controller pak address (polynomial 0x15), as used by the
 * controller pak address header. Returns the CRC in the low 5 bits. */
/* 5-bit CRC of the 16-bit controller pak address (polynomial 0x15), stored in the address header. */ s32 func_800527A0(s32 addr)
{
  s32 crc;
  u32 bit;
  s32 addrWord;

  crc = 0;
  bit = 0x400;
  addrWord = addr & 0xFFFF;
  do
  {
    s32 addrBit = addrWord & bit;
    crc <<= 1;
    if (addrBit != 0)
    {
      if (crc & 0x20)
      {
        crc ^= 0x14;
      }
      else
      {
        crc += 1;
      }
    }
    else
    {
      if (crc & 0x20)
      {
        crc ^= 0x15;
      }
    }
    bit >>= 1;
  } while (bit != 0);
  bit = 5;
  crc <<= 1;
  do
  {
    if (crc & 0x20)
    {
      crc ^= 0x15;
    }
    bit--;
    if (bit != 0)
    {
      crc <<= 1;
    }
  } while (bit != 0);
  return crc & 0x1F;
}

