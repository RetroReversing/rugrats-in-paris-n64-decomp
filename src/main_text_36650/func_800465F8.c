#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80244038 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to sndStopNode in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_800394CC();
s32 func_8004565C();
s32 func_80045908();
extern u8 D_80060E50;
extern void *D_80082F94;
extern u8 D_80085814;
extern u8 D_8011BE1C;
extern u8 D_8011BF14;
extern char D_8011BF18[];
extern char D_8011BF28[];
extern char D_8011BF78[];
extern u8 D_8011F624;
extern char D_8011FC78[];
extern char D_8011FC79[];

typedef struct Node { struct Node *next; s32 pad; u32 key; s32 head; } Node;
typedef struct { u8 a; u8 b; u16 c; } Rec;

/* Stops every voice in the chain for a sound handle: looks up the handle's head voice in the sorted list, then releases each voice whose handle matches, returning its channel to the free list. Returns 0 on success, -1 if the sound system is inactive. */ s32 func_800465F8(u32 handle) {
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
    if (D_80060E50 != 0) {
        if (handle == -1U) {
            goto no_head;
        }
        {
            foundNode = NULL;
            node = D_80082F94;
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
            nextHandle = *(s32 *)(D_8011BF28 + slotOffset);
            if (*(s32 *)(D_8011BF78 + slotOffset) == handle) {
                if (*(s32 *)(D_8011BF18 + slotOffset) != 0) {
                    voice = D_8011BF18 + slotOffset;
                    func_8004565C(voice);
                    *(s32 *)(voice + 0x28) = 0;
                    *(s32 *)(voice + 0x24) &= ~3;
                    func_80045908(voice);
                    channel = *(u8 *)(voice + 0x63);
                    *(s32 *)voice = 0;
                    *(s8 *)(voice + 0x2E) = 0;
                    channelRec = (Rec *)(D_8011FC78 + channel * 4);
                    if (channelRec->c == 0) {
                        channelRec->c = 1;
                        if (D_80085814 != 0xFF) {
                            channelRec->b = 0xFF;
                            channelRec->a = D_8011F624;
                            D_8011FC79[D_8011F624 << 2] = channel;
                        } else {
                            channelRec->b = 0xFF;
                            channelRec->a = 0xFF;
                            D_80085814 = channel;
                        }
                        D_8011F624 = channel;
                        if (*(u8 *)(voice + 0x4C) != 0) {
                            D_8011BE1C -= 1;
                        } else {
                            D_8011BF14 -= 1;
                        }
                    }
                    *(s32 *)(voice + 0x60) = -1;
                }
                func_800394CC(slotIndex);
                result = 0;
            }
            handle = nextHandle;
        }
    }
    return result;
}

