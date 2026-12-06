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
extern char gVoiceDirectClips[];
/* Records a voice's handle in the clip tables: gVoiceDirectClips when the voice has no channel (0xFF), otherwise gVoiceChannelClips at [channel * 0x10 + clip slot]. */
void func_80046A54(void *voice) {
    char *channelClipBase;
    s32 voiceHandle;
    u8 clipSlot;
    u8 channelIndex;
    u8 handleByte;

    voiceHandle = M2C_FIELD(voice, s32 *, 0x60);
    if ((voiceHandle != -1) && (clipSlot = M2C_FIELD(voice, u8 *, 0x4A), (clipSlot != 0xFF))) {
        channelIndex = M2C_FIELD(voice, u8 *, 0x4B);
        handleByte = voiceHandle;
        if (channelIndex == 0xFF) {
            *(gVoiceDirectClips + handleByte) = handleByte;
            return;
        }
        channelClipBase = gVoiceChannelClips;
        *((channelIndex * 0x10) + channelClipBase + clipSlot) = (s8) voiceHandle;
    }
}
