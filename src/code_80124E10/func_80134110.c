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

s32 func_80000460(void); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
s32 func_80020F38(void *, s32, s32); /* matched callee */
s32 func_80024844(); /* matched callee */
s32 func_8000B428(s32, s32, s32);   /* extern */
s32 func_8001EC50(s32, s32, void *);        /* extern */
s32 func_8002D32C(s32 *);                           /* extern */
extern s32 D_800BCC68;
extern s32 func_801253D4;

extern u8 D_8011BF08[];
typedef struct {
    char pad0[0x4];
    void *m4;
    s32 m8;
    char padC[0x5C];
    f32 m68;
    f32 m6C;
    f32 m70;
} Rec_func_80134110_field1;

void func_80134110(void) {
    s32 *temp_s0;

    func_8000B428(0xBB8, 0x13, 0x13);
    {
        s8 *__run_func_801253D4 = (s8 *) &func_801253D4;
        (*(s32 ***)((s8 *)__run_func_801253D4 + 0xDC)) = (s32 **) (func_80024844(D_8011BF08, 0xBB8) + 4);
        (*(s32 *)((s8 *)__run_func_801253D4 + 0xE4)) = func_80000460();
        temp_s0 = *(*(s32 ***)((s8 *)__run_func_801253D4 + 0xDC));
        (((Rec_func_80134110_field1 *) *(s32 *)((s8 *)__run_func_801253D4 + 0xE4))->m4) = func_8001EF34(temp_s0, 0, 0, 1);
        (((Rec_func_80134110_field1 *) *(s32 *)((s8 *)__run_func_801253D4 + 0xE4))->m8) = func_8002D32C(temp_s0);
        func_80020F38(&D_800BCC68, 0, (*(s32 *)((s8 *)(((Rec_func_80134110_field1 *) *(s32 *)((s8 *)__run_func_801253D4 + 0xE4))->m4) + 0xC)));
        (((Rec_func_80134110_field1 *) *(s32 *)((s8 *)__run_func_801253D4 + 0xE4))->m68) = 619.52f;
        (((Rec_func_80134110_field1 *) *(s32 *)((s8 *)__run_func_801253D4 + 0xE4))->m6C) = 87.808f;
        (((Rec_func_80134110_field1 *) *(s32 *)((s8 *)__run_func_801253D4 + 0xE4))->m70) = -400.128f;
        func_8001EC50(0, (*(s32 *)((s8 *)__run_func_801253D4 + 0xE4)) + 0x68, (((Rec_func_80134110_field1 *) *(s32 *)((s8 *)__run_func_801253D4 + 0xE4))->m4) + 0x14);
    }
}

