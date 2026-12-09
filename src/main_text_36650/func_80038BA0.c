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

M2C_UNK flushWorkerCallback();                            /* extern */
M2C_UNK osSendMesg(M2C_UNK *, s8 *, M2C_UNK);       /* extern */
M2C_UNK osYieldThread();                            /* extern */
extern u8 gAudioReady;
extern s32 gSilenceThreadStack;
extern M2C_UNK gAudioMsgQueue;
extern s32 gAudioBufferRing;
extern u16 gAudioRingBufferCount;
extern s32 gVoiceTable;
extern volatile u8 gAudioLogTransferPending;
extern u8 gAudioFlushPending;
extern s32 gMixBufferA;
extern s32 gMixBufferB;
extern s32 gAudioStateBlock;
extern s32 gAudioStream;
extern s32 gStreamBuffer;
extern s32 gSlotPool;
extern s32 gSlotBufferBase;
extern s32 gSampleBufferBase;
extern s32 gBufferNodes;
extern volatile u16 gAudioRingBufferPending;
extern M2C_UNK (*gAudioFlushCallback)();
extern M2C_UNK (*gAudioRemoveUpdateCallbackFn)(M2C_UNK *);
extern M2C_UNK (*gAudioFreeFn)(s32);
extern s32 gAudioBuffer;
extern M2C_UNK updateAudioFrame;

/* Stops the worker thread. Flushes pending work, waits for the audio frame to finish, frees
 * the audio buffers, then sends a 0xFF quit message on the worker's queue. */
void func_80038BA0(void) {
    u8 quitMsg;

    if (gAudioReady != 0) {
        gAudioRingBufferPending = gAudioRingBufferCount;
        do {

        } while ((gAudioRingBufferPending << 0x10) > 0);
        gAudioRemoveUpdateCallbackFn(&updateAudioFrame);
        if (gAudioFlushPending != 0) {
            gAudioFlushCallback();
            osYieldThread();
            gAudioFlushPending = 0;
        }
        if (gAudioStream != 0) {
            flushWorkerCallback();
            gAudioFreeFn(gAudioStream);
            gAudioStream = 0;
        }
        if (gStreamBuffer != 0) {
            gAudioFreeFn(gStreamBuffer);
        }
        do {

        } while (gAudioLogTransferPending != 0);
        gAudioFreeFn(gAudioBuffer);
        gAudioFreeFn(gSlotBufferBase);
        gAudioFreeFn(gSlotPool);
        gAudioFreeFn(gBufferNodes);
        gAudioFreeFn(gSampleBufferBase);
        gAudioFreeFn(gMixBufferA);
        gAudioFreeFn(gMixBufferB);
        gAudioFreeFn(gVoiceTable);
        gAudioFreeFn(gAudioStateBlock);
        quitMsg = 0xFF;
        osSendMesg(&gAudioMsgQueue, &quitMsg, 1);
        gAudioFreeFn(gAudioBufferRing);
        gAudioFreeFn(gSilenceThreadStack);
    }
}
