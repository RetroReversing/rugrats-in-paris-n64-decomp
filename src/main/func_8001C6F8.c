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

M2C_UNK func_80025B64();                    /* extern */
s32 func_800260D0(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_800278F8();              /* extern */
M2C_UNK func_8002C9A4();                            /* extern */
extern s32 D_80066DF0;
extern s32 D_80066DF4;
extern s32 D_80066DF8;
extern s32 D_80066DFC;
extern volatile u8 D_80066E40;
extern s32 D_800BF248;
extern struct { s32 value; } D_8011F7DC;
extern M2C_UNK func_8001CAD0;
extern M2C_UNK func_8001CBC0;

void func_8001C6F8(void) {
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
s32 __repair_phase_temp_v1_2;
    u8 temp_v1;

    D_80066E40 = 0xFF;
    D_8011F7DC.value |= 0x100;
    D_8011F7DC.value &= ~0x200;
    func_800278F8(4);
    func_8002C9A4();
    temp_s3 = func_800260D0(0x10002, &func_8001CAD0, 0);
    temp_s4 = func_800260D0(0x60001, &func_8001CBC0, 0);
    D_80066DF0 = 0;
    D_80066DF4 = 0;
    D_80066DF8 = 0;
    D_80066DFC = 0;
    do {
        func_800278F8(1);
        temp_v0 = D_80066DFC + (D_800BF248 * 2);
        D_80066DFC = temp_v0;
        if (temp_v0 >= 0xF1) {
            D_80066DFC = 0xF0;
        }
        temp_v0_2 = (((D_80066DFC * 0x140) / 240) + 1) & ~1;
        D_80066DF8 = temp_v0_2;
        if (temp_v0_2 >= 0x141) {
            D_80066DF8 = 0x140;
        }
        D_80066DF0 = (0x140 - D_80066DF8) / 2;
        D_80066DF4 = (0xF0 - D_80066DFC) / 2;
    } while (D_80066DFC < 0xF0);
    func_80025B64(temp_s3);
    if (D_80066E40 != 0) {
        do {
            func_800278F8(1);
            __repair_phase_temp_v1_2 = D_80066E40 - (D_800BF248 * 5);
            temp_v1 = __repair_phase_temp_v1_2 & ((s32) ~__repair_phase_temp_v1_2 >> 0x1F);
            D_80066E40 = temp_v1;
        } while (temp_v1 & 0xFF);
    }
    func_80025B64(temp_s4);
}

