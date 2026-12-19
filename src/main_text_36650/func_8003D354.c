#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void resetTimedSequence(s32); /* extern */
s32 voiceStoreParam(s32, u8, u8, u8);       /* extern */
extern u8 gSeqMidiBankIndex;
extern void *gSequenceState;

/* Advances every sequence track's event cursor up to the current tick: starts new voices from events, loops or ends tracks, and returns nonzero if any track is still active. */
s32 func_8003D354(void) {
    s32 instrumentOffset;
    s32 voiceOffset;

s32 __repair_phase___repair_phase_instrumentOffset;
s32 __repair_phase___repair_phase___repair_phase_instrumentOffset;

s32 __repair_phase_temp_v1;

    unsigned int trackOffset;
    s32 needsTempoSync;
    s32 voiceBase;
    s32 anyActive;
    s32 trackIndex;
    s32 noValue;
    u16 temp_a1;
    u16 temp_a2_2;
    u32 *temp_a0;
    u32 temp_a2_3;
    u8 temp_a1_3;
    u8 temp_a3_2;
    u8 temp_v0_3;
    u8 temp_v0_5;
    u8 temp_v1_4;

    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1_2;

    void *temp_a2;
void *__repair_phase_temp_a2;
    void *temp_a3;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1_3;
    void *temp_v1_5;
    void *var_a0;

    needsTempoSync = 1;
    anyActive = 0;
    trackIndex = 0;
    noValue = 0xFF;
    trackOffset = 0;
    voiceBase = 0;
    do {
        temp_t0 = gSequenceState;
        temp_v0 = temp_t0 + trackOffset;
        temp_a0 = (*(u32 **)((char *)(temp_v0) + 0x12C));
        if (temp_a0 != NULL) {
            anyActive = 1;
            if ((u32) ((*(s32 *)((char *)(temp_v0) + 0x134)) + (*(s32 *)((char *)(temp_t0) + 0x120))) >= (u32) *temp_a0) {
void *temp_a0_2;

                voiceOffset = voiceBase;
                for (;;) {
                    var_a0 = temp_t0 + trackOffset;
                    temp_a3 = (*(void **)((char *)(var_a0) + 0x12C));
                    temp_a1 = (*(u16 *)((char *)(temp_a3) + 8));
                    if (temp_a1 == 0xFFFE) goto rewind;
                    if (temp_a1 != 0xFFFF) goto play;
                    (*(void **)((char *)(var_a0) + 0x12C)) = NULL;
                    goto next_track;
rewind:
                    {
                        if ((*(u8 *)((char *)(temp_t0) + 0xFC5)) != 0) {
                            (*(void **)((char *)(var_a0) + 0x12C)) = NULL;
                            goto next_track;
                        }
                    temp_a2_3 = (u16)((*(u16 *)((char *)(temp_a3) + 0xA)));
                    (*(void **)((char *)(var_a0) + 0x12C)) = (void *) ((*(s32 *)((char *)(var_a0) + 0x128)) + (temp_a2_3 * 0xC));
                    (*(s32 *)((char *)(var_a0) + 0x134)) = (s32) (*(s32 *)((char *)((*(void **)((char *)(temp_t0) + 0x10C))) + 0x14));
                    (*(s32 *)((char *)(var_a0) + 0x130)) = 0;
                    if (needsTempoSync & 0xFF) {
                        needsTempoSync = 0;
                        resetTimedSequence((*(s32 *)((char *)((*(void **)((char *)(temp_t0) + 0x10C))) + 0x14)));
                        (*(u16 *)((char *)(gSequenceState) + 0xFC6)) = (u16) ((*(u16 *)((char *)(gSequenceState) + 0xFC6)) + 1);
                    }
                        goto block_29;
                    }
play:
                      temp_a0_2 = (*(void **)((char *)(temp_t0) + 0x10C));
                      { u32 q = *(s32 *)((u8*)temp_a0_2 + 4) + (u32)temp_a0_2; instrumentOffset = *(s32 *)((temp_a1 << 2) + q); }
                      temp_a1_2 = temp_t0 + voiceOffset;
                      (*(s32 *)((char *)(temp_a1_2) + 0x56C)) = 0;
                      (*(s32 *)((char *)(temp_a1_2) + 0x568)) = 0;
                      (*(s32 *)((char *)(temp_a1_2) + 0x570)) = 0;
                      temp_a2 = (void*)(instrumentOffset + (s32)temp_a0_2);
                      (*(void **)((char *)(temp_a1_2) + 0x574)) = (void *) (temp_a2 + 0xC);
                      __repair_phase_temp_v1 = (*(s32 *)((char *)(temp_a2) + 4));
                      if (__repair_phase_temp_v1) {
                          (*(void **)((char *)(temp_a1_2) + 0x578)) = (void *) ((u32)__repair_phase_temp_v1 + (u32)(*(void **)((char *)(temp_t0) + 0x10C)));
                      } else {
                          (*(void **)((char *)(temp_a1_2) + 0x578)) = (s32)NULL;
                      }
                      temp_a0_3 = gSequenceState + voiceOffset;
                      (*(s32 *)((char *)(temp_a0_3) + 0x584)) = 0;
                      (*(s16 *)((char *)(temp_a0_3) + 0x580)) = 0x2000;
                      __repair_phase___repair_phase___repair_phase_instrumentOffset = (*(s32 *)((char *)(temp_a2) + 8));
                      if (__repair_phase___repair_phase___repair_phase_instrumentOffset != 0) {
                          (*(s32 *)((char *)(temp_a0_3) + 0x57C)) = (s32) ((u32)__repair_phase___repair_phase___repair_phase_instrumentOffset + (u32)(*(void **)((char *)(gSequenceState) + 0x10C)));
                      } else {
                          (*(s32 *)((char *)(temp_a0_3) + 0x57C)) = 0;
                      }
                      temp_a0_4 = gSequenceState + voiceOffset;
                      (*(s32 *)((char *)(temp_a0_4) + 0x588)) = 0;
                      (*(s16 *)((char *)(temp_a0_4) + 0x582)) = 0;
                      temp_v1_3 = (*(void **)((char *)(gSequenceState) + 0x10C));
                      (*(u8 *)((char *)(temp_a0_4) + 0x58C)) = (*(u8 *)((u32)(*(s32 *)((char *)(temp_v1_3) + 8)) + (u32)temp_v1_3 + trackIndex));
                      (*(u8 *)((char *)((gSequenceState + voiceOffset)) + 0x58D)) = (u8) (*(u8 *)((char *)(temp_a3) + 0xB));
                      (*(u8 *)((char *)((gSequenceState + voiceOffset)) + 0x58E)) = (u8) (*(u8 *)((char *)(temp_a3) + 0xA));
                      (*(s8 *)((char *)((gSequenceState + voiceOffset)) + 0x58F)) = trackIndex;
                      temp_v1_4 = (*(u8 *)((char *)(temp_a3) + 4));
                      if (temp_v1_4 != noValue) {
                          temp_a1_3 = (*(u8 *)((char *)((gSequenceState + voiceOffset)) + 0x58C));
                          if (temp_a1_3 != 9) {
                              temp_v0_2 = gSequenceState + temp_v1_4;
                              temp_v0_3 = (*(u8 *)((char *)(temp_v0_2) + 8));
                              if (temp_v0_3 != noValue) {
                                                                    (*(s32 *)((char *)(((temp_a1_3 * 4) + gSequenceState)) + 0xF80)) = (s32) (((*(u16 *)((char *)((u8*)((temp_v0_3 * 8) + (*(u8 **)((char *)(gSequenceState) + 4)))) + 0)) << 0x10) | ((*(u8 *)((char *)((u8*)((temp_v0_3 * 8) + (*(u8 **)((char *)(gSequenceState) + 4)))) + 2)) << 8) | (*(u8 *)((char *)((u8*)((temp_v0_3 * 8) + (*(u8 **)((char *)(gSequenceState) + 4)))) + 3)));
                              }
                          } else {
                              temp_v0_2 = gSequenceState + temp_v1_4;
                              temp_v0_5 = (*(u8 *)((char *)(temp_v0_2) + 0x8C));
                              if (temp_v0_5 != noValue) {
                                  __repair_phase_temp_a2 = (void *) (*(u8 **)((char *)(gSequenceState) + 0x88)); temp_v0_6 = (temp_v0_5 * 8) + (u32) __repair_phase_temp_a2;
                                  (*(s32 *)((char *)(gSequenceState) + 0xFA4)) = (s32) (((*(u16 *)((char *)(temp_v0_6) + 0)) << 0x10) | ((*(u8 *)((char *)(temp_v0_6) + 2)) << 8) | (*(u8 *)((char *)(temp_v0_6) + 3)));
                              }
                          }
                      }
                      temp_a3_2 = (*(u8 *)((char *)(temp_a3) + 5));
                      if (temp_a3_2 != noValue) {
                          voiceStoreParam(7, (*(u8 *)((char *)((gSequenceState + voiceOffset)) + 0x58C)), gSeqMidiBankIndex, temp_a3_2);
                      }
                      temp_v1_5 = gSequenceState + trackOffset;
                      (*(s32 *)((char *)(temp_v1_5) + 0x12C)) = (s32) ((*(s32 *)((char *)(temp_v1_5) + 0x12C)) + 0xC);
block_29:
                        temp_t0 = gSequenceState;
                        temp_v0_7 = temp_t0 + (trackIndex * 0x10);
                        if ((u32) ((*(s32 *)((char *)(temp_v0_7) + 0x134)) + (*(s32 *)((char *)(temp_t0) + 0x120))) < (u32) *(*(u32 **)((char *)(temp_v0_7) + 0x12C))) {
                            goto block_30;
                        }
                        continue;
                    break;
                }
            } else {
void *temp_a0_2;

block_30:
                temp_a0_2 = gSequenceState + trackOffset;
                temp_a2_3 = (*(s32 *)((char *)(temp_a0_2) + 0x130)) + (*(s32 *)((char *)(gSequenceState) + 0x118));
                (*(s32 *)((char *)(temp_a0_2) + 0x130)) = (s32) (temp_a2_3 & 0xFFFF);
                temp_a2_3 >>= 0x10;
 (*(s32 *)((char *)(temp_a0_2) + 0x134)) = (s32) ((*(s32 *)((char *)(temp_a0_2) + 0x134)) + (temp_a2_3 + (*(s32 *)((char *)(gSequenceState) + 0x11C))));
            }
        }
next_track:
        trackOffset += 0x10;
        trackIndex += 1;
        voiceBase += 0x28;
    } while (trackIndex < 0x40);
    return anyActive;
}
