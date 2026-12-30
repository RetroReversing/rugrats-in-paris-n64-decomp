#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 audioReleaseVoice();
s32 voiceListRemove();
s32 unlinkVoiceFromGroup();
extern u8 gAudioReady;
extern void *gActiveVoiceList;
extern u8 gVoiceFreeHead;
extern u8 gKeptVoiceCount;
extern u8 gTransientVoiceCount;
extern char gVoicePool[];
extern char gVoiceNextHandle[];
extern char gVoiceHandle[];
extern u8 gVoiceLastIndex;
extern char gVoiceLinks[];
extern char gVoiceSlotByIndex[];

typedef struct Node { struct Node *next; s32 pad; u32 key; s32 head; } Node;
typedef struct { u8 a; u8 b; u16 c; } Rec;

/* Stops every voice in the chain for a sound handle: looks up the handle's head voice in the
 * sorted handle list, then releases each voice whose handle matches, returning its channel to
 * the free list. Returns 0 on success, -1 if the sound system is inactive or the handle is not
 * found. */
s32 func_800465F8(u32 handle) {
    s32 result = -1;
    s32 slotIndex;
    s32 slotOffset;
    s32 nextHandle;
    s32 channel;
    char *voice;
    Rec *channelRec;
    Node *node;
    u32 nodeKey;
    Node *foundNode;
    if (gAudioReady != 0) {
        if (handle == -1U) {
            goto no_head;
        }
        {
            foundNode = NULL;
            node = gActiveVoiceList;
            if (node != NULL) {
                for (;;) {
                    nodeKey = node->key;
                    if (nodeKey == handle) {
                        foundNode = node;
                    } else {
                        if (handle >= nodeKey) {
                            node = node->next;
                            if (node != NULL) {
                                continue;
                            }
                        }
                        foundNode = NULL;
                    }
                    break;
                }
            }
        }
        if (foundNode != NULL) {
            slotOffset = foundNode->head;
        } else {
no_head:
            slotOffset = -1;
        }
        handle = slotOffset;
        while (handle != -1) {
            slotIndex = handle & 0xFF;
            slotOffset = slotIndex * 0x1A0;
            nextHandle = *(s32 *)(gVoiceNextHandle + slotOffset);
            if (*(s32 *)(gVoiceHandle + slotOffset) == handle) {
                if (*(s32 *)(gVoicePool + slotOffset) != 0) {
                    voice = gVoicePool + slotOffset;
                    voiceListRemove(voice);
                    *(s32 *)(voice + 0x28) = 0;
                    *(s32 *)(voice + 0x24) &= ~3;
                    unlinkVoiceFromGroup(voice);
                    channel = *(u8 *)(voice + 0x63);
                    *(s32 *)voice = 0;
                    *(s8 *)(voice + 0x2E) = 0;
                    channelRec = (Rec *)(gVoiceLinks + channel * 4);
                    if (channelRec->c == 0) {
                        channelRec->c = 1;
                        if (gVoiceFreeHead != 0xFF) {
                            channelRec->b = 0xFF;
                            channelRec->a = gVoiceLastIndex;
                            gVoiceSlotByIndex[gVoiceLastIndex << 2] = channel;
                        } else {
                            channelRec->b = 0xFF;
                            channelRec->a = 0xFF;
                            gVoiceFreeHead = channel;
                        }
                        gVoiceLastIndex = channel;
                        if (*(u8 *)(voice + 0x4C) != 0) {
                            gKeptVoiceCount -= 1;
                        } else {
                            gTransientVoiceCount -= 1;
                        }
                    }
                    *(s32 *)(voice + 0x60) = -1;
                }
                audioReleaseVoice(slotIndex);
                result = 0;
            }
            handle = nextHandle;
        }
    }
    return result;
}
