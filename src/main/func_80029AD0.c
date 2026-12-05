#include "common_local_source_1129576399724.h"

extern void func_80022E10(void *, void *);
typedef struct { s32 u0; s32 idx; s32 u8; s32 uC; s32 u10; s32 u14; } S;
void func_80029AD0(S *arg0, s32 *arg1) {
    s32 v = arg1[arg0->idx];
    arg0->u8 = 0;
    arg0->idx = v;
    func_80022E10(&arg0->u14, &arg0->u14);
}
