#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawObjectList(s32);                         /* extern */
M2C_UNK cullObjectQueue(void *, void *);              /* extern */
s32 *drainPendingObjects(void *, void *, M2C_UNK *);      /* extern */
M2C_UNK sortLinkedList(void *, M2C_UNK *);           /* extern */
extern s32 gDrawnObjCount;
extern s32 gSkippedObjCount;
extern s32 gDrainedObjCount;
extern s32 gCulledObjectCount;
extern s32 gObjectQueueCount;
extern M2C_UNK isKeyLess;
extern M2C_UNK insertSortedByKey;

typedef struct {
    s32 m0;
    char pad4[0x4];
    s32 m8;
    s32 mC;
} Rec_func_80020FB4_arg0;

/* Per-frame update: resets the frame counters, sorts the active list, drains eligible pending objects into it, appends the deferred list back, then draws the draw list. Does nothing if the queue flags bit 0 is set. */ s32 func_80020FB4(void *queue) {
    void *sortedList;

    gCulledObjectCount = 0;
    gObjectQueueCount = 0;
    gDrainedObjCount = 0;
    gDrawnObjCount = 0;
    gSkippedObjCount = 0;
    if (!((((Rec_func_80020FB4_arg0 *) queue)->m0) & 1)) {
        sortedList = queue + 0xC;
        cullObjectQueue(sortedList, queue + 8);
        sortLinkedList(sortedList, &isKeyLess);
        *drainPendingObjects(queue + 4, sortedList, &insertSortedByKey) = (((Rec_func_80020FB4_arg0 *) queue)->m8);
        (((Rec_func_80020FB4_arg0 *) queue)->m8) = 0;
        drawObjectList((((Rec_func_80020FB4_arg0 *) queue)->mC));
    }
    return 1;
}

