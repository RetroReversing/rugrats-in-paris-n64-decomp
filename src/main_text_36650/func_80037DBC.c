#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80237BEC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to mixAudioBuffer in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 p0[0x5F]; u8 slot; u8 flag; u8 p1[6]; } Rec;
extern Rec *D_800695FC;
extern u16 D_80069604;
extern u16 D_80069636;
extern s32 D_80069638;
extern u16 *D_8006963C;
extern s32 D_8006964C;
extern void *D_80069650;
extern s32 D_80069654;
extern s32 D_8011BE6C;
extern s32 D_8011BE74;
void updateAudioVoice(u8 *, s32, s32);

/* Updates active voices, then finalizes the current audio frame's entry (voice slot mask, stream chunk) and advances to the next frame buffer. */ void func_80037DBC(s32 cmdListEnd, u16 sampleCount) {
    volatile u64 scratch;
    s32 temp_a1;
    s32 nextOffset;
    s32 streamEnd;
    s32 tb;
    s32 idx;
    s32 voiceIdx;
    s32 activeCount;
    s32 slotMask;
    s32 var_v1;
    u16 entryCount;
    u16 temp_v1_3;
    u8 *temp_a0;
    u8 *frame;
    u8 *temp_v1;
    u8 *lastEntry;

    activeCount = 0;
    voiceIdx = 0;
    slotMask = 0;
    if (D_80069604 != 0) {
        do {
            if (D_800695FC[voiceIdx & 0xFFFF].flag != 0) {
                D_800695FC[voiceIdx & 0xFFFF].flag = 0;
                slotMask |= 1 << D_800695FC[voiceIdx & 0xFFFF].slot;
            }
            if (D_800695FC[voiceIdx & 0xFFFF].active != 0) {
                updateAudioVoice((u8 *)&D_800695FC[voiceIdx & 0xFFFF], sampleCount & 0xFFFF, activeCount & 0xFF);
                activeCount += 1;
            }
            voiceIdx += 1;
        } while ((u32) (voiceIdx & 0xFFFF) < (u16) D_80069604);
    }
    frame = (u8 *)((*D_8006963C * 0xA10) + D_80069638);
    entryCount = *(u16 *)frame;
    if (entryCount == 0) {
        *(s16 *)(frame + 0x3C) = 0;
        lastEntry = (u8 *)((*D_8006963C * 0xA10) + D_80069638);
    } else {
        lastEntry = frame + ((entryCount - 1) * 0x50);
    }
    *(s32 *)(lastEntry + 0x54) = cmdListEnd;
    *(s32 *)(((*D_8006963C * 0xA10) + D_80069638) + 8) = D_8006964C;
    *(s32 *)(((*D_8006963C * 0xA10) + D_80069638) + 4) = slotMask;
    *(void **)(((*D_8006963C * 0xA10) + D_80069638) + 0xC) = D_80069650;
    if (D_80069650 != NULL) {
        *(s16 *)(((*D_8006963C * 0xA10) + D_80069638) + 2) = D_80069654 / 192;
        nextOffset = D_80069654 + 0xC0;
        streamEnd = *(s32 *)((u8 *)D_80069650 + 4);
        D_80069654 = nextOffset;
        if (nextOffset == streamEnd) {
            D_80069654 = 0;
        }
    }
    *D_8006963C += 1;
    temp_v1_3 = *D_8006963C;
    if (temp_v1_3 < (u16) D_80069636) {
        D_8011BE6C = (D_80069638 + (temp_v1_3 * 0xA10) + 0x10) & ~0xF;
        D_8011BE74 = D_80069638 + (*D_8006963C * 0xA10) + 0x10;
        *(u16 *)((*D_8006963C * 0xA10) + D_80069638) = 0;
    }
}

