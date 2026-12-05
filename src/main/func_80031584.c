#include "common.h"

extern u8 *func_800315B0(s32);
u16 func_80031584(s32 a0) {
    return (s8)*(func_800315B0(a0) + 0x17);
}
