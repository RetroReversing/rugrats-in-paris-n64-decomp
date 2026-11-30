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

M2C_UNK func_8002F734(void **, s32, s32);           /* extern */
extern void *D_80066ED8;
extern s32 D_80066EDC;

typedef struct {
    s32 m0;
    u16 m4;
    u16 m6;
    u16 m8;
    u16 mA;
    u8 mC;
    u8 mD;
    u8 mE;
} Rec_func_8002DB7C_arg1;
typedef struct {
    s32 m0;
    char pad4[0x28];
    u32 m2C;
} Rec_func_8002DB7C_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
} Rec_func_8002DB7C_D_80066ED8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_6;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_9;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_10;

void func_8002DB7C(void *arg0, void * arg1_in, void ** arg2_in) {
    void * arg1;
    void ** arg2;
    s32 temp_s1;
    s32 var_a1;
    s32 var_a2;
    s32 var_s1;
    u16 temp_v0_2;
    u32 temp_a0;
    u32 var_a1_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    s32 temp;
    arg1 = arg1_in;
    temp_s1 = ((((Rec_func_8002DB7C_arg1 *) arg1)->mC) << 0x18) | ((((Rec_func_8002DB7C_arg1 *) arg1)->mD) << 0x10) | ((((Rec_func_8002DB7C_arg1 *) arg1)->mE) << 8);

    arg2 = arg2_in;
    if ((((Rec_func_8002DB7C_arg1 *) arg1)->m0) & 0x02000000) {
        (((Rec_func_8002DB7C_arg0 *) arg0)->m0) = (s32) ((((Rec_func_8002DB7C_arg0 *) arg0)->m0) | 0x02000000);
        var_a1 = (((Rec_func_8002DB7C_D_80066ED8 *) D_80066ED8)->m10);
        var_a2 = (((Rec_func_8002DB7C_D_80066ED8 *) D_80066ED8)->m14);
        do { do { do { temp = temp_s1 | 0x7F; } while (0); } while (0); } while (0);
        var_s1 = temp;
      func_8002F734(arg2, var_a1, var_a2);
    } else {
        { s32 __repair_sum; __repair_sum = (D_80066EDC * 8) + (s32) D_80066ED8; temp_v0 = (void *) __repair_sum; }
        var_a1 = (((Rec_func_8002DB7C_temp_v0 *) temp_v0)->m0);
        var_a2 = (((Rec_func_8002DB7C_temp_v0 *) temp_v0)->m4);
        do { do { do { var_s1 = temp_s1 | 0xFF; } while (0); } while (0); } while (0);
      do { func_8002F734(arg2, var_a1, var_a2); } while (0);
    }
    if ((u32) (((Rec_func_8002DB7C_arg0 *) arg0)->m2C) < 0x21U) {
        temp_v1 = *arg2;
        *arg2 = temp_v1 + 8;
        (((Rec_func_8002DB7C_temp_v1 *) temp_v1)->m4) = var_s1;
        (((Rec_func_8002DB7C_temp_v1 *) temp_v1)->m0) = (s32) ((((((Rec_func_8002DB7C_arg1 *) arg1)->m4) * 2) & 0xFFFF) | 0x02100000);
        temp_v1_2 = *arg2;
        *arg2 = temp_v1_2 + 8;
        (((Rec_func_8002DB7C_temp_v1_2 *) temp_v1_2)->m0) = (s32) ((((((Rec_func_8002DB7C_arg1 *) arg1)->m6) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002DB7C_temp_v1_2 *) temp_v1_2)->m4) = var_s1;
        temp_v1_3 = *arg2;
        *arg2 = temp_v1_3 + 8;
        (((Rec_func_8002DB7C_temp_v1_3 *) temp_v1_3)->m0) = (s32) ((((((Rec_func_8002DB7C_arg1 *) arg1)->m8) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002DB7C_temp_v1_3 *) temp_v1_3)->m4) = var_s1;
        temp_v1_4 = *arg2;
        *arg2 = temp_v1_4 + 8;
        (((Rec_func_8002DB7C_temp_v1_4 *) temp_v1_4)->m0) = (s32) ((((((Rec_func_8002DB7C_arg1 *) arg1)->mA) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002DB7C_temp_v1_4 *) temp_v1_4)->m4) = var_s1;
        temp_a1 = *arg2;
        *arg2 = temp_a1 + 8;
        (((Rec_func_8002DB7C_temp_a1 *) temp_a1)->m0) = (s32) (((((((Rec_func_8002DB7C_arg1 *) arg1)->m4) * 2) & 0xFF) << 0x10) | (((((Rec_func_8002DB7C_arg1 *) arg1)->m6) << 9) & 0xFE00) | (((((Rec_func_8002DB7C_arg1 *) arg1)->m8) * 2) & 0xFF) | 0x06000000);
        (((Rec_func_8002DB7C_temp_a1 *) temp_a1)->m4) = (s32) (((((((Rec_func_8002DB7C_arg1 *) arg1)->m4) * 2) & 0xFF) << 0x10) | (((((Rec_func_8002DB7C_arg1 *) arg1)->m8) << 9) & 0xFE00) | (((((Rec_func_8002DB7C_arg1 *) arg1)->mA) * 2) & 0xFF));
        return;
    }
    var_a1_2 = 0;
    do {
        temp_v1_5 = *arg2;
        temp_a0 = var_a1_2 + 1;
        *arg2 = temp_v1_5 + 8;
        (((Rec_func_8002DB7C_temp_v1_5 *) temp_v1_5)->m0) = (s32) (((temp_a0 & 0x7F) * 2) | 0x01001000);
        temp_v0_2 = M2C_FIELD(((var_a1_2 * 2) + arg1), u16 *, 4);
        var_a1_2 = temp_a0;
        (((Rec_func_8002DB7C_temp_v1_5 *) temp_v1_5)->m4) = (s32) ((temp_v0_2 * 0x10) + 0x03000000);
    } while (var_a1_2 < 4U);
    temp_v1_6 = *arg2;
    *arg2 = temp_v1_6 + 8;
    (((Rec_func_8002DB7C_temp_v1_6 *) temp_v1_6)->m0) = 0x02100000;
    (((Rec_func_8002DB7C_temp_v1_6 *) temp_v1_6)->m4) = var_s1;
    temp_v1_7 = *arg2;
    *arg2 = temp_v1_7 + 8;
    (((Rec_func_8002DB7C_temp_v1_7 *) temp_v1_7)->m0) = 0x02100002;
    (((Rec_func_8002DB7C_temp_v1_7 *) temp_v1_7)->m4) = var_s1;
    temp_v1_8 = *arg2;
    *arg2 = temp_v1_8 + 8;
    (((Rec_func_8002DB7C_temp_v1_8 *) temp_v1_8)->m0) = 0x02100004;
    (((Rec_func_8002DB7C_temp_v1_8 *) temp_v1_8)->m4) = var_s1;
    temp_v1_9 = *arg2;
    *arg2 = temp_v1_9 + 8;
    (((Rec_func_8002DB7C_temp_v1_9 *) temp_v1_9)->m0) = 0x02100006;
    (((Rec_func_8002DB7C_temp_v1_9 *) temp_v1_9)->m4) = var_s1;
    temp_v1_10 = *arg2;
    *arg2 = temp_v1_10 + 8;
    (((Rec_func_8002DB7C_temp_v1_10 *) temp_v1_10)->m0) = 0x06000204;
    (((Rec_func_8002DB7C_temp_v1_10 *) temp_v1_10)->m4) = 0x406;
}
