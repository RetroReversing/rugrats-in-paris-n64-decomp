#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80239AE0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037080 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CDC0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 pad[7]; f64 time; u32 now; u32 prev; u8 rest[0x50]; } E8B1C0;
extern E8B1C0 *gAudioVoiceTable; extern u16 sAudioVoiceCount;
void func_8008B1C0(void) ;                                                                                                                                                                      
extern f32 sqrtf(f32);
void func_8009532C(f32 *a);                                                                                        
extern s32 D_800696B0;
void func_80039CB0(s32 a,s32 b){unsigned int n=b;if((n&255)==255)n=8; *((s32 *)((s8 *)&D_800696B0+((n&255)*4)))=(((unsigned)a<<3)*3<<9)/240;}
s32 playDistanceSound(u16,f32,s32); s32 randomIntBelow(s32); f32 findNearestTrackMarker(s32 *); extern s32 D_800CE700;
void func_80084E10(void);                                                                                                                          
