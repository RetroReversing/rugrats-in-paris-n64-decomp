#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023F0F0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateSequencePlayers in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80039CB0();
s8 func_8003BE08();
s32 func_8003CA10();
s32 func_8003CE70();
s32 func_8003CEE8();
s32 func_8003CFFC();
s32 func_8003D1A4();
s32 func_8003D354();
s32 func_80049BA0();
extern void *D_8006AEE0;
extern char D_8006AEE4[];
extern u8 D_8006BEA4;
extern char D_8006BEA5[];
extern u8 D_8006BEA8[];
extern u32 D_80072EA4;
extern u8 D_80072EA7;
extern s8 D_80072EA8;
extern void *D_80072EAC;
extern s32 D_80085650;
extern s32 D_8011B8F0;
typedef struct 
{
  void *field_0;
  unsigned char pad_4[4];
  int field_8;
} R;
typedef struct 
{
  unsigned char pad[292];
  int value;
} T;
/* Advances each active audio sequence player by one frame: processes tempo events, steps tracks, frees finished nodes, and marks the player stopped when idle. */ void func_8003F2C0(void)
{
  s32 a;
  s32 fxDone;
  s32 stepDone;
  s32 advanceDone;
  register s32 e;
  s32 f;
  s32 n3;
  s32 n2;
  s32 n1;
  s32 t3;
  s32 t2;
  s32 t1;
  s32 l74;
  s32 e2;
  u32 tickFixed;
  unsigned long h;
  u32 tickWhole;
  u32 playerIdx;
  char *k;
  void **l;
  void *event;
  void *player;
  void *o;
  void *p;
  void *node;
  void *nextNode;
  s32 rv;
  s32 t0;
  if (D_80085650 != 0)
  {
    playerIdx = 0;
    do
    {
      if (((u8 *) &D_8006BEA4)[playerIdx * 0xFF8] != 0)
      {
        D_80072EAC = playerIdx * 0xFF8 + D_8006AEE4; D_80072EA4 = playerIdx; rv = func_8003BE08(D_8006BEA8[playerIdx * 0xFF8]); player = D_80072EAC; t0 = *((s32 *) (((char *) player) + 0xF68)); D_80072EA8 = rv;
        if (t0 != 0)
        {
          while ((*((u32 *) (((char *) (*((void **) (((char *) player) + 0xF6C)))) + 0))) != (-1U))
          {
            top: event = *((void **) (((char *) player) + 0xF6C));
            if (((u32) ((*((s32 *) (((char *) player) + 0xF74))) + (*((s32 *) (((char *) player) + 0x120))))) < ((u32) (*((u32 *) (((char *) event) + 0)))))
            {
              break;
            }
            a = *((s32 *) (((char *) event) + 4));
            ((T *) player)->value = a;
            func_80039CB0(a, D_80072EA7);
            o = *((void **) (((char *) D_80072EAC) + 0xF6C));
            *((void **) (((char *) D_80072EAC) + 0xF6C)) = o + 8;
            player = D_80072EAC;
          }
        }
        player = D_80072EAC; rv = ((((u32) ((((T *) player)->value * 0xC00U) / 60)) * (((s32) (D_80085650 << 16)) / ((s32) D_8011B8F0))) >> 3); tickFixed = rv * (*((u16 *) (((char *) player) + 0xFC2))); e = *((s32 *) (((char *) player) + 0xF68)); tickWhole = tickFixed >> 24;
        *((s32 *) (((char *) player) + 0x118)) = ((tickFixed >> 7) >> 1) & 0xFFFF;
        *((u32 *) (((char *) player) + 0x11C)) = tickWhole;
        *((s32 *) (((char *) player) + 0x120)) = ((s32) tickWhole) >> 1;
        if (((unsigned) e) != 0)
        {
          event = (*((void **) (((char *) player) + 0x11C)));  h = *((s32 *) (((char *) player) + 0xF70)); t1 = (*((s32 *) (((char *) player) + 0x118))); h += t1; a = (u16) h; t1 = *((s32 *) (((char *) player) + 0xF74)); t1 += (h >> 16) + (u32) event; *((s32 *) (((char *) player) + 0xF74)) = t1; *((s32 *) (((char *) player) + 0xF70)) = a;
        }
        advanceDone = func_8003D354(); stepDone = func_8003CA10();
        func_8003CFFC();
        func_8003D1A4();
        func_8003CE70();
        fxDone = func_8003CEE8(); node = *((void **) (((char *) D_80072EAC) + 0xF7C));
        if (node != NULL)
        {
          do
          {
            nextNode = ((R *) node)->field_0;
            if (func_80049BA0(((R *) node)->field_8) == (-1))
            {
              p = ((R *) node)->field_0;
              if (p != NULL)
              {
                *((void ***) (((char *) p) + 4)) = (void **) (*((void ***) (((char *) node) + 4)));
              }
              l = *((void ***) (((char *) node) + 4));
              if (l != NULL)
              {
                *l = ((R *) node)->field_0;
              }
              else
              {
                *((void **) (((char *) D_80072EAC) + 0xF7C)) = ((R *) node)->field_0;
              }
              ((R *) node)->field_0 = (void *) D_8006AEE0;
              if (D_8006AEE0 != NULL)
              {
                *((void ***) (((char *) D_8006AEE0) + 4)) = node;
              }
              *((void ***) (((char *) node) + 4)) = NULL; D_8006AEE0 = node;
            }
            node = nextNode;
          }
          while (node != NULL);
        }
        if (((!(advanceDone & 0xFF)) & (!(stepDone & 0xFF))) && (!(fxDone & 0xFF)))
        {
          ((u8 *) &D_8006BEA4)[playerIdx * 0xFF8] = 0;
          D_8006BEA5[playerIdx * 0xFF8] = 1;
        }
      }
      playerIdx++;
    }
    while (8U > playerIdx);
  }
}


