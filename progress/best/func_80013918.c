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

void func_8000D2D4();
void func_8000D358();
s32 func_8001DC84();
void func_8002050C();
u16 func_800130D0();
s32 func_8001364C();
s32 func_80021F90();
void *func_800277D0();
s32 func_80027C4C();
extern s32 D_8005C17C;
extern char D_8005D128[];
extern s16 D_80085658;
extern s16 D_800BE8C0;
extern s32 D_800C014C;
extern char D_800C0740[];
extern u8 D_800C1DB9;
extern s8 D_8011B8C2;
extern u16 D_8011B8C8;
extern s16 D_8011B8DA;
extern char D_8011BE90[];
extern s32 D_8011F7E0;
extern u16 D_8011F7F4;
extern s16 D_8011F7F6;
extern s16 D_8011F7FA;
extern u8 D_8011F817;
extern u8 D_8011F818;
extern char D_8011F819[];
extern s32 func_8000B350;
extern s32 func_8000B360;
extern s32 func_800135EC;
extern s32 func_800135FC;
extern s32 func_8001360C;
extern s32 func_8001361C;
extern s32 func_800136E4;
extern s32 func_800137F0;

void func_80013918(void) {
    u8 sp[256];
    s32 unset_v0;
    s32 *var_a1_4;
    s32 *var_v1_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    char *var_a0_3;
    char *var_s0_2;
    s16 temp_a1;
    char *var_s4;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s3;
    s32 var_v1;
    s32 var_v1_2;
    char *var_s6;
    u16 temp_s7;
    u16 var_s2;
    u32 var_a1_5;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s1_4;
    u32 var_s1_5;
    u32 var_v1_3;
    char *var_s5;
    u8 temp_v0;

    var_s1 = 0;
    if (D_8011F818 != 0) {
        var_s3 = 0;
        var_s6 = &D_8011B8C8;
        var_fp = 0;
        var_s5 = &D_800C1DB9;
        var_s4 = &D_800C014C;
loop_2:
        var_s2 = *(u16 *)var_s6;
        var_s0 = 0;
        temp_s7 = var_s2;
        if (*(u8 *)var_s5 == 0) {
            temp_v1 = *(s32 *)var_s4;
            if (temp_v1 & 0x10) {
                var_a0 = var_s3 >> 0x10;
                if (temp_v1 & 0x40) {
                    var_a1 = 4;
                    goto block_14;
                }
                var_a1_2 = 5;
                if (!(temp_v1 & 0x80)) {
                    goto block_8;
                }
                goto block_20;
            }
block_8:
            if (*(s32 *)var_s4 & 0x20) {
                var_a0 = var_s3 >> 0x10;
                if (*(s32 *)var_s4 & 0x40) {
                    var_a1_3 = 6;
                    goto block_16;
                }
                var_a1_2 = 7;
                if (!(*(s32 *)var_s4 & 0x80)) {
                    goto block_12;
                }
                goto block_20;
            }
block_12:
            temp_v1_2 = *(s32 *)var_s4;
            var_a0 = var_s3 >> 0x10;
            if (temp_v1_2 & 0x10) {
                var_a1 = 0;
block_14:
                var_s0 = 0x1A;
                var_s2 = func_800130D0(var_a0, var_a1);
            } else {
                var_a1_3 = 1;
                if (temp_v1_2 & 0x20) {
block_16:
                    var_s0 = 0x17;
                    var_s2 = func_800130D0(var_a0, var_a1_3);
                } else {
                    var_a0 = var_s3 >> 0x10;
                    if (temp_v1_2 & 0x40) {
                        var_s2 = func_800130D0(var_a0, 2);
                        var_s0 = 0x18;
                    } else {
                        var_a1_2 = 3;
                        if (temp_v1_2 & 0x80) {
block_20:
                            var_s0 = 0x19;
                            var_s2 = func_800130D0(var_a0, var_a1_2);
                        } else if (temp_v1_2 & 0x400) {
                            func_8001DC84(2);
                            *M2C_FIELD(func_800277D0(&func_800136E4, 0, 0xF4332211, 0xC3, 0x800, 0x80, 0), u32 **, 0x24) = var_s1;
                            *(u8 *)var_s5 = 1;
                            *(D_8011BE90 + var_fp) = M2C_FIELD((sp + ((s32) (var_s2 << 0x10) >> 0xF)), u16 *, 0x20);
                        }
                    }
                }
            }
        }
        var_v1 = var_s2 << 0x10;
        if (*(s32 *)var_s4 & 0x800) {
            func_8001DC84(1);
            if (*(u8 *)var_s5 == 0) {
                func_8000D358();
                D_8011B8C2 = 1;
                return;
            }
            *M2C_FIELD(func_800277D0(&func_800137F0, 0, 0xF4332211, 0xC3, 0x800, 0x80, 0), u32 **, 0x24) = var_s1;
            var_v1 = var_s2 << 0x10;
            goto block_27;
        }
block_27:
        if ((var_v1 >> 0x10) != (s16) temp_s7) {
            func_8001DC84(var_s0);
            *(u16 *)var_s6 = var_s2;
            func_8001364C(var_s3 >> 0x10);
            func_80021F90((temp_s7 - 0x1F5) & 0xFFFF, &func_8000B350);
            temp_s0 = (var_s2 - 0x1F5) & 0xFFFF;
            func_80021F90(temp_s0, &func_8000B360);
            if (var_s1 != 1) {
                if (var_s1 != 0) {
                    if (var_s1 != 2) {
                        var_a0_2 = (var_s2 - 0x1F5) & 0xFFFF;
                        var_a1_4 = &func_8001361C;
                    } else {
                        var_a1_4 = &func_8001360C;
                        var_a0_2 = temp_s0;
                    }
                } else {
                    var_a1_4 = &func_800135EC;
                    var_a0_2 = temp_s0;
                }
            } else {
                var_a1_4 = &func_800135FC;
                var_a0_2 = temp_s0;
            }
            func_80021F90(var_a0_2, var_a1_4);
        }
        var_s3 += 0x10000;
        var_s6 += 2;
        var_fp += 2;
        var_s5 += 1;
        var_s1 += 1;
        var_s4 += 0x24;
        if (var_s1 >= (u8) D_8011F818) {
            goto block_38;
        }
        goto loop_2;
    }
block_38:
    var_v1_2 = 1;
    var_s1_2 = 0;
    if (D_8011F818 != 0) {
        do {
            temp_v0 = (&D_800C1DB9)[var_s1_2];
            var_s1_2 += 1;
            var_v1_2 &= -(temp_v0 != 0);
        } while (var_s1_2 < (u8) D_8011F818);
    }
    if ((var_v1_2 & 0xFF) && (func_80027C4C(0xF4332211, -1, 0) == 0)) {
        func_8001DC84(0x1F);
        var_s1_3 = 0;
        var_s0_2 = &D_80085658;
        do {
loop_44:
            func_8002050C(0xA);
            temp_a1 = unset_v0;
            var_a2 = 0;
            if (var_s1_3 != 0) {
                var_v1_3 = 0;
                if (var_s1_3 != 0) {
                    var_a0_3 = &D_80085658;
                    do {
                        if (*(s16 *)var_a0_3 == temp_a1) {
                            var_a2 = 1;
                        }
                        var_v1_3 += 1;
                        var_a0_3 += 2;
                    } while (var_v1_3 < var_s1_3);
                }
            }
            if (var_a2 & 0xFF) {
                goto loop_44;
            }
            *(s16 *)var_s0_2 = temp_a1;
            var_s1_3 += 1;
            var_s0_2 += 2;
        } while (var_s1_3 < 4U);
        D_8011B8DA = 0;
        D_800BE8C0 = 0;
        var_a1_5 = 0;
        if (D_8011F818 != 0) {
            var_s1_4 = 0;
            do {
                var_v1_4 = D_800C0740;
loop_55:
                *(s32 *)((var_a1_5 * 2) + var_v1_4) = 0;
                var_s1_4 += 1;
                var_v1_4 += 8;
                if (var_s1_4 < 4U) {
                    goto loop_55;
                }
                var_a1_5 += 1;
                var_s1_4 = 0;
            } while (var_a1_5 < (u8) D_8011F818);
        }
        var_s1_5 = 0;
        D_8005C17C = 0x14;
        D_8011F7E0 = -1;
        D_8011F7F6 = 0;
        D_8011F7FA = 0x19 - D_8011F817;
        D_8011F7F4 = *(D_8011BE90 + (D_800BE8C0 * 2));
        do {
            *(D_8011F819 + var_s1_5) = 0;
            var_s1_5 += 1;
        } while (var_s1_5 < 0x11EU);
        func_8000D2D4(D_8005D128);
    }
}
