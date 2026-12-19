#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
/* Adds a sound slot to its group's priority-ordered queue (groups are keyed by slot id).
 * Returns 1 on success, 0 if the group table or node pool is full. */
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

extern s8 gSoundGroupKey;
extern s8 gSoundGroupTable;
extern s8 gSoundGroupAuxVoice;
extern u8 gSoundGroupCount;
extern s8 gSoundQueueNodePool;
extern s8 gSoundQueueNode0Priority;
extern s8 gSoundQueueNode0Param2;
extern s8 gSoundQueueNode0Param3;
extern s8 gSoundQueueNode0Param4;
extern s8 gSoundQueueNode0Param5;
extern s8 gSoundQueueNode0Sound;
extern u8 gSoundQueueNodeCount;

s32 func_80041A38(void * sound, f32 priority, s32 param2, s32 param3, f32 param4, f32 param5) {
    M2C_UNK *queueLink;
    s32 groupOffset;
    s32 nodeOffset;
    s32 nodeOffsetB;
    s32 nodeOffsetC;
    s32 nodeOffsetD;
    s32 groupIndex;
    s32 keyOffset;

    s32 zeroValue;
    groupIndex = 0;
    zeroValue = 0;

    if ((s32) gSoundGroupCount > zeroValue) {
        s32 slotKey = M2C_FIELD(sound, s32 *, 0x38);
        s32 groupTotal = gSoundGroupCount;
        keyOffset = 0;
        for (;;) {
            if (slotKey != *((s32 *)(&gSoundGroupKey + keyOffset))) {
                groupIndex += 1;
                keyOffset += 0xC;
                if (groupIndex < groupTotal) {
                    continue;
                }
            }
            break;
        }
    }
    if (groupIndex == gSoundGroupCount) {
        if (groupIndex != 0x20) {
            groupOffset = groupIndex * 0xC;
            *((M2C_UNK * *)(&gSoundGroupTable + groupOffset)) = 0;
            *((s32 *)(&gSoundGroupAuxVoice + groupOffset)) = 0;
            {
                s32 slotKey = M2C_FIELD(sound, s32 *, 0x38);
                gSoundGroupCount += 1;
                *((s32 *)(&gSoundGroupKey + groupOffset)) = slotKey;
            }
            goto block_7;
        }
        goto block_8;
    }
block_7:
    if (gSoundQueueNodeCount == 0x20) {
block_8:
        return 0;
    }
    nodeOffset = groupIndex * 0xC;
    queueLink = *((M2C_UNK * *)(&gSoundGroupTable + nodeOffset));
    if (queueLink != NULL) {
        if (*queueLink != NULL) {
loop_11:
            if (!(M2C_FIELD(queueLink, f32 *, 4) < priority)) {
                queueLink = M2C_FIELD(queueLink, M2C_UNK **, 0);
                if (*queueLink != NULL) {
                    goto loop_11;
                }
            }
        }
        nodeOffsetC = gSoundQueueNodeCount * 0x1C;
        *((M2C_UNK * *)(&gSoundQueueNodePool + nodeOffsetC)) = (M2C_UNK *)*queueLink;
        *queueLink = (s32)(&gSoundQueueNodePool + nodeOffsetC);
    } else {
        nodeOffsetD = gSoundQueueNodeCount * 0x1C;
        *((M2C_UNK * *)(&gSoundQueueNodePool + nodeOffsetD)) = 0;
        *((M2C_UNK * *)(&gSoundGroupTable + nodeOffset)) = (M2C_UNK *)(&gSoundQueueNodePool + nodeOffsetD);
    }
    nodeOffsetB = gSoundQueueNodeCount * 0x1C;
    *((s32 *)(&gSoundQueueNode0Sound + nodeOffsetB)) = (s32)sound;
    *((f32 *)(&gSoundQueueNode0Param5 + nodeOffsetB)) = param5;
    *((f32 *)(&gSoundQueueNode0Param2 + nodeOffsetB)) = param2;
    *((f32 *)(&gSoundQueueNode0Param3 + nodeOffsetB)) = param3;
    *((f32 *)(&gSoundQueueNode0Param4 + nodeOffsetB)) = param4;
    gSoundQueueNodeCount += 1;
    *((f32 *)(&gSoundQueueNode0Priority + nodeOffsetB)) = priority;
    return 1;
}
#else
/* Adds a sound slot to its group's priority-ordered queue (groups are keyed by slot id).
 * Returns 1 on success, 0 if the group table or node pool is full. */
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

extern s8 gSoundGroupKey;
extern s8 gSoundGroupTable;
extern s8 gSoundGroupAuxVoice;
extern u8 gSoundGroupCount;
extern s8 gSoundQueueNodePool;
extern s8 gSoundQueueNode0Priority;
extern s8 gSoundQueueNode0Param2;
extern s8 gSoundQueueNode0Param3;
extern s8 gSoundQueueNode0Param4;
extern s8 gSoundQueueNode0Param5;
extern s8 gSoundQueueNode0Sound;
extern u8 gSoundQueueNodeCount;

s32 func_80041A38(void *sound, f32 priority, f32 param2, f32 param3, f32 param4, f32 param5) {
    M2C_UNK *queueLink;
    s32 groupOffset;
    s32 nodeOffset;
    s32 nodeOffsetB;
    s32 nodeOffsetC;
    s32 nodeOffsetD;
    s32 groupIndex;
    s32 keyOffset;

    s32 zeroValue;
    groupIndex = 0;
    zeroValue = 0;

    if ((s32) gSoundGroupCount > zeroValue) {
        s32 slotKey = M2C_FIELD(sound, s32 *, 0x38);
        s32 groupTotal = gSoundGroupCount;
        keyOffset = 0;
        for (;;) {
            if (slotKey != *((s32 *)(&gSoundGroupKey + keyOffset))) {
                groupIndex += 1;
                keyOffset += 0xC;
                if (groupIndex < groupTotal) {
                    continue;
                }
            }
            break;
        }
    }
    if (groupIndex == gSoundGroupCount) {
        if (groupIndex != 0x20) {
            groupOffset = groupIndex * 0xC;
            *((M2C_UNK * *)(&gSoundGroupTable + groupOffset)) = 0;
            *((s32 *)(&gSoundGroupAuxVoice + groupOffset)) = 0;
            {
                s32 slotKey = M2C_FIELD(sound, s32 *, 0x38);
                gSoundGroupCount += 1;
                *((s32 *)(&gSoundGroupKey + groupOffset)) = slotKey;
            }
            goto block_7;
        }
        goto block_8;
    }
block_7:
    if (gSoundQueueNodeCount == 0x20) {
block_8:
        return 0;
    }
    nodeOffset = groupIndex * 0xC;
    queueLink = *((M2C_UNK * *)(&gSoundGroupTable + nodeOffset));
    if (queueLink != NULL) {
        if (*queueLink != NULL) {
loop_11:
            if (!(M2C_FIELD(queueLink, f32 *, 4) < priority)) {
                queueLink = M2C_FIELD(queueLink, M2C_UNK **, 0);
                if (*queueLink != NULL) {
                    goto loop_11;
                }
            }
        }
        nodeOffsetC = gSoundQueueNodeCount * 0x1C;
        *((M2C_UNK * *)(&gSoundQueueNodePool + nodeOffsetC)) = (M2C_UNK *)*queueLink;
        *queueLink = (s32)(&gSoundQueueNodePool + nodeOffsetC);
    } else {
        nodeOffsetD = gSoundQueueNodeCount * 0x1C;
        *((M2C_UNK * *)(&gSoundQueueNodePool + nodeOffsetD)) = 0;
        *((M2C_UNK * *)(&gSoundGroupTable + nodeOffset)) = (M2C_UNK *)(&gSoundQueueNodePool + nodeOffsetD);
    }
    nodeOffsetB = gSoundQueueNodeCount * 0x1C;
    *((s32 *)(&gSoundQueueNode0Sound + nodeOffsetB)) = (s32)sound;
    *((f32 *)(&gSoundQueueNode0Param5 + nodeOffsetB)) = param5;
    *((f32 *)(&gSoundQueueNode0Param2 + nodeOffsetB)) = param2;
    *((f32 *)(&gSoundQueueNode0Param3 + nodeOffsetB)) = param3;
    *((f32 *)(&gSoundQueueNode0Param4 + nodeOffsetB)) = param4;
    gSoundQueueNodeCount += 1;
    *((f32 *)(&gSoundQueueNode0Priority + nodeOffsetB)) = priority;
    return 1;
}
#endif
