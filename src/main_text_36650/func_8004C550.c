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

typedef struct OSMesgQueue {
    void *mtqueue;       /* 0x00: threads waiting to send */
    void *fullqueue;     /* 0x04: threads waiting to receive */
    s32 validCount;      /* 0x08 */
    s32 first;           /* 0x0C */
    s32 msgCount;        /* 0x10 */
    void *msg;           /* 0x14: message buffer */
} OSMesgQueue;

extern M2C_UNK gMesgWaitListHead;

/* Initializes an empty message queue over a buffer of msgCount messages. */
void func_8004C550(OSMesgQueue *mq, void *msg, s32 msgCount) {
    mq->mtqueue = &gMesgWaitListHead;
    mq->fullqueue = &gMesgWaitListHead;
    mq->validCount = 0;
    mq->first = 0;
    mq->msgCount = msgCount;
    mq->msg = msg;
}
