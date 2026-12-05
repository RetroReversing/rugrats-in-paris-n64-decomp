#include "common_local_source_1129576400416.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u16 D_80127DEC;
extern u16 D_80127DEE;

void func_80110784(void *arg0) {
    u16 *var_a0;
    if (M2C_FIELD(arg0, u16 *, 0x15A) == 0x4300) {
        var_a0 = &D_80127DEC;
    } else {
        var_a0 = &D_80127DEE;
    }
    if (M2C_FIELD(arg0, u16 *, 0x15E) > *var_a0) {
        M2C_FIELD(arg0, u16 *, 0x15E)--;
        M2C_FIELD(arg0, s8 *, 0x151) = (0x28 - M2C_FIELD(arg0, u16 *, 0x15E)) * 6;
        M2C_FIELD(arg0, s8 *, 0x153) = -0x20 - ((0x28 - M2C_FIELD(arg0, u16 *, 0x15E)) * 6);
        M2C_FIELD(arg0, u16 *, 0x158) |= 0x300;
    }
}
