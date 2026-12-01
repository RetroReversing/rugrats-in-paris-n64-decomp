#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in retargetMatchingVoices in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in retargetMatchingVoices in TWINE (matched), with its names changed by decompdecomp */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_800390A0(u32);
void func_80043794(u8, u8, u8);
void func_8004565C(void *, s32);
s32 func_800457C8(void *);
void func_80046A54(void *);
extern u8 D_8011BF18[];
extern u8 D_8011BF28[];
extern u8 D_8011FD44;
/* Retargets every active voice whose two ids match (matchIdA, matchIdB): resets its envelope state, links the voices into a chain and starts them; returns the first voice handle or -1. */ s32 func_80039DA0(s32 newValue, u8 matchIdA, u8 matchIdB) {
u8 idA;
u8 idB;
u8 *lastVoice;
u8 *voiceEntry;
s32 byteOffset;
u8 *voiceField;
s16 newValueS16;
s32 temp_a0;
s32 temp_a1_2;
s32 temp_a2;
s32 firstVoiceHandle;
s32 prevHandle;
u16 temp_a1;
u32 voiceIndex;
u8 temp_a3;
void *temp_s2;
firstVoiceHandle = -1;
voiceEntry = D_8011BF18;
voiceIndex = 0;
idA = matchIdA;
idB = matchIdB;
if (voiceIndex < D_8011FD44) {
newValueS16 = newValue & 0xFF;
voiceField = D_8011BF18 + 0x24;
byteOffset = 0;
do {
            if ((M2C_FIELD(voiceField, s32 *, 0x3C) != -1) && (M2C_FIELD(voiceField, u8 *, 0x26) == idA) && (M2C_FIELD(voiceField, u8 *, 0x27) == idB)) {
                temp_a0 = M2C_FIELD(voiceField, s32 *, 0x0);
                if ((temp_a0 & 0x10) && ((temp_a0 & 0x40000008) != 8) && (func_800390A0(voiceIndex) & 0xFF)) {
                    temp_a2 = M2C_FIELD(voiceField, s8 *, 0x9C) << 0x10;
                    M2C_FIELD(voiceField, s8 *, 0x9D) = (s8) M2C_FIELD(voiceField, u16 *, 0x2C);
                    temp_a3 = M2C_FIELD(voiceField, u8 *, 0x2B);
                    temp_s2 = byteOffset + D_8011BF18;
                    temp_a1 = M2C_FIELD(voiceField, u16 *, 0x2C);
                    lastVoice = voiceEntry;
                    M2C_FIELD(voiceField, s16 *, 0x2A) = newValueS16;
                    M2C_FIELD(voiceField, s8 *, 0x9C) = 0;
                    M2C_FIELD(voiceField, s32 *, 0x68) = 0;
                    M2C_FIELD(voiceField, u16 *, 0x2C) = (u16) (newValueS16 + (M2C_FIELD(voiceField, u8 *, 0x2D) - temp_a3));
                    temp_a1_2 = (temp_a1 << 0x10) + temp_a2 / 100;
                    M2C_FIELD(voiceField, s32 *, 0x0) = (s32) (M2C_FIELD(voiceField, s32 *, 0x0) | 0x80800);
                    M2C_FIELD(voiceField, s32 *, 0x70) = temp_a1_2;
                    func_8004565C(temp_s2, temp_a1_2);
                    if (firstVoiceHandle == -1) {
                        M2C_FIELD(lastVoice, s32 *, 0x10) = firstVoiceHandle;
                        M2C_FIELD(lastVoice, s32 *, 0x14) = firstVoiceHandle;
                        firstVoiceHandle = func_800457C8(temp_s2);
                    } else {
                        { s32 *q; q = (s32 *)(D_8011BF28 + ((prevHandle & 0xFF) * 0x1A0)); *q = M2C_FIELD(lastVoice, s32 *, 0x60); }
M2C_FIELD(lastVoice, s32 *, 0x14) = prevHandle;
                    }
  do { do { prevHandle = M2C_FIELD(lastVoice, s32 *, 0x60); } while (0); } while (0);
                }
            }
byteOffset += 0x1A0;
voiceIndex += 1;
voiceField += 0x1A0;
voiceEntry += 0x1A0;
} while (voiceIndex < (u8) D_8011FD44);
}
if (firstVoiceHandle != -1) {
func_80046A54(lastVoice);
func_80043794(M2C_FIELD(lastVoice, u8 *, 0x4A), M2C_FIELD(lastVoice, u8 *, 0x4B), M2C_FIELD(lastVoice, u8 *, 0x51));
}
return firstVoiceHandle;
}

