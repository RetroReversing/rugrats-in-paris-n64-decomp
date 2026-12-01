#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80243CD4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to initVoiceAllocator in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_80085814; extern char D_800BEC22[]; extern u8 D_800C1E58[]; extern u16 D_80117724; extern s8 D_8011BE1C; extern s8 D_8011BF14; extern s8 D_8011F624; typedef struct { u8 prev; u8 next; u16 active; } Links;
extern Links D_8011FC78[]; extern u8 D_8011FD44;
/* Resets the voice allocator: links all voices into a doubly linked list and clears the owner/lookup tables. */
void func_80046294(void) {
 u8 frame[1]; s32 temp_v1; u32 offset,idx,count,voice;
 for (voice = 0; voice < D_8011FD44; voice++) {
   D_8011FC78[voice].prev = voice - 1;
   D_8011FC78[voice].active = 1;
   D_8011FC78[voice].next = voice + 1;
 }
 {
   u32 last = D_8011FD44;
   D_8011FC78[0].prev=0xFF;
   last -= 1;
   D_8011FC78[last].next=0xFF;
 }
 do{do{ count=D_8011FD44;
 D_80085814=0;
 D_8011F624=count-1;
 count &= 0xFF;}while(0);}while(0); if(count!=0){
      offset=0;do{*(u16 *)(D_800BEC22+offset)=0;offset+=4;}while((s32)offset<(u32)(count*4));}
 idx=0; do {*(D_800C1E58+idx)=0xFF;idx+=1;}while(idx<0x100U);
 D_80117724=0xFFFF;D_8011BE1C=0;D_8011BF14=0;
}
