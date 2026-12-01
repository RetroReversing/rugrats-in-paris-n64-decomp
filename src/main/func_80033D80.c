#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to shutdownDataBanks in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800607D0; extern u8 D_800607D1, D_800680E0[]; extern s32 D_8006933C,D_80069344[],D_8006934C,D_8011BE70; extern void (*D_80085604)(s32);
void processDataBankSlot(); void func_80038FC4(void); void func_8004A168(); void func_8003900C();
/* Shuts down the data bank system: waits until the bank slot scan settles, clears the initialised flag under the worker lock, then frees the loaded banks. */
void func_80033D80(s32 slot,s32 expectedSlot) { s32 pass,bankIndex,slotOffset; s32 *bankPtr; for(pass=0;pass<2;pass++) {processDataBankSlot(pass,expectedSlot); expectedSlot=2;} again: slot=0; slotOffset=0; scan: if (D_800680E0[slotOffset]) goto checked; slot++; slotOffset+=0x1228; if(slot<2) goto scan; checked: if(slot!=expectedSlot) goto again; D_800607D0=0; func_80038FC4(); D_8011BE70=0; func_8004A168(); func_8003900C(); if(D_8006933C && D_800607D1) D_80085604(D_8006933C); if(D_8006934C & 1) { bankPtr=D_80069344; for(bankIndex=0;bankIndex<2;bankIndex++) D_80085604(*bankPtr++); } }
