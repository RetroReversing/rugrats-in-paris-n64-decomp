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

M2C_UNK func_80025B64(s32);                         /* extern */
s32 func_800260D0(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002C9B8();                            /* extern */
extern s32 D_80066DF0;
extern s32 D_80066DF4;
extern s32 D_80066DF8;
extern s32 D_80066DFC;
extern u8 D_80066E40;
extern s32 D_800BF248;
extern M2C_UNK func_8001CAD0;
extern M2C_UNK func_8001CBC0;

void func_8001C4F4(void) {
    s32 temp_s2;
    s32 temp_s5;
    s32 temp_v1;
    s32 var_a0;

    temp_s5 = func_800260D0(0x60001, &func_8001CBC0, 0);
    D_80066DF8 = 0x140;
    D_80066E40 = 0;
    D_80066DF0 = 0;
    D_80066DF4 = 0;
    D_80066DFC = 0xF0;
    do {
        func_800278F8(1);
        var_a0 = D_80066E40 + (D_800BF248 * 5);
        if (var_a0 >= 0x100) {
            var_a0 = 0xFF;
        }
        D_80066E40 = (u8) var_a0;
    } while ((var_a0 & 0xFF) != 0xFF);
    temp_s2 = func_800260D0(0x10002, &func_8001CAD0, 0);
    if (D_80066DFC > 0) {
        do {
            func_800278F8(1);
            temp_v1 = D_80066DFC - (D_800BF248 * 2);
            D_80066DFC = temp_v1;
            if (temp_v1 < 0) {
                D_80066DFC = 0;
            }
            D_80066DF8 = (((D_80066DFC * 0x140) / 240) + 1) & ~1;
            if (D_80066DF8 >= 0x141) {
                D_80066DF8 = 0x140;
            }
            D_80066DF0 = (s32) ((s32) 0x140 - (s32) D_80066DF8) / 2;
            D_80066DF4 = (s32) ((s32) 0xF0 - (s32) D_80066DFC) / 2;
        } while (D_80066DFC > 0);
    }
    func_800278F8(2);
    func_8002C9B8();
    func_80025B64(temp_s2);
    func_80025B64(temp_s5);
}

