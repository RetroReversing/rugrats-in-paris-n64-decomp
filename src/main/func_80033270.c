#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to processDataBankSlot in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80034418();
s32 osRecvMesg();
s32 osSendMesg();
extern char D_80066EE0[], D_800680E0[], D_800680F0[], D_800680F8[], D_80069350[];
extern s32 D_8006934C;
extern s32 (*D_80085604)(s32);
/* Advances a data bank slot's state: state 1 releases it via D_80085604, state 2 waits on the queue, finishes loading and signals completion. */ void func_80033270(s32 slot, s32 arg1) {
 u32 slotOffset = slot * 0x1228;
 switch (*(volatile unsigned char *)(D_800680E0 + slotOffset) & 0xff) {
 case 1:
  D_800680E0[slotOffset] = 0;
  if (!(D_8006934C & 1)) { s32 value = *(volatile s32 *)(D_800680F0 + slotOffset); D_80085604((s32)value); }
  return;
 case 2:
  osRecvMesg(D_80069350, 0, 1);
  do {} while (0);
  func_80034418(D_80066EE0 + slotOffset);
  ((volatile char *)D_800680E0)[slotOffset] = 3;
  D_800680F8[slot * 0x1228] = 4;
  osSendMesg((char *)&D_8006934C + 4, 0, 0);
 }
}


