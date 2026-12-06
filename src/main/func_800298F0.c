#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

M2C_UNK addResourceRequest(M2C_UNK *, s32, u32 *);       /* extern */
s32 getChainLinkValue(M2C_UNK *, s32);                  /* extern */
M2C_UNK resolveIndexTables(void *, s32, void **);        /* extern */
s32 parseDecimalInt(void *);                          /* extern */
extern u8 D_80085818[];
extern M2C_UNK D_800C0D7C;

s32 func_800298F0(u32 *arg0, void *arg1, u32 **arg2) {
    void *sp10[4];
    s32 temp_s1;
    u32 var_s0;
    u32 temp_s3;
    void *var_s2;

    temp_s3 = *arg0;
    var_s2 = (u32 *) ((s8 *) arg0 + 4);
    sp10[0] = var_s2 + (temp_s3 << 6);
    var_s0 = 0;
    if (M2C_FIELD(arg1, u8 *, 8) != 0) {
        var_s0 = parseDecimalInt(arg1 + 8);
        addResourceRequest(D_80085818, var_s0, arg0);
    }
    temp_s1 = getChainLinkValue(&D_800C0D7C, var_s0);
    temp_s1 += 4;
    var_s0 = 0;
    if (temp_s3 != 0) {
        do {
            resolveIndexTables(var_s2, temp_s1, sp10);
            var_s0 += 1;
            var_s2 += 0x40;
        } while (var_s0 < temp_s3);
    }
    M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(arg1, u16 *, 2) & 0xFFFE);
    *arg2 = arg0;
    return 1;
}

