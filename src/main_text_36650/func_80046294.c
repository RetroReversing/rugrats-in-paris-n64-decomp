#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s8 gVoiceFreeHead; extern char gVoiceSlotTable[]; extern u8 gVoiceGroupHeadSlot[]; extern u16 gVoiceScanHead; extern s8 gKeptVoiceCount; extern s8 gTransientVoiceCount; extern s8 gVoiceLastIndex; typedef struct { u8 prev; u8 next; u16 active; } VoiceLink;
extern VoiceLink gVoiceLinks[]; extern u8 gVoiceCount;
/* Resets the voice allocator: links all voices into a doubly linked list and clears the owner/lookup tables. */
void func_80046294(void) {
 u8 frame[1]; s32 temp_v1; u32 byteOffset,lookupIndex,voiceCountCopy,voiceIndex;
 for (voiceIndex = 0; voiceIndex < gVoiceCount; voiceIndex++) {
   gVoiceLinks[voiceIndex].prev = voiceIndex - 1;
   gVoiceLinks[voiceIndex].active = 1;
   gVoiceLinks[voiceIndex].next = voiceIndex + 1;
 }
 {
   u32 last = gVoiceCount;
   gVoiceLinks[0].prev=0xFF;
   last -= 1;
   gVoiceLinks[last].next=0xFF;
 }
 do{do{ voiceCountCopy=gVoiceCount;
 gVoiceFreeHead=0;
 gVoiceLastIndex=voiceCountCopy-1;
 voiceCountCopy &= 0xFF;}while(0);}while(0); if(voiceCountCopy!=0){
      byteOffset=0;do{*(u16 *)(gVoiceSlotTable+byteOffset)=0;byteOffset+=4;}while((s32)byteOffset<(u32)(voiceCountCopy*4));}
 lookupIndex=0; do {*(gVoiceGroupHeadSlot+lookupIndex)=0xFF;lookupIndex+=1;}while(lookupIndex<0x100U);
 gVoiceScanHead=0xFFFF;gKeptVoiceCount=0;gTransientVoiceCount=0;
}
