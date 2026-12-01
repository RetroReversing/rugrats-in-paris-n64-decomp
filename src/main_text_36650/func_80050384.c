#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80081414 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AECF4 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C4B4 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800510E4 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EE14 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C34 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074C94 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800230A4 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C4B4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027464 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024324 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076984 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800791A4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056044 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Checksums a 14-word block: sum of the words and sum of their complements. */
static inline static static static void checksum(u16 *p, u16 *sum, u16 *inv)
{
  u16 *end = p + 14;
  *inv = 0;
  *sum = 0;
  do
  {
    u16 v = *(p++);
    *sum += v;
    *inv += ~v;
  }
  while (p < end);
}

s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, u16, u16 *);
s32 __osContRamWrite(s32, s32, u16, u16 *, s32);

/* Checks the controller pak ID block. Four copies live in the pak at the page numbers in
   banks[]; the first copy whose checksum matches the stored words at buf[14]/buf[15] is
   the good one, and it is then written back over the other copies. Returns 0 on success,
   10 if no copy is valid, or the error from a failed read or write. */
/* Checks the controller pak ID block copies and rewrites the good copy over the bad ones. */ s32 func_80050384(void *pfs, u16 *buf)
{
  u16 banks[4];
  u16 sum;
  u16 inv;
  s32 ret;
  s32 badCopy;
  s32 i;
  u16 *page;
  u16 *writePage;
  s32 err;
  u16 sumCopy;
  u16 invCopy;
  int writeFlag;
  int lastPage;
  int noValidCopy;

  if (((*((u8 *) (((s8 *) pfs) + 0x65))) == 0) || ((ret = __osPfsSelectBank(pfs, 0)) == 0))
  {
    badCopy = 1;
    page = &banks[1];
    banks[0] = 1;
    banks[1] = 3;
    lastPage = 6;
    banks[2] = 4;
    banks[3] = lastPage;
    loop_3:
    ret = __osContRamRead(*((s32 *) (((s8 *) pfs) + 4)), *((s32 *) (((s8 *) pfs) + 8)), *page, buf);

    if (ret == 0)
    {
      do
      {
        checksum(buf, &sum, &inv);
        sumCopy = sum;
      }
      while (0);
      invCopy = inv;
      noValidCopy = 10;
      if (((*((u16 *) (((s8 *) buf) + 0x1c))) != (sumCopy & 0xffff)) || ((*((u16 *) (((s8 *) buf) + 0x1e))) != (invCopy & 0xffff)))
      {
        do
        {
          badCopy++;
        }
        while (0);
        page++;
        if (badCopy >= 4)
        {
          goto block_10;
        }
        goto loop_3;
      }
      block_10:
      i = 0;
      if (badCopy == 4)
      {
        return noValidCopy;
      }

      writeFlag = 1;
      writePage = &banks[0];
      for (i = 0; i < 4; i++, writePage++)
      {
        if (i != badCopy)
        {
          err = __osContRamWrite(*((s32 *) (((s8 *) pfs) + 4)), *((s32 *) (((s8 *) pfs) + 8)), *writePage, buf, writeFlag);
          if (err != 0)
          {
            return err;
          }
        }
      }

      return 0;
    }
    return ret;
  }
  return ret;
}

