#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char gVoiceChannelClips[];
extern u8 gVoiceDirectClips[];

/* Clears this voice's entry in the clip tables (direct or channel-indexed) if the entry still holds its id. */
void func_80046AB0(void *voice) {
    char *base;
    s32 voiceId;
    u8 column, row, clipId, directEntry;
    u8 *slot;

    voiceId = M2C_FIELD(voice, s32 *, 0x60);
    if ((voiceId != -1) && (column = M2C_FIELD(voice, u8 *, 0x4A), column != 0xFF)) {
        row = M2C_FIELD(voice, u8 *, 0x4B);
        clipId = voiceId;
        if (row == 0xFF) {
            directEntry = gVoiceDirectClips[clipId];
            if (directEntry == clipId) {
                gVoiceDirectClips[directEntry] = 0xFF;
            }
            return;
        }
        base = gVoiceChannelClips;
        slot = (u8 *)((row * 0x10) + base + column);
        if (*slot == clipId) {
            *slot = 0xFF;
        }
    }
}

