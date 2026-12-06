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

s32 popSecondaryNodeById(s32, s32 *); /* matched callee */
s32 getPendingFreeEntry(u32); /* matched callee */
extern s32 gIrisX;
extern s32 gIrisY;
extern u32 gIrisWidth;
extern s32 gIrisHeight;
extern u8 gFadeAlpha;
extern s32 *gDlWritePtr;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
} Rec_func_8001CBC0_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8001CBC0_temp_a1;
typedef struct {
    char pad0[0x4C0];
    void *m4C0;
} Rec_func_8001CBC0_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8001CBC0_temp_a2;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_8001CBC0_temp_v0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001CBC0_temp_t1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8001CBC0_temp_a1_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8001CBC0_temp_a1_3;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_8001CBC0_temp_v0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001CBC0_temp_a3_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8001CBC0_temp_a1_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8001CBC0_temp_a1_5;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_8001CBC0_temp_v0_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001CBC0_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8001CBC0_temp_a1_6;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8001CBC0_temp_a1_7;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_8001CBC0_temp_v0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001CBC0_temp_a3_3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8001CBC0_temp_a1_8;

s32 func_8001CBC0(void) {
    s32 sp10;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_a0_5;
    s16 temp_a2_2;
    s16 temp_a3;
    s16 temp_s1;
    s16 temp_s1_2;
    s16 temp_s2_2;
    s16 temp_s2_4;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s32 *temp_a1;
    s32 *temp_a1_2;
    s32 *temp_a1_3;
    s32 *temp_a1_4;
    s32 *temp_a1_5;
    s32 *temp_a1_6;
    s32 *temp_a1_7;
    s32 *temp_a1_8;
    s32 *temp_a2;
    s32 *temp_a3_2;
    s32 *temp_a3_3;
    s32 *temp_t0;
    s32 *temp_t1;
    s32 *temp_v0;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_s2;
    s32 temp_s2_3;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;

    temp_v0 = gDlWritePtr;
    gDlWritePtr = temp_v0 + 8;
    gDlWritePtr = temp_v0 + 0x10;
    gDlWritePtr = temp_v0 + 0x18;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m14) = -1;
    gDlWritePtr = temp_v0 + 0x20;
    gDlWritePtr = temp_v0 + 0x28;
    gDlWritePtr = temp_v0 + 0x30;
    gDlWritePtr = temp_v0 + 0x38;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m34) = 0x2000;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m0) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m4) = 0;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m8) = 0xE3000A01;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->mC) = 0;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m10) = 0xD7000002;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m18) = 0xE200001C;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m1C) = 0x504240;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m20) = 0xFC119623;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m24) = 0xFF2FFFFF;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m28) = 0xE3000C00;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m2C) = 0;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m30) = 0xE3001201;
    gDlWritePtr = temp_v0 + 0x40;
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m3C) = (s32) (gFadeAlpha | ~0xFF);
    (((Rec_func_8001CBC0_temp_v0 *) temp_v0)->m38) = 0xFA00FFFF;
    popSecondaryNodeById(0x1E, &sp10);
    temp_a0 = sp10;
    temp_a1 = gDlWritePtr;
    sp10 = temp_a0 + 0x4C0;
    gDlWritePtr = temp_a1 + 8;
    (((Rec_func_8001CBC0_temp_a1 *) temp_a1)->m0) = 0xDE000000;
    temp_s4 = (s32) gIrisHeight / 2;
    temp_s3 = (s32) (gIrisWidth + ((u32) gIrisWidth >> 0x1F)) >> 1;
    (((Rec_func_8001CBC0_temp_a1 *) temp_a1)->m4) = (s32) (M2C_FIELD((((Rec_func_8001CBC0_temp_a0 *) temp_a0)->m4C0), s32 *, 0xC) - 0x80000000);
    if (((temp_s3 == 0) | (temp_s4 == 0)) != 0) {
        return 1;
    }
    temp_lo = 0x10000 / temp_s3;
    temp_s3_2 = temp_s3 * 4;
    temp_lo_2 = 0xC000 / temp_s4;
    temp_v0_2 = getPendingFreeEntry(0x1E000130U);
    temp_a2 = gDlWritePtr;
    temp_s4_2 = temp_s4 * 4;
    temp_s2 = gIrisX * 4;
    (((Rec_func_8001CBC0_temp_a2 *) temp_a2)->m0) = 0xDE000000;
    temp_s1 = gIrisY * 4;
    gDlWritePtr = temp_a2 + 8;
    temp_t1 = temp_a2 + 0x18;
    temp_a0_2 = temp_s2 + temp_s3_2;
    gDlWritePtr = temp_a2 + 0x10;
    temp_v1 = temp_s1 + temp_s4_2;
    temp_a3 = gIrisX * 4;
    (((Rec_func_8001CBC0_temp_a2 *) temp_a2)->m14) = (s32) (((temp_s2 & ((s32) ~temp_a3 >> 0x1F) & 0xFFC) << 0xC) | (temp_s1 & ((s32) ~(s16) (gIrisY * 4) >> 0x1F) & 0xFFC));
    gDlWritePtr = temp_t1;
    gDlWritePtr = temp_a2 + 0x20;
    (((Rec_func_8001CBC0_temp_a2 *) temp_a2)->m8) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_a2 *) temp_a2)->mC) = 0;
    (((Rec_func_8001CBC0_temp_a2 *) temp_a2)->m10) = (s32) (((temp_a0_2 & ((s32) ~temp_a0_2 >> 0x1F) & 0xFFF) << 0xC) | ((temp_v1 & ((s32) ~temp_v1 >> 0x1F) & 0xFFF) | 0xE4000000));
    (((Rec_func_8001CBC0_temp_a2 *) temp_a2)->m18) = 0xE1000000;
    (((Rec_func_8001CBC0_temp_a2 *) temp_a2)->m4) = (s32) ((((Rec_func_8001CBC0_temp_v0_2 *) temp_v0_2)->m10) - 0x80000000);
    if (temp_a3 < 0) {
        if ((s16) temp_lo < 0) {
            var_v0 = (s32) (temp_a3 * (s16) temp_lo) >> 7;
            var_v1 = (s32) ~var_v0 >> 0x1F;
        } else {
            var_v0 = (s32) (temp_a3 * (s16) temp_lo) >> 7;
            var_v1 = -(var_v0 < 1);
        }
        var_a0 = (-(var_v0 & var_v1)) * 0x10000;
    } else {
        var_a0 = 0;
    }
    if (gIrisY & 0x20000000) {
        if ((s16) temp_lo_2 < 0) {
            var_v0_2 = (s32) (temp_s1 * (s16) temp_lo_2) >> 7;
            var_v1_2 = (s32) ~var_v0_2 >> 0x1F;
        } else {
            var_v0_2 = (s32) (temp_s1 * (s16) temp_lo_2) >> 7;
            var_v1_2 = -(var_v0_2 < 1);
        }
        (((Rec_func_8001CBC0_temp_t1 *) temp_t1)->m4) = (s32) (var_a0 | (-(var_v0_2 & var_v1_2) & 0xFFFF));
    } else {
        (((Rec_func_8001CBC0_temp_t1 *) temp_t1)->m4) = var_a0;
    }
    temp_a1_2 = gDlWritePtr;
    gDlWritePtr = temp_a1_2 + 8;
    (((Rec_func_8001CBC0_temp_a1_2 *) temp_a1_2)->m0) = 0xF1000000;
    (((Rec_func_8001CBC0_temp_a1_2 *) temp_a1_2)->m4) = (s32) ((temp_lo << 0x10) | (temp_lo_2 & 0xFFFF));
    gDlWritePtr = temp_a1_2 + 0x10;
    (((Rec_func_8001CBC0_temp_a1_2 *) temp_a1_2)->m8) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_a1_2 *) temp_a1_2)->mC) = 0;
    temp_v0_3 = getPendingFreeEntry(0x1E000131U);
    temp_a1_3 = gDlWritePtr;
    temp_s2_2 = temp_s2 + temp_s3_2;
    (((Rec_func_8001CBC0_temp_a1_3 *) temp_a1_3)->m0) = 0xDE000000;
    temp_a0_3 = temp_s2_2 + temp_s3_2;
    gDlWritePtr = temp_a1_3 + 8;
    temp_a3_2 = temp_a1_3 + 0x18;
    gDlWritePtr = temp_a1_3 + 0x10;
    temp_v1_2 = temp_s1 + temp_s4_2;
    (((Rec_func_8001CBC0_temp_a1_3 *) temp_a1_3)->m10) = (s32) (((temp_a0_3 & ((s32) ~temp_a0_3 >> 0x1F) & 0xFFF) << 0xC) | ((temp_v1_2 & ((s32) ~temp_v1_2 >> 0x1F) & 0xFFF) | 0xE4000000));
    gDlWritePtr = temp_a3_2;
    gDlWritePtr = temp_a1_3 + 0x20;
    (((Rec_func_8001CBC0_temp_a1_3 *) temp_a1_3)->m18) = 0xE1000000;
    (((Rec_func_8001CBC0_temp_a1_3 *) temp_a1_3)->m8) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_a1_3 *) temp_a1_3)->mC) = 0;
    (((Rec_func_8001CBC0_temp_a1_3 *) temp_a1_3)->m14) = (s32) (((temp_s2_2 & ((s32) ~temp_s2_2 >> 0x1F) & 0xFFF) << 0xC) | (temp_s1 & ((s32) ~temp_s1 >> 0x1F) & 0xFFF));
    (((Rec_func_8001CBC0_temp_a1_3 *) temp_a1_3)->m4) = (s32) ((((Rec_func_8001CBC0_temp_v0_3 *) temp_v0_3)->m10) - 0x80000000);
    if (temp_s2_2 < 0) {
        if ((s16) temp_lo < 0) {
            var_v0_3 = (s32) (temp_s2_2 * (s16) temp_lo) >> 7;
            var_v1_3 = (s32) ~var_v0_3 >> 0x1F;
        } else {
            var_v0_3 = (s32) (temp_s2_2 * (s16) temp_lo) >> 7;
            var_v1_3 = -(var_v0_3 < 1);
        }
        var_a0_2 = (var_v0_3 & var_v1_3) * -0x10000;
    } else {
        var_a0_2 = 0;
    }
    if (gIrisY & 0x20000000) {
        if ((s16) temp_lo_2 < 0) {
            var_v0_4 = (s32) (temp_s1 * (s16) temp_lo_2) >> 7;
            var_v1_4 = (s32) ~var_v0_4 >> 0x1F;
        } else {
            var_v0_4 = (s32) (temp_s1 * (s16) temp_lo_2) >> 7;
            var_v1_4 = -(var_v0_4 < 1);
        }
        (((Rec_func_8001CBC0_temp_a3_2 *) temp_a3_2)->m4) = (s32) (var_a0_2 | (-(var_v0_4 & var_v1_4) & 0xFFFF));
    } else {
        (((Rec_func_8001CBC0_temp_a3_2 *) temp_a3_2)->m4) = var_a0_2;
    }
    temp_a1_4 = gDlWritePtr;
    gDlWritePtr = temp_a1_4 + 8;
    (((Rec_func_8001CBC0_temp_a1_4 *) temp_a1_4)->m0) = 0xF1000000;
    (((Rec_func_8001CBC0_temp_a1_4 *) temp_a1_4)->m4) = (s32) ((temp_lo << 0x10) | (temp_lo_2 & 0xFFFF));
    gDlWritePtr = temp_a1_4 + 0x10;
    (((Rec_func_8001CBC0_temp_a1_4 *) temp_a1_4)->m8) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_a1_4 *) temp_a1_4)->mC) = 0;
    temp_v0_4 = getPendingFreeEntry(0x1E000132U);
    temp_a1_5 = gDlWritePtr;
    temp_s2_3 = gIrisX * 4;
    (((Rec_func_8001CBC0_temp_a1_5 *) temp_a1_5)->m0) = 0xDE000000;
    temp_s1_2 = (gIrisY * 4) + temp_s4_2;
    gDlWritePtr = temp_a1_5 + 8;
    temp_t0 = temp_a1_5 + 0x18;
    temp_a0_4 = temp_s2_3 + temp_s3_2;
    gDlWritePtr = temp_a1_5 + 0x10;
    temp_v1_3 = temp_s1_2 + temp_s4_2;
    temp_a2_2 = gIrisX * 4;
    gDlWritePtr = temp_t0;
    gDlWritePtr = temp_a1_5 + 0x20;
    (((Rec_func_8001CBC0_temp_a1_5 *) temp_a1_5)->m18) = 0xE1000000;
    (((Rec_func_8001CBC0_temp_a1_5 *) temp_a1_5)->m8) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_a1_5 *) temp_a1_5)->mC) = 0;
    (((Rec_func_8001CBC0_temp_a1_5 *) temp_a1_5)->m10) = (s32) (((temp_a0_4 & ((s32) ~temp_a0_4 >> 0x1F) & 0xFFF) << 0xC) | ((temp_v1_3 & ((s32) ~temp_v1_3 >> 0x1F) & 0xFFF) | 0xE4000000));
    (((Rec_func_8001CBC0_temp_a1_5 *) temp_a1_5)->m14) = (s32) (((temp_s2_3 & ((s32) ~temp_a2_2 >> 0x1F) & 0xFFC) << 0xC) | (temp_s1_2 & ((s32) ~temp_s1_2 >> 0x1F) & 0xFFF));
    (((Rec_func_8001CBC0_temp_a1_5 *) temp_a1_5)->m4) = (s32) ((((Rec_func_8001CBC0_temp_v0_4 *) temp_v0_4)->m10) - 0x80000000);
    if (temp_a2_2 < 0) {
        if ((s16) temp_lo < 0) {
            var_v0_5 = (s32) (temp_a2_2 * (s16) temp_lo) >> 7;
            var_v1_5 = (s32) ~var_v0_5 >> 0x1F;
        } else {
            var_v0_5 = (s32) (temp_a2_2 * (s16) temp_lo) >> 7;
            var_v1_5 = -(var_v0_5 < 1);
        }
        var_a0_3 = (var_v0_5 & var_v1_5) * -0x10000;
    } else {
        var_a0_3 = 0;
    }
    if (temp_s1_2 >= 0) {
        (((Rec_func_8001CBC0_temp_t0 *) temp_t0)->m4) = var_a0_3;
    } else {
        if ((s16) temp_lo_2 < 0) {
            var_v0_6 = (s32) (temp_s1_2 * (s16) temp_lo_2) >> 7;
            var_v1_6 = (s32) ~var_v0_6 >> 0x1F;
        } else {
            var_v0_6 = (s32) (temp_s1_2 * (s16) temp_lo_2) >> 7;
            var_v1_6 = -(var_v0_6 < 1);
        }
        (((Rec_func_8001CBC0_temp_t0 *) temp_t0)->m4) = (s32) (var_a0_3 | (-(var_v0_6 & var_v1_6) & 0xFFFF));
    }
    temp_a1_6 = gDlWritePtr;
    gDlWritePtr = temp_a1_6 + 8;
    (((Rec_func_8001CBC0_temp_a1_6 *) temp_a1_6)->m0) = 0xF1000000;
    (((Rec_func_8001CBC0_temp_a1_6 *) temp_a1_6)->m4) = (s32) ((temp_lo << 0x10) | (temp_lo_2 & 0xFFFF));
    gDlWritePtr = temp_a1_6 + 0x10;
    (((Rec_func_8001CBC0_temp_a1_6 *) temp_a1_6)->m8) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_a1_6 *) temp_a1_6)->mC) = 0;
    temp_v0_5 = getPendingFreeEntry(0x1E000133U);
    temp_a1_7 = gDlWritePtr;
    temp_s2_4 = temp_s2_3 + temp_s3_2;
    (((Rec_func_8001CBC0_temp_a1_7 *) temp_a1_7)->m0) = 0xDE000000;
    temp_a0_5 = temp_s2_4 + temp_s3_2;
    gDlWritePtr = temp_a1_7 + 8;
    temp_a3_3 = temp_a1_7 + 0x18;
    gDlWritePtr = temp_a1_7 + 0x10;
    temp_v1_4 = temp_s1_2 + temp_s4_2;
    (((Rec_func_8001CBC0_temp_a1_7 *) temp_a1_7)->m10) = (s32) (((temp_a0_5 & ((s32) ~temp_a0_5 >> 0x1F) & 0xFFF) << 0xC) | ((temp_v1_4 & ((s32) ~temp_v1_4 >> 0x1F) & 0xFFF) | 0xE4000000));
    gDlWritePtr = temp_a3_3;
    gDlWritePtr = temp_a1_7 + 0x20;
    (((Rec_func_8001CBC0_temp_a1_7 *) temp_a1_7)->m18) = 0xE1000000;
    (((Rec_func_8001CBC0_temp_a1_7 *) temp_a1_7)->m8) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_a1_7 *) temp_a1_7)->mC) = 0;
    (((Rec_func_8001CBC0_temp_a1_7 *) temp_a1_7)->m14) = (s32) (((temp_s2_4 & ((s32) ~temp_s2_4 >> 0x1F) & 0xFFF) << 0xC) | (temp_s1_2 & ((s32) ~temp_s1_2 >> 0x1F) & 0xFFF));
    (((Rec_func_8001CBC0_temp_a1_7 *) temp_a1_7)->m4) = (s32) ((((Rec_func_8001CBC0_temp_v0_5 *) temp_v0_5)->m10) - 0x80000000);
    if (temp_s2_4 < 0) {
        if ((s16) temp_lo < 0) {
            var_v0_7 = (s32) (temp_s2_4 * (s16) temp_lo) >> 7;
            var_v1_7 = (s32) ~var_v0_7 >> 0x1F;
        } else {
            var_v0_7 = (s32) (temp_s2_4 * (s16) temp_lo) >> 7;
            var_v1_7 = -(var_v0_7 < 1);
        }
        var_a0_4 = (var_v0_7 & var_v1_7) * -0x10000;
    } else {
        var_a0_4 = 0;
    }
    if (temp_s1_2 >= 0) {
        (((Rec_func_8001CBC0_temp_a3_3 *) temp_a3_3)->m4) = var_a0_4;
    } else {
        if ((s16) temp_lo_2 < 0) {
            var_v0_8 = (s32) (temp_s1_2 * (s16) temp_lo_2) >> 7;
            var_v1_8 = (s32) ~var_v0_8 >> 0x1F;
        } else {
            var_v0_8 = (s32) (temp_s1_2 * (s16) temp_lo_2) >> 7;
            var_v1_8 = -(var_v0_8 < 1);
        }
        (((Rec_func_8001CBC0_temp_a3_3 *) temp_a3_3)->m4) = (s32) (var_a0_4 | (-(var_v0_8 & var_v1_8) & 0xFFFF));
    }
    temp_a1_8 = gDlWritePtr;
    gDlWritePtr = temp_a1_8 + 8;
    (((Rec_func_8001CBC0_temp_a1_8 *) temp_a1_8)->m0) = 0xF1000000;
    (((Rec_func_8001CBC0_temp_a1_8 *) temp_a1_8)->m4) = (s32) ((temp_lo << 0x10) | (temp_lo_2 & 0xFFFF));
    gDlWritePtr = temp_a1_8 + 0x10;
    (((Rec_func_8001CBC0_temp_a1_8 *) temp_a1_8)->m8) = 0xE7000000;
    (((Rec_func_8001CBC0_temp_a1_8 *) temp_a1_8)->mC) = 0;
    return 1;
}
