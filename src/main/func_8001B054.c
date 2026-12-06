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

M2C_UNK func_8000B528(s32);                         /* extern */
M2C_UNK func_8001D8E8(u16);                         /* extern */
M2C_UNK func_80024C8C(s32, M2C_UNK *, M2C_UNK *);   /* extern */
void *func_801203F0(s8);                            /* extern */
extern u16 D_8011F7F4;
extern s8 gSfxVariant;
extern void *D_80121430;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8001B054_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001B054_D_80121430;

void func_8001B054(void) {
    M2C_UNK sp10;
    M2C_UNK sp14;
    void *temp_v0;

    temp_v0 = func_801203F0(gSfxVariant);
    D_80121430 = temp_v0;
    func_8000B528((((Rec_func_8001B054_temp_v0 *) temp_v0)->m8));
    func_80024C8C((((Rec_func_8001B054_D_80121430 *) D_80121430)->m4), &sp10, &sp14);
    func_8001D8E8(D_8011F7F4);
}

