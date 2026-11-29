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

M2C_UNK func_8001D99C();                            /* extern */
M2C_UNK func_8001E230();                            /* extern */
M2C_UNK func_8001FFB4();                            /* extern */
M2C_UNK func_8002090C();                            /* extern */
M2C_UNK func_800211F0(void *, s32);                 /* extern */
M2C_UNK func_80021DFC();                            /* extern */
M2C_UNK func_800248DC(void **, u32 *);              /* extern */
M2C_UNK func_80025B64();                    /* extern */
M2C_UNK func_800269F4(u32 *);                       /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_80027BC4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8002BA30(u32);                         /* extern */
M2C_UNK func_8002CAC4(s32);                         /* extern */
M2C_UNK func_8002D28C(u32 *);                       /* extern */
M2C_UNK func_8002FE74(M2C_UNK);                     /* extern */
extern void *D_8008581C;
extern s32 D_8009E928;
extern s32 D_8009E930;
extern M2C_UNK D_800BCC68;
extern M2C_UNK D_800BCC6C;
extern M2C_UNK D_800BCC74;
extern M2C_UNK D_800BCC7C;
extern u16 D_800BEB1C;
extern void *D_800BEB24;
extern M2C_UNK D_800BECA0;
extern M2C_UNK D_800BFE84;
extern void *D_800C05F4;
extern void *D_800C0D80;
extern M2C_UNK D_801177D0;
extern void *D_8011B8E0;
extern void *D_8011BD2C;
extern u32 *D_8011BE64;
extern s32 D_8011BE68;
extern void *D_8011BF0C;
extern s32 D_8011F9E8;
extern void *D_8011FD8C;

void func_8000B7C8(void) {
    s32 *temp_s0;
    s32 *var_a0;
    s32 *var_a0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    u32 **var_s2_2;
    u32 *temp_a0_6;
    u32 *temp_v0;
    u32 *temp_v0_2;
    u32 temp_s3;
    u32 temp_s3_2;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s3;
    u32 var_v1;
    u32 var_v1_2;
    void **var_s2;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;

    D_8011BE68 = 0;
    func_8002FE74(0);
    var_s3 = 0;
    func_80021DFC();
    func_8001FFB4();
    var_s5 = 0;
    func_8002090C();
    var_s4 = 0;
    D_800BEB1C &= 0xFFFB;
    var_s1 = 0;
    func_8001E230();
    func_8001D99C();
    __repair_rows: {
        func_8002BA30(var_s3);
        var_a1 = *(&D_800BCC74 + var_s1);
        if (var_a1 != 0) {
            do {
                func_800211F0(var_s1 + &D_800BCC68, var_a1);
                var_a1 = *(&D_800BCC74 + var_s1);
            } while (var_a1 != 0);
        }
        var_a1_2 = *(&D_800BCC6C + var_s1);
        if (var_a1_2 != 0) {
            do {
                func_800211F0(var_s1 + &D_800BCC68, var_a1_2);
                var_a1_2 = *(&D_800BCC6C + var_s1);
            } while (var_a1_2 != 0);
        }
        temp_a0 = *(&D_800BCC7C + var_s1);
        if (temp_a0 != -1) {
            func_80025B64(temp_a0, var_a1_2);
            *(&D_800BCC7C + var_s1) = -1;
        }
        temp_a0_2 = *(&D_801177D0 + var_s4);
        if (temp_a0_2 != -1) {
            func_80025B64(temp_a0_2);
            *(&D_801177D0 + var_s4) = -1;
        }
        temp_s0 = (var_s3 * 4) + &D_800BECA0;
        temp_a0_3 = *temp_s0;
        if (temp_a0_3 != -1) {
            func_80025B64(temp_a0_3);
            *temp_s0 = -1;
        }
        temp_a0_4 = *(&D_800BFE84 + var_s5);
        if (temp_a0_4 != -1) {
            func_80025B64(temp_a0_4);
            *(&D_800BFE84 + var_s5) = -1;
        }
        var_s5 += 0x28;
        var_s4 += 0x34;
        var_s3 += 1;
        var_s1 += 0x18;
    }
if (var_s3 < 2U) goto __repair_rows;
    temp_s0_2 = D_800C05F4;
    if (temp_s0_2 != NULL) {
        do {
            func_800269F4(M2C_FIELD(temp_s0_2, u32 **, 8));
            func_800248DC(&D_800C05F4 - 4, M2C_FIELD(temp_s0_2, u32 **, 8));
        } while (D_800C05F4 != NULL);
    }
    temp_s0_3 = D_8008581C;
    if (temp_s0_3 != NULL) {
        do {
            func_800248DC(&D_8008581C - 4, M2C_FIELD(temp_s0_3, u32 **, 8));
        } while (D_8008581C != NULL);
    }
    temp_s0_4 = D_800C0D80;
    if (temp_s0_4 != NULL) {
        do {
            temp_v0 = M2C_FIELD(temp_s0_4, u32 **, 8);
            temp_s3 = *temp_v0;
            var_s1_2 = 0;
            var_s2 = temp_v0 + 4;
            if (temp_s3 != 0) {
                do {
                    temp_a0_5 = M2C_FIELD(*var_s2, s32 *, 0xC);
                    var_s1_2 += 1;
                    if (temp_a0_5 != 0) {
                        func_8002CAC4(temp_a0_5);
                    }
                    var_s2 += 4;
                } while (var_s1_2 < temp_s3);
            }
            func_800248DC(&D_800C0D80 - 4, M2C_FIELD(temp_s0_4, u32 **, 8));
        } while (D_800C0D80 != NULL);
    }
    temp_s0_5 = D_8011BF0C;
    if (temp_s0_5 != NULL) {
        do {
            temp_v0_2 = M2C_FIELD(temp_s0_5, u32 **, 8);
            temp_s3_2 = *temp_v0_2;
            var_s1_3 = 0;
            var_s2_2 = temp_v0_2 + 4;
            if (temp_s3_2 != 0) {
                do {
                    temp_a0_6 = *var_s2_2;
                    var_s1_3 += 1;
                    var_s2_2 += 4;
                    func_8002D28C(temp_a0_6);
                } while (var_s1_3 < temp_s3_2);
            }
            func_800269F4(M2C_FIELD(temp_s0_5, u32 **, 8));
            func_800248DC(&D_8011BF0C - 4, M2C_FIELD(temp_s0_5, u32 **, 8));
        } while (D_8011BF0C != NULL);
    }
    temp_s0_6 = D_8011FD8C;
    if (temp_s0_6 != NULL) {
        do {
            func_8002D28C(M2C_FIELD(temp_s0_6, u32 **, 8));
            func_800269F4(M2C_FIELD(temp_s0_6, u32 **, 8));
            func_800248DC(&D_8011FD8C - 4, M2C_FIELD(temp_s0_6, u32 **, 8));
        } while (D_8011FD8C != NULL);
    }
    temp_s0_7 = D_8011BD2C;
    if (temp_s0_7 != NULL) {
        do {
            func_800269F4(M2C_FIELD(temp_s0_7, u32 **, 8));
            func_800248DC(&D_8011BD2C - 4, M2C_FIELD(temp_s0_7, u32 **, 8));
        } while (D_8011BD2C != NULL);
    }
    temp_s0_8 = D_800BEB24;
    if (temp_s0_8 != NULL) {
        do {
            func_800269F4(M2C_FIELD(temp_s0_8, u32 **, 8));
            func_800248DC(&D_800BEB24 - 4, M2C_FIELD(temp_s0_8, u32 **, 8));
        } while (D_800BEB24 != NULL);
    }
    temp_s0_9 = D_8011B8E0;
    if (temp_s0_9 != NULL) {
        do {
            func_800269F4(M2C_FIELD(temp_s0_9, u32 **, 8));
            func_800248DC(&D_8011B8E0 - 4, M2C_FIELD(temp_s0_9, u32 **, 8));
        } while (D_8011B8E0 != NULL);
    }
    if (D_8011BE64 != NULL) {
        func_800269F4(D_8011BE64);
        D_8011F9E8 = 0;
    }
    func_80027BC4(0, 0);
    var_v1 = 0;
    var_a0 = &D_8009E928;
    do {
        *var_a0 = 0;
        var_v1 += 1;
        var_a0 += 4;
    } while (var_v1 < 2U);
    var_v1_2 = 0;
    var_a0_2 = &D_8009E930;
    do {
        *var_a0_2 = 0;
        var_v1_2 += 1;
        var_a0_2 += 4;
    } while (var_v1_2 < 0xAU);
    func_800278F8(2);
}
