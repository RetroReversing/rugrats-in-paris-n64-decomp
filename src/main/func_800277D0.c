#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node277D0 { struct Node277D0 *next; struct Task277D0 *task; } Node277D0;
typedef struct Task277D0 {
    Node277D0 *node;
    void *ctx;
    s32 id;
    s32 prio;
    s32 u10;
    s32 stack_sz;
    s32 data_sz;
    s32 u1C;
    s32 u20;
    void *data;
} Task277D0;
extern Node277D0 *D_80066EB8;
extern Node277D0 *D_80066EBC;
extern void func_80027CA8(void);
extern void func_800261E0(Node277D0 **, s32, Node277D0 **, s32 *);
extern void *func_80026690(s32);
extern void func_80027D48(void *, void *, void *, s32, s32);
extern void func_80026268(Node277D0 **, Node277D0 *, s32, void (*)(void), s32 *);

Task277D0 *func_800277D0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Node277D0 *sp18;
    s32 sp1C;
    Task277D0 *task;
    if (arg3 < 0) {
        arg3 = 0;
    }
    func_800261E0(&D_80066EBC, 1, &sp18, &sp1C);
    task = sp18->task;
    task->node = sp18;
    task->id = arg2;
    task->prio = arg3;
    task->u10 = 0;
    task->stack_sz = (arg4 + 7) & ~7;
    task->u20 = arg1;
    task->data_sz = (arg5 + 7) & ~7;
    task->u1C = arg6;
    task->data = func_80026690(arg4 + arg5);
    func_80027D48(task->ctx, arg0, task->data, arg4, arg5);
    func_80026268(&D_80066EB8, sp18, 1, func_80027CA8, &sp1C);
    return task;
}

