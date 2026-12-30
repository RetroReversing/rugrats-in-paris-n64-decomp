#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80243348 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002EB88 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceReleaseHandles in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct VoiceHandle {
    u8 slot;            /* 0: voice slot, 0xFF when none */
    u8 chain;           /* 1: next handle in the owner chain, 0xFF when none */
    u16 state;          /* 2: 1 while the handle is in use */
} VoiceHandle;

typedef struct VoiceLink {
    u16 prev;           /* 0 */
    u16 next;           /* 2 */
} VoiceLink;

typedef struct VoiceUser {
    u8 pad0[0x2E];
    u8 owner;           /* 0x2E */
    u8 pad1[0x63 - 0x2F];
    u8 handleIndex;     /* 0x63 */
} VoiceUser;

extern VoiceHandle gVoiceSlotLinks[];
extern u8 gVoiceGroupHeadSlot[];
extern VoiceLink gVoiceGroupLinks[];
extern u16 gVoiceScanHead;

/* Releases a voice's handle: unlinks it from its owner chain and from the voice link list, then marks it unused. */
/* Releases a voice's handle: unlinks it from its owner chain and from the voice link list, then marks it unused. */ void func_80045908(VoiceUser *voice) {
    s32 nextLinkIndex;
    u16 prevLinkIndex;
    u8 nextHandleIndex;
    u8 slot;
    VoiceHandle *handle;
    VoiceLink *ownerLink;

    handle = &gVoiceSlotLinks[voice->handleIndex];
    if (handle->state == 1) {
        slot = handle->slot;
        if (slot != 0xFF) {
            gVoiceSlotLinks[slot].chain = handle->chain;
        } else {
            gVoiceGroupHeadSlot[voice->owner] = handle->chain;
        }
        nextHandleIndex = handle->chain;
        if (nextHandleIndex != 0xFF) {
            gVoiceSlotLinks[nextHandleIndex].slot = handle->slot;
            handle->state = 0U;
            return;
        }
        if (handle->slot == nextHandleIndex) {
            ownerLink = &gVoiceGroupLinks[voice->owner];
            nextLinkIndex = ownerLink->next;
            if (nextLinkIndex != 0xFFFF) {
                gVoiceGroupLinks[nextLinkIndex].prev = ownerLink->prev;
            } else {
                gVoiceScanHead = ownerLink->prev;
            }
            prevLinkIndex = ownerLink->prev;
            if (prevLinkIndex != 0xFFFF) {
                gVoiceGroupLinks[prevLinkIndex].next = ownerLink->next;
            }
        }
        handle->state = 0U;
    }
}
