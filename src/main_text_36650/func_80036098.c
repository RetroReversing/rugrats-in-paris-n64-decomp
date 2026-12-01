#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80235EC8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setupAudioStream in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u16 rate;
  u16 lens[8];
  u8 vol[8];
  u8 count;
  u8 pan;
  u8 mode;
  u8 pad;
  s16 env[4];
} S891A8;
typedef struct 
{
  void *buf;
  s32 size;
  s16 count;
  s16 pan;
  s32 lens[8];
  s16 vol[10];
  s16 env[4];
} D891A8;
void bzero(void *, s32);
void osWritebackDCache(void *, s32);
void func_80038FC4(void);
void func_8003900C(void);
extern u32 D_800695F4;
extern void *D_80069650;
extern s32 D_80069654;
extern void *D_80069658;
extern void *(*D_80085600)(s32, s32);
/* Builds a 0x48-byte audio stream descriptor from params (sample counts scaled to the output rate, 192-aligned) and publishes it as the current stream under the worker lock. */ void func_80036098(S891A8 *params)
{
  u32 rate;
  u32 size;
  s32 bytes;
  D891A8 *desc;
  u32 i;
  if (D_80069658 != NULL)
  {
    u32 scaled = params->rate * D_800695F4;
    rate = scaled / 1000;
    rate = ((rate / 192) * 192) + 192;
    desc = D_80085600(0x48, 0);
    bytes = rate * 2;
    desc->buf = D_80069658;
    bzero(D_80069658, bytes);
    osWritebackDCache(desc->buf, bytes);
    desc->size = rate;
    desc->pan = params->pan << 8;
    desc->count = params->count;
    for (i = 0; i < params->count; i++)
    {
      desc->lens[i] = (rate = (short) (((D_800695F4 * params->lens[i]) / 1000) + 3)) & 0xFFFC;
      desc->vol[i] = params->vol[i] << 8;
    }

    if (params->mode == 1)
    {
      for (i = 0; i < 4; i++)
      {
        desc->env[i] = params->env[i];
      }

    }
    else
    {
      desc->env[0] = 0;
      desc->env[1] = 0;
      desc->env[2] = 0;
      desc->env[3] = 0x7FFF;
    }
    osWritebackDCache(desc, 0x48);
    func_80038FC4();
    D_80069654 = 0;
    D_80069650 = desc;
    func_8003900C();
  }
}


