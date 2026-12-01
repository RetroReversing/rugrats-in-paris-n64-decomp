#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_800219B4(void *arg0, void **arg1) {
    void **var_a1 = arg1;
    void *var_v0 = *var_a1;
    if (var_v0 != NULL) {
        f32 temp;
loop_1:
        var_v0 = *(void * volatile *)var_a1;
        temp = M2C_FIELD(var_v0, f32 *, 0x14);
        if (!(M2C_FIELD(arg0, f32 *, 0x14) < temp)) {
            var_a1 = (void **)var_v0;
            var_v0 = *var_a1;
            if (var_v0 != NULL) {
                goto loop_1;
            }
        }
    }
    *(void **)arg0 = var_v0;
    *var_a1 = arg0;
}

