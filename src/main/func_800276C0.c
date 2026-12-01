#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node276C0 { struct Node276C0 *next; struct Task276C0 *task; } Node276C0;
typedef struct Ctx276C0 { u8 data[0x60]; } Ctx276C0;
typedef struct Task276C0 { Node276C0 *node; Ctx276C0 *ctx; u8 pad[0x20]; } Task276C0;
extern Node276C0 *D_80066EB8;
extern Node276C0 *D_80066EBC;
extern Node276C0 *D_80066EC0;
extern Task276C0 *D_80066EB4;
extern Ctx276C0 *D_80066EB0;
extern void *D_800BF254;
extern void *D_80117824;
extern void *func_80026690(s32);
extern void func_80026140(Node276C0 **, Node276C0 *, s32, s32 *);
extern void func_80027D20(void);

s32 func_800276C0(s32 arg0) {
    s32 sp10;
    s32 i;
    D_80066EB8 = NULL;
    D_80066EBC = NULL;
    D_80066EC0 = func_80026690(arg0 * sizeof(Node276C0));
    D_80066EB4 = func_80026690(arg0 * sizeof(Task276C0));
    D_80066EB0 = func_80026690(arg0 * sizeof(Ctx276C0));
    for (i = 0; i < arg0; i++) {
        D_80066EC0[i].task = &D_80066EB4[i];
        D_80066EB4[i].ctx = &D_80066EB0[i];
        func_80026140(&D_80066EBC, &D_80066EC0[i], 1, &sp10);
    }
    D_800BF254 = NULL;
    D_80117824 = NULL;
    func_80027D20();
    return 0;
}

