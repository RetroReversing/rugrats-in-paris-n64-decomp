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

M2C_UNK func_8002286C(M2C_UNK *, void *, M2C_UNK *); /* extern */
M2C_UNK grTranslateF(M2C_UNK *, s32, s32, s32);     /* extern */

typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_8000C0F8_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8000C0F8_arg3;

void func_8000C0F8(void *arg0, M2C_UNK *arg1, s32 arg2, void *arg3) {
char *__repair_addr;

    char sp10[0x40];
    void *temp_s0;
__repair_addr = (char *)((((Rec_func_8000C0F8_arg0 *) arg0)->m4));


    temp_s0 = (arg2 * 0xA4) + M2C_FIELD(__repair_addr, s32 *, 0x10) + 0x78;
    grTranslateF(sp10, (((Rec_func_8000C0F8_arg3 *) arg3)->m0), (((Rec_func_8000C0F8_arg3 *) arg3)->m4), (((Rec_func_8000C0F8_arg3 *) arg3)->m8));
    { void *__fence_temp_s0; do { __fence_temp_s0 = temp_s0; } while (0); func_8002286C(sp10, __fence_temp_s0, arg1); }
    func_8002286C(arg1, (((Rec_func_8000C0F8_arg0 *) arg0)->m4) + 0x14, arg1);
}

