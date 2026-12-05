#include "common_local_source_1129576399453.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_8002196C(void *arg0, void **arg1) {
    void **var_a1 = arg1;
    void *var_v0 = *var_a1;
    if (var_v0 != NULL) {
loop_1:
        var_v0 = *(void * volatile *)var_a1;
        if (!(M2C_FIELD(var_v0, f32 *, 0x14) < M2C_FIELD(arg0, f32 *, 0x14))) {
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
