#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80243040 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E880 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098710 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s32 gVoiceSerialCounter;
extern s32 *gVoiceNodePool;
extern char gVoiceNodePoolLinkWords[];
extern s32 gActiveVoiceList;
extern s32 *gFreeVoiceNodes;

/* Resets the voice counter and sound handle list, then links the 32 voice nodes in gVoiceNodePool into the free list gFreeVoiceNodes. */ void func_80045600(void) {
    s32 *nodeCursor;
    s32 *prevNode;
    s32 byteOffset;

    prevNode = NULL;
    gVoiceSerialCounter = 0;
    gActiveVoiceList = 0;
    gFreeVoiceNodes = &gVoiceNodePool;
    nodeCursor = &gVoiceNodePool;
    byteOffset = 0;
    do {
        *(s32 *)(gVoiceNodePoolLinkWords + byteOffset) = prevNode;
        if (prevNode != NULL) {
            *prevNode = nodeCursor;
        }
        prevNode = nodeCursor;
        byteOffset += 0x10;
        nodeCursor = (s8 *) prevNode + 0x10;
    } while (byteOffset < 0x200);
    *prevNode = NULL;
}

