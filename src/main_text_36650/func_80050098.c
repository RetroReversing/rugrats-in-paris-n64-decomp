#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8007EB28 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022DB8 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027178 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5F48_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osRepairPackId in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct S_osPfsInitPak_arg1
{
  s32 unk_00;
  s32 unk_04;
  s32 unk_08;
  u8 unk_0C[0x40];
  s32 unk_4C;
  s32 unk_50;
  s32 unk_54;
  s32 unk_58;
  s32 unk_5C;
  s32 unk_60;
  u8 unk_64;
  u8 unk_65;
} S_osPfsInitPak_arg1;
s32 __osPfsSelectBank(void *, s32);
u32 osGetCount(void);
s32 __osContRamRead(s32, s32, s32, u8 *);
s32 __osContRamWrite(s32, s32, u16, u8 *, s32);
static inline static u16 inline_fn(u16 *arg0)
{
  return *arg0;
}

/* Repairs a controller pak's ID block for the bank at pfs. Searches banks for a
 * free slot (0x80 marks it used, the 0x20-byte block is written inverted and
 * read back to verify), then rebuilds the block from the source record at src
 * and writes it four times to the key slots 1, 3, 4 and 6. dst receives the
 * block. Returns 0 on success or an error code. */
/* Repairs a controller pak's ID block for the bank at pfs: finds a free bank, writes the inverted block and rebuilds it from src into dst. */ s32 func_80050098(S_osPfsInitPak_arg1 *pfs, void *src, void *dst)
{
  u8 idBlock[0x20];
  u8 readBack[0x20];
  u8 *idBlockEnd;
  u16 srcByte;
  s32 bankIdx;
  s32 n;
  s32 err;
  s16 keySlots[4];
  *((s32 *) dst) = -1;
  *(((s32 *) dst) - -1) = osGetCount();
  {
    s32 t0;
    s32 t1;
    t0 = ((s32 *) src)[2];
    t1 = ((s32 *) src)[3];
    ((s32 *) dst)[2] = t0;
    ((s32 *) dst)[3] = t1;
    t0 = ((s32 *) src)[4];
    t1 = ((s32 *) src)[5];
    ((s32 *) dst)[4] = t0;
    ((s32 *) dst)[5] = t1;
  }
  bankIdx = 0;
  if (pfs->unk_65 && (err = __osPfsSelectBank(pfs, 0)))
  {
    return err;
  }
  do
  {
    if (err = __osPfsSelectBank(pfs, bankIdx & 0xFF))
    {
      return err;
    }
    if (err = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, idBlock))
    {
      return err;
    }
    idBlock[0] = (u8) (bankIdx | 0x80);
    for (n = 1; n < 0x20; n++)
    {
      idBlock[n] = (u8) (~idBlock[n]);
    }

    if (err = __osContRamWrite(pfs->unk_04, pfs->unk_08, 0, idBlock, 0))
    {
      return err;
    }
    if (err = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, readBack))
    {
      return err;
    }
    n = 0;
    while (n < 0x20)
    {
      if (readBack[n] != idBlock[n])
      {
        break;
      }
      n++;
    }

    if (n != 0x20)
    {
      break;
    }
      if (bankIdx > 0)
      {
        if (err = __osPfsSelectBank(pfs, 0))
        {
          return err;
        }
        if (err = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, idBlock))
        {
          return err;
        }
        if (idBlock[0] != 0x80)
        {
          break;
        }
      }
      bankIdx++;
    if (bankIdx >= 0x3E)
    {
      break;
    }
  }
  while (1);
  if (pfs->unk_65 && (err = __osPfsSelectBank(pfs, 0)))
  {
    return err;
  }
  {
    u16 tv0;
    u16 tv1;
    u16 *a0p;
    u16 *a1p;
    u16 *a2p;
    u16 *a3p;
    u16 word;
    u16 acc;
    tv0 = ((u16 *) src)[0xC];
    a2p = (u16 *) (((u8 *) dst) + 0x1E);
    a0p = (u16 *) dst;
    tv1 = (u16) (bankIdx > 0);
    ((u8 *) dst)[0x1A] = (u8) bankIdx;
    tv0 = (u16) (tv0 & 0xFFFE);
    tv1 = (u16) (tv1 | tv0);
    ((u16 *) dst)[0xC] = tv1;
    srcByte = (u16) ((u8 *) src)[0x1B];
    tv0 = srcByte;
    a1p = (u16 *) (((u8 *) dst) + 0x1C);
    a3p = a1p;
    *((u16 *) (((u8 *) dst) + 0x1E)) = 0;
    *a1p = 0;
    ((u8 *) dst)[0x1B] = (u8) tv0;
    idBlockEnd = (u8 *) a3p;
    do
    {
      word = inline_fn(a0p);
      acc = inline_fn(a1p);
      acc += word;
      *a1p = acc;
      acc = inline_fn(a2p);
      a0p = (u16 *) (((u8 *) a0p) + 2);
      acc += (u16) (~word);
      *a2p = acc;
    }
    while (((u8 *) a0p) < idBlockEnd);
  }
  keySlots[0] = 1;
  keySlots[1] = 3;
  keySlots[2] = 4;
  keySlots[3] = 6;
  for (n = 0; n < 4; n++)
  {
    if (err = __osContRamWrite(pfs->unk_04, pfs->unk_08, (u16) keySlots[n], (u8 *) dst, 1))
    {
      return err;
    }
  }

  if (err = __osContRamRead(pfs->unk_04, pfs->unk_08, 1, idBlock))
  {
    return err;
  }
  for (n = 0; n < 0x20; n++)
  {
    if (idBlock[n] != ((u8 *) dst)[n])
    {
      return 11;
    }
  }

  return 0;
}

