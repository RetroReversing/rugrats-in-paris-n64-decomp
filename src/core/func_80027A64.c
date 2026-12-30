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

M2C_UNK saveTaskContext(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK gSavedTaskContext;
extern void *gActiveTaskNodes;
extern void *gTaskIterPrev;
extern void *gCurrentTask;

typedef struct {
    void *m0;
    void *m4;
} Rec_func_80027A64_D_800BF254;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x8];
    s32 m10;
    char pad14[0x8];
    s32 m1C;
} Rec_func_80027A64_temp_v1;

/* Walks the active task list and counts down each task's timer. When a timer runs out it calls the task's timeout handler. With bit 0 of filter set, only tasks whose flag bit 0 is also set are ticked. */ void func_80027A64(s32 filter) {
    s32 remaining;
    void *nextNode;
    void *task;

    gTaskIterPrev = gActiveTaskNodes;
    if (gActiveTaskNodes != NULL) {
        do {
            task = (((Rec_func_80027A64_D_800BF254 *) gTaskIterPrev)->m4);
            gCurrentTask = task;
            if (((((Rec_func_80027A64_temp_v1 *) task)->m1C) & 1) || !(filter & 1)) {
                remaining = (((Rec_func_80027A64_temp_v1 *) task)->m10) - 1;
                (((Rec_func_80027A64_temp_v1 *) task)->m10) = remaining;
                if (remaining <= 0) {
                    (((Rec_func_80027A64_temp_v1 *) task)->m10) = 0;
                    saveTaskContext((((Rec_func_80027A64_temp_v1 *) task)->m4), &gSavedTaskContext, 2);
                }
            }
            nextNode = (((Rec_func_80027A64_D_800BF254 *) gTaskIterPrev)->m0);
            gTaskIterPrev = nextNode;
        } while (nextNode != NULL);
    }
    gTaskIterPrev = NULL;
    gCurrentTask = NULL;
}

