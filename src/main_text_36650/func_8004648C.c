#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80243ECC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceRelease in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800390A0();
s32 func_80039480();
s32 func_80045908();
extern u8 D_80085814;
extern u8 D_8011BE1C;
extern u8 D_8011BF14;
extern char D_8011BF18[];
extern char D_8011BF78[];
extern char D_8011BFD5[];
extern u8 D_8011F624;
extern char D_8011FC78[];
extern char D_8011FC79[];

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
void func_8004648C(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    u8 temp_a1;
    void *temp_a0;
    void *temp_s1;

    if (arg0 != -1) {
        if (func_800390A0() & 0xFF) {
            func_80039480(arg0);
        }
        var_v0 = arg0 * 2;
        temp_v0 = (((var_v0 + arg0) * 4) + arg0) << 5;
        temp_s1 = temp_v0 + D_8011BF18;
        *(s32 *)(D_8011BF78 + temp_v0) = arg0;
        func_80045908(temp_s1);
        temp_a1 = M2C_FIELD(temp_s1, u8 *, 0x63);
        M2C_FIELD(temp_s1, s32 *, 0) = 0;
        M2C_FIELD(temp_s1, s8 *, 0x2E) = 0;
        temp_a0 = (temp_a1 * 4) + D_8011FC78;
        if (((__repair_record_temp_a0*)temp_a0)->field_2 == 0) {
            ((__repair_record_temp_a0*)temp_a0)->field_2 = 1U;
            if (D_80085814 != 0xFF) {
                ((__repair_record_temp_a0*)temp_a0)->field_1 = 0xFF;
                ((__repair_record_temp_a0*)temp_a0)->field_0 = (u8) D_8011F624;
                *(D_8011FC79 + (D_8011F624 * 4)) = temp_a1;
            } else {
                ((__repair_record_temp_a0*)temp_a0)->field_1 = 0xFF;
                ((__repair_record_temp_a0*)temp_a0)->field_0 = 0xFFU;
                D_80085814 = temp_a1;
            }
            D_8011F624 = temp_a1;
            if (M2C_FIELD(temp_s1, u8 *, 0x4C) != 0) {
                D_8011BE1C -= 1;
            } else {
                D_8011BF14 -= 1;
            }
        }
        M2C_FIELD(temp_s1, s32 *, 0x60) = -1;
        *(D_8011BFD5 + (arg0 * 0x1A0)) = 0;
    }
}

